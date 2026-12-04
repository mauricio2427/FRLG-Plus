#include "global.h"
#include "battle_main.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_effect.h"
#include "field_weather.h"
#include "fieldmap.h"
#include "follower_helper.h"
#include "overworld.h"
#include "pokemon.h"
#include "random.h"
#include "script.h"
#include "sound.h"
#include "constants/battle.h"
#include "constants/field_effects.h"
#include "constants/map_groups.h"
#include "constants/metatile_behaviors.h"
#include "constants/pokemon.h"
#include "constants/region_map_sections.h"
#include "constants/species.h"
#include "constants/weather.h"

// Scripts in data/scripts/follower.inc
extern const u8 EventScript_FollowerEnd[];
extern const u8 EventScript_FollowerGeneric[];
extern const u8 EventScript_FollowerFaceResult[];
extern const u8 EventScript_FollowerFaceUp[];
extern const u8 EventScript_FollowerLovesYou[];

#include "data/text/follower_messages.h"

// ---------------------------------------------------------------------------
// Unconditional messages, by emotion
// ---------------------------------------------------------------------------

struct FollowerMessagePool {
    const struct FollowerMsgInfo *messages;
    u16 count;
};

#define POOL(table) {table, ARRAY_COUNT(table)}

static const struct FollowerMessagePool sFollowerBasicMessages[FOLLOWER_EMOTION_COUNT] = {
    [FOLLOWER_EMOTION_HAPPY]    = POOL(gFollowerHappyMessages),
    [FOLLOWER_EMOTION_NEUTRAL]  = POOL(gFollowerNeutralMessages),
    [FOLLOWER_EMOTION_SAD]      = POOL(gFollowerSadMessages),
    [FOLLOWER_EMOTION_UPSET]    = POOL(gFollowerUpsetMessages),
    [FOLLOWER_EMOTION_ANGRY]    = POOL(gFollowerAngryMessages),
    [FOLLOWER_EMOTION_PENSIVE]  = POOL(gFollowerPensiveMessages),
    [FOLLOWER_EMOTION_LOVE]     = POOL(gFollowerLoveMessages),
    [FOLLOWER_EMOTION_SURPRISE] = POOL(gFollowerSurpriseMessages),
    [FOLLOWER_EMOTION_CURIOUS]  = POOL(gFollowerCuriousMessages),
    [FOLLOWER_EMOTION_MUSIC]    = POOL(gFollowerMusicMessages),
    [FOLLOWER_EMOTION_POISONED] = POOL(gFollowerPoisonedMessages),
};

// Messages in the pools above that are only picked when a C-side condition holds
// (see GetSpecialConditionMessages). They are excluded from the random unconditional pick.
#define HAPPY_MSG_GREAT_WEATHER   31
#define HAPPY_MSG_GYM_ADVANTAGE   32
#define SAD_MSG_FALL_DOWN_1        4
#define SAD_MSG_FALL_DOWN_2        5
#define SAD_MSG_KEEP_UP            6
#define SAD_MSG_GYM_DISADVANTAGE   7

static const u8 sNumUnconditionalMessages[FOLLOWER_EMOTION_COUNT] = {
    [FOLLOWER_EMOTION_HAPPY]    = 31,
    [FOLLOWER_EMOTION_NEUTRAL]  = 14,
    [FOLLOWER_EMOTION_SAD]      = 3,
    [FOLLOWER_EMOTION_UPSET]    = 3,
    [FOLLOWER_EMOTION_ANGRY]    = 5,
    [FOLLOWER_EMOTION_PENSIVE]  = 20,
    [FOLLOWER_EMOTION_LOVE]     = 10,
    [FOLLOWER_EMOTION_SURPRISE] = 20,
    [FOLLOWER_EMOTION_CURIOUS]  = 7,
    [FOLLOWER_EMOTION_MUSIC]    = 14,
    [FOLLOWER_EMOTION_POISONED] = 1,
};

// ---------------------------------------------------------------------------
// Conditional messages (depend on the follower, the map or its surroundings)
// ---------------------------------------------------------------------------

enum {
    MSG_COND_NONE,
    MSG_COND_SPECIES,   // value = species,  arg = TRUE to invert
    MSG_COND_TYPE,      // value = type,     arg = TRUE to invert (follower has NOT this type)
    MSG_COND_STATUS,    // value = STATUS1_* mask
    MSG_COND_MAPSEC,    // value = MAPSEC_*
    MSG_COND_MAP,       // value = MAP_*
    MSG_COND_ON_MB,     // value = metatile behavior the follower is standing on
    MSG_COND_NEAR_MB,   // value = metatile behavior within `arg` tiles in a '+' shape; sets VAR_RESULT to its direction
    MSG_COND_RAINING,   // it is raining on the current map
    MSG_COND_MART,      // inside a Poke Mart or the department store
};

struct MsgCondition {
    u8 type;
    u8 arg;
    u16 value;
};

struct FollowerCondMessage {
    const u8 *const *texts; // NULL-terminated; one is picked at random
    const u8 *script;       // NULL: EventScript_FollowerGeneric
    u8 emotion;
    bool8 anyCondition;     // TRUE: any condition may match; FALSE: all must match
    struct MsgCondition conditions[4];
};

#define MATCH_SPECIES(species)      {MSG_COND_SPECIES, FALSE, species}
#define MATCH_NOT_SPECIES(species)  {MSG_COND_SPECIES, TRUE, species}
#define MATCH_TYPE(type)            {MSG_COND_TYPE, FALSE, type}
#define MATCH_NOT_TYPE(type)        {MSG_COND_TYPE, TRUE, type}
#define MATCH_STATUS(status)        {MSG_COND_STATUS, 0, status}
#define MATCH_MAPSEC(mapsec)        {MSG_COND_MAPSEC, 0, mapsec}
#define MATCH_MAP(map)              {MSG_COND_MAP, 0, MAP_ ## map}
#define MATCH_ON_MB(mb)             {MSG_COND_ON_MB, 0, mb}
#define MATCH_NEAR_MB(mb, distance) {MSG_COND_NEAR_MB, distance, mb}
#define MATCH_RAINING               {MSG_COND_RAINING, 0, 0}
#define MATCH_MART                  {MSG_COND_MART, 0, 0}

static const u8 sCondMsg_Dance1[] = _("{STR_VAR_1} danced happily.");
static const u8 sCondMsg_Dance2[] = _("{STR_VAR_1} danced beautifully.");
static const u8 *const sCelebiTexts[] = {sCondMsg_Dance1, sCondMsg_Dance2, NULL};

static const u8 sCondMsg_Fire1[] = _("{STR_VAR_1} emitted fire and shouted.");
static const u8 sCondMsg_Fire2[] = _("{STR_VAR_1} is vigorously producing\nfire!");
static const u8 sCondMsg_Fire3[] = _("{STR_VAR_1} spat fire!");
static const u8 sCondMsg_Fire4[] = _("{STR_VAR_1} is vigorously breathing\nfire!");
static const u8 *const sFireTexts[] = {sCondMsg_Fire1, sCondMsg_Fire2, sCondMsg_Fire3, sCondMsg_Fire4, NULL};

static const u8 sCondMsg_League[] = _("{STR_VAR_1} is staring straight at\nthe POKéMON LEAGUE.");
static const u8 *const sLeagueTexts[] = {sCondMsg_League, NULL};

static const u8 sCondMsg_MtEmber[] = _("Your POKéMON is staring intently at\nthe mountain peak.");
static const u8 *const sMtEmberTexts[] = {sCondMsg_MtEmber, NULL};

static const u8 sCondMsg_DayCare[] = _("Sniff sniff, something smells good!");
static const u8 *const sDayCareTexts[] = {sCondMsg_DayCare, NULL};

static const u8 sCondMsg_Shop1[] = _("Your POKéMON is surveying the\nshelves restlessly.");
static const u8 sCondMsg_Shop2[] = _("{STR_VAR_1} is staring intently at\nthe shelves.");
static const u8 *const sShopTexts[] = {sCondMsg_Shop1, sCondMsg_Shop2, NULL};

static const u8 sCondMsg_VictoryRoad[] = _("{STR_VAR_1} focused with a sharp\ngaze!");
static const u8 *const sVictoryRoadTexts[] = {sCondMsg_VictoryRoad, NULL};

static const u8 sCondMsg_BikeShop[] = _("{STR_VAR_1} seems very interested in\nthe bicycles.");
static const u8 *const sBikeShopTexts[] = {sCondMsg_BikeShop, NULL};

static const u8 sCondMsg_Machines1[] = _("{STR_VAR_1} seems to want to touch\nthe machines!");
static const u8 sCondMsg_Machines2[] = _("{STR_VAR_1} is listening to the\nsound of the machines.");
static const u8 *const sMachineTexts[] = {sCondMsg_Machines1, sCondMsg_Machines2, NULL};

static const u8 sCondMsg_Boat1[] = _("{STR_VAR_1} is swaying with the\nboat!");
static const u8 sCondMsg_Boat2[] = _("{STR_VAR_1} is dancing along with\nthe rolling of the ship.");
static const u8 sCondMsg_Boat3[] = _("{STR_VAR_1} doesn't want to get off\nthe boat yet!");
static const u8 *const sBoatTexts[] = {sCondMsg_Boat1, sCondMsg_Boat2, sCondMsg_Boat3, NULL};

static const u8 sCondMsg_Puddle[] = _("Waah! Your POKéMON suddenly splashed\nwater!");
static const u8 *const sPuddleTexts[] = {sCondMsg_Puddle, NULL};

static const u8 sCondMsg_Sand1[] = _("Your POKéMON is blowing sand in the\nair!");
static const u8 sCondMsg_Sand2[] = _("Your POKéMON is happily looking at\nyour footprints!");
static const u8 *const sSandTexts[] = {sCondMsg_Sand1, sCondMsg_Sand2, NULL};

static const u8 sCondMsg_Grass[] = _("{STR_VAR_1} is playing around,\nplucking bits of grass.");
static const u8 *const sGrassTexts[] = {sCondMsg_Grass, NULL};

static const u8 sCondMsg_Elevator1[] = _("{STR_VAR_1} is feeling nervous and a\ntouch claustrophobic.");
static const u8 sCondMsg_Elevator2[] = _("{STR_VAR_1} is cautious about the\nconfined area!");
static const u8 *const sElevatorTexts[] = {sCondMsg_Elevator1, sCondMsg_Elevator2, NULL};

static const u8 sCondMsg_Cold1[] = _("A cold wind suddenly blew by!");
static const u8 sCondMsg_Cold2[] = _("Your POKéMON almost slipped and fell\nover!");
static const u8 sCondMsg_Cold3[] = _("Your POKéMON seems surprised to\ntouch ice.");
static const u8 *const sColdTexts[] = {sCondMsg_Cold1, sCondMsg_Cold2, sCondMsg_Cold3, NULL};

static const u8 sCondMsg_Flowers[] = _("Your POKéMON has a flower petal on\nits face!");
static const u8 *const sFlowerTexts[] = {sCondMsg_Flowers, NULL};

static const u8 sCondMsg_DragonGrowl[] = _("{STR_VAR_1} is growling softly.");
static const u8 *const sDragonTexts[] = {sCondMsg_DragonGrowl, NULL};

static const u8 sCondMsg_Fear1[] = _("{STR_VAR_1} is trembling with fear.");
static const u8 sCondMsg_Fear2[] = _("{STR_VAR_1} seems somehow sad…");
static const u8 *const sFearTexts[] = {sCondMsg_Fear1, sCondMsg_Fear2, NULL};

static const u8 sCondMsg_FireRain[] = _("{STR_VAR_1} is taking shelter in the\ngrass from the rain.");
static const u8 *const sFireRainTexts[] = {sCondMsg_FireRain, NULL};

static const u8 sCondMsg_Frozen[] = _("{STR_VAR_1} seems very cold.");
static const u8 *const sFrozenTexts[] = {sCondMsg_Frozen, NULL};

static const u8 sCondMsg_Sea1[] = _("{STR_VAR_1} is staring at the sea.");
static const u8 sCondMsg_Sea2[] = _("Your POKéMON is staring intently at\nthe sea!");
static const u8 sCondMsg_Sea3[] = _("{STR_VAR_1} is looking at the\nsurging sea.");
static const u8 *const sSeaTexts[] = {sCondMsg_Sea1, sCondMsg_Sea2, sCondMsg_Sea3, NULL};

static const u8 sCondMsg_Waterfall[] = _("{STR_VAR_1} is listening to the\nsound of the waterfall.");
static const u8 *const sWaterfallTexts[] = {sCondMsg_Waterfall, NULL};

static const u8 sCondMsg_Rain[] = _("{STR_VAR_1} seems to be happy about\nthe rain!");
static const u8 *const sRainTexts[] = {sCondMsg_Rain, NULL};

static const u8 sCondMsg_Reflection[] = _("{STR_VAR_1} is staring at its\nreflection in the water.");
static const u8 *const sReflectionTexts[] = {sCondMsg_Reflection, NULL};

static const u8 sCondMsg_Leaves[] = _("{STR_VAR_1} seems to relax as it\nhears the sound of rustling leaves…");
static const u8 *const sLeavesTexts[] = {sCondMsg_Leaves, NULL};

static const u8 sCondMsg_Ice1[] = _("{STR_VAR_1} is gnawing at the ice.");
static const u8 sCondMsg_Ice2[] = _("{STR_VAR_1} is touching the ice.");
static const u8 *const sIceTexts[] = {sCondMsg_Cold3, sCondMsg_Ice1, sCondMsg_Ice2, NULL};

static const u8 sCondMsg_Burn[] = _("{STR_VAR_1}'s burn looks painful!");
static const u8 *const sBurnTexts[] = {sCondMsg_Burn, NULL};

static const u8 sCondMsg_Ghost1[] = _("{STR_VAR_1} seems to be enjoying the\neerie atmosphere.");
static const u8 *const sGhostTexts[] = {sCondMsg_Ghost1, NULL};

static const u8 sCondMsg_Mansion[] = _("{STR_VAR_1} is sniffing the dusty\nold papers on the floor.");
static const u8 *const sMansionTexts[] = {sCondMsg_Mansion, NULL};

static const u8 sCondMsg_Lab[] = _("{STR_VAR_1} seems to remember this\nplace fondly.");
static const u8 *const sLabTexts[] = {sCondMsg_Lab, NULL};

static const u8 sCondMsg_Cave[] = _("{STR_VAR_1} is listening to the\nechoes in the cave.");
static const u8 *const sCaveTexts[] = {sCondMsg_Cave, NULL};

static const u8 sCondMsg_Dojo[] = _("{STR_VAR_1} is pumped up and ready\nfor a challenge!");
static const u8 *const sDojoTexts[] = {sCondMsg_Dojo, NULL};

static const struct FollowerCondMessage sFollowerConditionalMessages[] = {
    {
        .texts = sCelebiTexts,
        .script = EventScript_FollowerDance,
        .emotion = FOLLOWER_EMOTION_NEUTRAL,
        .conditions = {MATCH_SPECIES(SPECIES_CELEBI)},
    },
    {
        .texts = sFireTexts,
        .emotion = FOLLOWER_EMOTION_NEUTRAL,
        .conditions = {MATCH_TYPE(TYPE_FIRE)},
    },
    {
        .texts = sLeagueTexts,
        .script = EventScript_FollowerFaceUp,
        .emotion = FOLLOWER_EMOTION_HAPPY,
        .conditions = {MATCH_MAP(INDIGO_PLATEAU_EXTERIOR)},
    },
    {
        .texts = sMtEmberTexts,
        .script = EventScript_FollowerFaceUp,
        .emotion = FOLLOWER_EMOTION_HAPPY,
        .conditions = {MATCH_MAP(MT_EMBER_EXTERIOR)},
    },
    {
        .texts = sDayCareTexts,
        .script = EventScript_FollowerNostalgia,
        .emotion = FOLLOWER_EMOTION_NEUTRAL,
        .anyCondition = TRUE,
        .conditions = {MATCH_MAP(ROUTE5_POKEMON_DAY_CARE), MATCH_MAP(FOUR_ISLAND_POKEMON_DAY_CARE)},
    },
    {
        .texts = sShopTexts,
        .script = EventScript_FollowerLookAround,
        .emotion = FOLLOWER_EMOTION_NEUTRAL,
        .conditions = {MATCH_MART},
    },
    {
        .texts = sVictoryRoadTexts,
        .emotion = FOLLOWER_EMOTION_PENSIVE,
        .conditions = {MATCH_MAPSEC(MAPSEC_VICTORY_ROAD)},
    },
    {
        .texts = sBikeShopTexts,
        .emotion = FOLLOWER_EMOTION_PENSIVE,
        .conditions = {MATCH_MAP(CERULEAN_CITY_BIKE_SHOP)},
    },
    {
        .texts = sMachineTexts,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .anyCondition = TRUE,
        .conditions = {MATCH_MAP(POWER_PLANT), MATCH_MAP(CELADON_CITY_GAME_CORNER), MATCH_MAPSEC(MAPSEC_SILPH_CO)},
    },
    {
        .texts = sBoatTexts,
        .script = EventScript_FollowerLookAround,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .conditions = {MATCH_MAPSEC(MAPSEC_S_S_ANNE)},
    },
    {
        .texts = sPuddleTexts,
        .script = EventScript_FollowerHopping,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .anyCondition = TRUE,
        .conditions = {MATCH_ON_MB(MB_SHALLOW_WATER), MATCH_ON_MB(MB_PUDDLE)},
    },
    {
        .texts = sSandTexts,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .anyCondition = TRUE,
        .conditions = {MATCH_ON_MB(MB_SAND), MATCH_ON_MB(MB_SAND_CAVE)},
    },
    {
        .texts = sGrassTexts,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .anyCondition = TRUE,
        .conditions = {MATCH_ON_MB(MB_TALL_GRASS), MATCH_ON_MB(MB_LONG_GRASS)},
    },
    {
        .texts = sElevatorTexts,
        .emotion = FOLLOWER_EMOTION_SURPRISE,
        .anyCondition = TRUE,
        .conditions = {
            MATCH_MAP(CELADON_CITY_DEPARTMENT_STORE_ELEVATOR),
            MATCH_MAP(SILPH_CO_ELEVATOR),
            MATCH_MAP(ROCKET_HIDEOUT_ELEVATOR),
        },
    },
    {
        .texts = sColdTexts,
        .emotion = FOLLOWER_EMOTION_SURPRISE,
        .anyCondition = TRUE,
        .conditions = {MATCH_MAPSEC(MAPSEC_SEAFOAM_ISLANDS), MATCH_MAPSEC(MAPSEC_ICEFALL_CAVE)},
    },
    {
        .texts = sFlowerTexts,
        .emotion = FOLLOWER_EMOTION_SURPRISE,
        .anyCondition = TRUE,
        .conditions = {MATCH_MAP(PALLET_TOWN), MATCH_MAPSEC(MAPSEC_BERRY_FOREST)},
    },
    {
        .texts = sDragonTexts,
        .emotion = FOLLOWER_EMOTION_UPSET,
        .conditions = {MATCH_TYPE(TYPE_DRAGON), MATCH_MAPSEC(MAPSEC_CERULEAN_CAVE)},
    },
    {
        .texts = sFearTexts,
        .emotion = FOLLOWER_EMOTION_UPSET,
        .conditions = {MATCH_NOT_TYPE(TYPE_GHOST), MATCH_MAPSEC(MAPSEC_POKEMON_TOWER)},
    },
    {
        .texts = sGhostTexts,
        .script = EventScript_FollowerHopping,
        .emotion = FOLLOWER_EMOTION_HAPPY,
        .conditions = {MATCH_TYPE(TYPE_GHOST), MATCH_MAPSEC(MAPSEC_POKEMON_TOWER)},
    },
    {
        .texts = sMansionTexts,
        .script = EventScript_FollowerPokeGround,
        .emotion = FOLLOWER_EMOTION_CURIOUS,
        .conditions = {MATCH_MAPSEC(MAPSEC_POKEMON_MANSION)},
    },
    {
        .texts = sLabTexts,
        .script = EventScript_FollowerNostalgia,
        .emotion = FOLLOWER_EMOTION_HAPPY,
        .conditions = {MATCH_MAP(PALLET_TOWN_PROFESSOR_OAKS_LAB)},
    },
    {
        .texts = sCaveTexts,
        .script = EventScript_FollowerLookAround,
        .emotion = FOLLOWER_EMOTION_CURIOUS,
        .anyCondition = TRUE,
        .conditions = {
            MATCH_MAPSEC(MAPSEC_MT_MOON),
            MATCH_MAPSEC(MAPSEC_ROCK_TUNNEL),
            MATCH_MAPSEC(MAPSEC_DIGLETTS_CAVE),
        },
    },
    {
        .texts = sDojoTexts,
        .script = EventScript_FollowerHopping,
        .emotion = FOLLOWER_EMOTION_HAPPY,
        .conditions = {MATCH_MAP(SAFFRON_CITY_DOJO)},
    },
    {
        .texts = sFireRainTexts,
        .emotion = FOLLOWER_EMOTION_UPSET,
        .conditions = {MATCH_TYPE(TYPE_FIRE), MATCH_RAINING},
    },
    {
        .texts = sFrozenTexts,
        .script = EventScript_FollowerIsShivering,
        .emotion = FOLLOWER_EMOTION_UPSET,
        .conditions = {MATCH_STATUS(STATUS1_FREEZE)},
    },
    {
        .texts = sSeaTexts,
        .script = EventScript_FollowerFaceResult,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .conditions = {MATCH_NEAR_MB(MB_OCEAN_WATER, 5)},
    },
    {
        .texts = sWaterfallTexts,
        .script = EventScript_FollowerFaceResult,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .conditions = {MATCH_NEAR_MB(MB_WATERFALL, 5)},
    },
    {
        .texts = sRainTexts,
        .emotion = FOLLOWER_EMOTION_MUSIC,
        .conditions = {MATCH_NOT_TYPE(TYPE_FIRE), MATCH_RAINING},
    },
    {
        .texts = sReflectionTexts,
        .script = EventScript_FollowerFaceResult,
        .emotion = FOLLOWER_EMOTION_PENSIVE,
        .conditions = {MATCH_NEAR_MB(MB_POND_WATER, 1)},
    },
    {
        .texts = sLeavesTexts,
        .emotion = FOLLOWER_EMOTION_PENSIVE,
        .anyCondition = TRUE,
        .conditions = {MATCH_MAPSEC(MAPSEC_VIRIDIAN_FOREST), MATCH_MAPSEC(MAPSEC_PATTERN_BUSH)},
    },
    {
        .texts = sIceTexts,
        .script = EventScript_FollowerFaceResult,
        .emotion = FOLLOWER_EMOTION_PENSIVE,
        .conditions = {MATCH_NEAR_MB(MB_ICE, 1)},
    },
    {
        .texts = sBurnTexts,
        .emotion = FOLLOWER_EMOTION_SAD,
        .conditions = {MATCH_STATUS(STATUS1_BURN)},
    },
};

// Maps where the "shelves" messages can appear
static const u16 sMartMaps[] = {
    MAP_VIRIDIAN_CITY_MART,
    MAP_PEWTER_CITY_MART,
    MAP_CERULEAN_CITY_MART,
    MAP_LAVENDER_TOWN_MART,
    MAP_VERMILION_CITY_MART,
    MAP_CELADON_CITY_DEPARTMENT_STORE_1F,
    MAP_CELADON_CITY_DEPARTMENT_STORE_2F,
    MAP_CELADON_CITY_DEPARTMENT_STORE_3F,
    MAP_CELADON_CITY_DEPARTMENT_STORE_4F,
    MAP_CELADON_CITY_DEPARTMENT_STORE_5F,
    MAP_FUCHSIA_CITY_MART,
    MAP_CINNABAR_ISLAND_MART,
    MAP_SAFFRON_CITY_MART,
    MAP_THREE_ISLAND_MART,
    MAP_FOUR_ISLAND_MART,
    MAP_SIX_ISLAND_MART,
    MAP_SEVEN_ISLAND_MART,
};

// Gyms and the type of their leader, for the type advantage/disadvantage messages
static const u16 sGymTypes[][2] = {
    {MAP_VIRIDIAN_CITY_GYM,   TYPE_GROUND},
    {MAP_PEWTER_CITY_GYM,     TYPE_ROCK},
    {MAP_CERULEAN_CITY_GYM,   TYPE_WATER},
    {MAP_VERMILION_CITY_GYM,  TYPE_ELECTRIC},
    {MAP_CELADON_CITY_GYM,    TYPE_GRASS},
    {MAP_FUCHSIA_CITY_GYM,    TYPE_POISON},
    {MAP_SAFFRON_CITY_GYM,    TYPE_PSYCHIC},
    {MAP_CINNABAR_ISLAND_GYM, TYPE_FIRE},
};

// ---------------------------------------------------------------------------
// Helpers
// ---------------------------------------------------------------------------

#define CURRENT_MAP ((gSaveBlock1Ptr->location.mapGroup << 8) | gSaveBlock1Ptr->location.mapNum)

static bool32 SpeciesHasType(u32 species, u32 type)
{
    return gSpeciesInfo[species].types[0] == type || gSpeciesInfo[species].types[1] == type;
}

static bool32 IsRaining(void)
{
    switch (GetCurrentWeather())
    {
    case WEATHER_RAIN:
    case WEATHER_RAIN_THUNDERSTORM:
    case WEATHER_DOWNPOUR:
        return TRUE;
    }
    return FALSE;
}

static bool32 IsMartMap(void)
{
    u32 i;
    u32 map = CURRENT_MAP;

    for (i = 0; i < ARRAY_COUNT(sMartMaps); i++)
    {
        if (sMartMaps[i] == map)
            return TRUE;
    }
    return FALSE;
}

// Returns the direction of the nearest tile with metatile behavior `mb` within `distance` tiles, or DIR_NONE
static u32 FindMetatileBehaviorWithinRange(s32 x, s32 y, u32 mb, u32 distance)
{
    s32 i;

    for (i = y + 1; i <= y + (s32)distance; i++)
        if (MapGridGetMetatileBehaviorAt(x, i) == mb)
            return DIR_SOUTH;
    for (i = y - 1; i >= y - (s32)distance; i--)
        if (MapGridGetMetatileBehaviorAt(x, i) == mb)
            return DIR_NORTH;
    for (i = x + 1; i <= x + (s32)distance; i++)
        if (MapGridGetMetatileBehaviorAt(i, y) == mb)
            return DIR_EAST;
    for (i = x - 1; i >= x - (s32)distance; i--)
        if (MapGridGetMetatileBehaviorAt(i, y) == mb)
            return DIR_WEST;
    return DIR_NONE;
}

// Type effectiveness multiplier (x10, as in gTypeEffectiveness) of an attack of `atkType` against the follower
static u32 GetTypeMultiplierAgainst(u32 species, u32 atkType)
{
    u32 i = 0;
    u32 multiplier = TYPE_MUL_NORMAL;

    while (TYPE_EFFECT_ATK_TYPE(i) != TYPE_ENDTABLE)
    {
        if (TYPE_EFFECT_ATK_TYPE(i) == TYPE_FORESIGHT)
            break; // the remaining entries only apply in battle
        if (TYPE_EFFECT_ATK_TYPE(i) == atkType)
        {
            u32 defType = TYPE_EFFECT_DEF_TYPE(i);
            if (gSpeciesInfo[species].types[0] == defType)
                multiplier = multiplier * TYPE_EFFECT_MULTIPLIER(i) / TYPE_MUL_NORMAL;
            if (gSpeciesInfo[species].types[1] == defType && gSpeciesInfo[species].types[1] != gSpeciesInfo[species].types[0])
                multiplier = multiplier * TYPE_EFFECT_MULTIPLIER(i) / TYPE_MUL_NORMAL;
        }
        i += 3;
    }
    return multiplier;
}

static bool32 CheckMsgCondition(const struct MsgCondition *cond, struct Pokemon *mon, u32 species, struct ObjectEvent *obj)
{
    u32 result;

    switch (cond->type)
    {
    case MSG_COND_SPECIES:
        result = (cond->value == species);
        return cond->arg ? !result : result;
    case MSG_COND_TYPE:
        result = SpeciesHasType(species, cond->value);
        return cond->arg ? !result : result;
    case MSG_COND_STATUS:
        return (mon->status & cond->value) != 0;
    case MSG_COND_MAPSEC:
        return gMapHeader.regionMapSectionId == cond->value;
    case MSG_COND_MAP:
        return CURRENT_MAP == cond->value;
    case MSG_COND_ON_MB:
        return obj->currentMetatileBehavior == cond->value;
    case MSG_COND_NEAR_MB:
        result = FindMetatileBehaviorWithinRange(obj->currentCoords.x, obj->currentCoords.y, cond->value, cond->arg);
        if (result != DIR_NONE)
            gSpecialVar_Result = result;
        return result != DIR_NONE;
    case MSG_COND_RAINING:
        return IsRaining();
    case MSG_COND_MART:
        return IsMartMap();
    case MSG_COND_NONE:
    default:
        return TRUE;
    }
}

static bool32 CheckCondMessage(const struct FollowerCondMessage *msg, struct Pokemon *mon, u32 species, struct ObjectEvent *obj)
{
    u32 i;

    for (i = 0; i < ARRAY_COUNT(msg->conditions) && msg->conditions[i].type != MSG_COND_NONE; i++)
    {
        bool32 matches = CheckMsgCondition(&msg->conditions[i], mon, species, obj);
        if (msg->anyCondition && matches)
            return TRUE;
        if (!msg->anyCondition && !matches)
            return FALSE;
    }
    return !msg->anyCondition;
}

static u32 RandomWeightedEmotion(const u8 *weights)
{
    u32 i, total = 0, roll;

    for (i = 0; i < FOLLOWER_EMOTION_COUNT; i++)
        total += weights[i];
    if (total == 0)
        return FOLLOWER_EMOTION_HAPPY;
    roll = Random() % total;
    for (i = 0; i < FOLLOWER_EMOTION_COUNT; i++)
    {
        if (roll < weights[i])
            return i;
        roll -= weights[i];
    }
    return FOLLOWER_EMOTION_HAPPY;
}

// Shows an emotion bubble above an object event
static void ObjectEventEmote(struct ObjectEvent *objEvent, u32 emotion)
{
    gFieldEffectArguments[0] = objEvent->localId;
    gFieldEffectArguments[1] = objEvent->mapNum;
    gFieldEffectArguments[2] = objEvent->mapGroup;
    gFieldEffectArguments[7] = emotion % FOLLOWER_EMOTION_COUNT;
    FieldEffectStart(FLDEFF_EMOTE);
}

// ---------------------------------------------------------------------------
// Script functions (used with the `callfunc` script command)
// ---------------------------------------------------------------------------

// emote localId, emotion
bool8 ScrFunc_FollowerEmote(struct ScriptContext *ctx)
{
    u8 localId = ScriptReadByte(ctx);
    u8 emotion = ScriptReadByte(ctx);
    u8 objEventId = GetObjectEventIdByLocalIdAndMap(localId, gSaveBlock1Ptr->location.mapNum, gSaveBlock1Ptr->location.mapGroup);

    if (objEventId < OBJECT_EVENTS_COUNT)
        ObjectEventEmote(&gObjectEvents[objEventId], emotion);
    return FALSE;
}

struct SpecialMessage {
    u8 emotion;
    u8 index;
};

#define ADD_SPECIAL(_emotion, _index) do { special[specialCount].emotion = _emotion; special[specialCount].index = _index; specialCount++; } while (0)

// Picks what the follower says and does when talked to: shows an emote, loads the message
// into ctx->data[0] (shown by `message NULL`) and calls the script of the chosen reaction.
bool8 ScrFunc_GetFollowerAction(struct ScriptContext *ctx)
{
    u8 weights[FOLLOWER_EMOTION_COUNT] = {
        [FOLLOWER_EMOTION_HAPPY]    = 10,
        [FOLLOWER_EMOTION_NEUTRAL]  = 15,
        [FOLLOWER_EMOTION_SAD]      = 5,
        [FOLLOWER_EMOTION_UPSET]    = 15,
        [FOLLOWER_EMOTION_ANGRY]    = 15,
        [FOLLOWER_EMOTION_PENSIVE]  = 15,
        [FOLLOWER_EMOTION_LOVE]     = 0,
        [FOLLOWER_EMOTION_SURPRISE] = 10,
        [FOLLOWER_EMOTION_CURIOUS]  = 10,
        [FOLLOWER_EMOTION_MUSIC]    = 15,
        [FOLLOWER_EMOTION_POISONED] = 0,
    };
    struct SpecialMessage special[8];
    u32 specialCount = 0;
    struct ObjectEvent *objEvent = GetFollowerObject();
    struct Pokemon *mon = GetFirstLiveMon();
    u32 species, friendship, hpPercent, emotion, index, i, j;
    const struct FollowerCondMessage *condMsg = NULL;

    if (mon == NULL || objEvent == NULL)
    {
        ScriptCall(ctx, EventScript_FollowerLovesYou);
        return FALSE;
    }

    // The reaction script is called from here and returns to the end of EventScript_Follower
    ScriptJump(ctx, EventScript_FollowerEnd);
    species = GetMonData(mon, MON_DATA_SPECIES);

    // Friendship makes positive emotions more likely
    friendship = GetMonData(mon, MON_DATA_FRIENDSHIP);
    if (friendship > 80)
    {
        weights[FOLLOWER_EMOTION_HAPPY] = 20;
        weights[FOLLOWER_EMOTION_UPSET] = 5;
        weights[FOLLOWER_EMOTION_ANGRY] = 5;
        weights[FOLLOWER_EMOTION_LOVE] = 20;
        weights[FOLLOWER_EMOTION_MUSIC] = 20;
    }
    if (friendship > 170)
    {
        weights[FOLLOWER_EMOTION_HAPPY] = 30;
        weights[FOLLOWER_EMOTION_LOVE] = 30;
    }

    // Weather
    if (GetCurrentWeather() == WEATHER_SUNNY || GetCurrentWeather() == WEATHER_SUNNY_CLOUDS)
        ADD_SPECIAL(FOLLOWER_EMOTION_HAPPY, HAPPY_MSG_GREAT_WEATHER);

    // Health and status
    hpPercent = SAFE_DIV(mon->hp * 100, mon->maxHP);
    if (hpPercent < 20)
    {
        weights[FOLLOWER_EMOTION_SAD] = 30;
        ADD_SPECIAL(FOLLOWER_EMOTION_SAD, SAD_MSG_FALL_DOWN_1);
        ADD_SPECIAL(FOLLOWER_EMOTION_SAD, SAD_MSG_FALL_DOWN_2);
    }
    if (hpPercent < 50 || (mon->status & STATUS1_PARALYSIS))
    {
        weights[FOLLOWER_EMOTION_SAD] = 30;
        ADD_SPECIAL(FOLLOWER_EMOTION_SAD, SAD_MSG_KEEP_UP);
    }

    // Type advantage/disadvantage against the gym leader
    for (i = 0; i < ARRAY_COUNT(sGymTypes); i++)
    {
        if (sGymTypes[i][0] == CURRENT_MAP)
        {
            u32 multiplier = GetTypeMultiplierAgainst(species, sGymTypes[i][1]);
            if (multiplier < TYPE_MUL_NORMAL)
                ADD_SPECIAL(FOLLOWER_EMOTION_HAPPY, HAPPY_MSG_GYM_ADVANTAGE);
            else if (multiplier > TYPE_MUL_NORMAL)
                ADD_SPECIAL(FOLLOWER_EMOTION_SAD, SAD_MSG_GYM_DISADVANTAGE);
            break;
        }
    }

    emotion = RandomWeightedEmotion(weights);
    if (mon->status & STATUS1_PSN_ANY)
        emotion = FOLLOWER_EMOTION_POISONED;

    // Unconditional message of the chosen emotion
    index = Random() % sNumUnconditionalMessages[emotion];

    // 50% chance: replace it with a special message of the same emotion (reservoir sampling)
    if (Random() & 1)
    {
        for (i = 0, j = 1; i < specialCount; i++)
        {
            if (special[i].emotion == emotion && Random() % j++ == 0)
                index = special[i].index;
        }
    }

    // 50% chance: replace it with a conditional message that matches the current situation
    if (emotion != FOLLOWER_EMOTION_POISONED && (Random() & 1))
    {
        for (i = 0, j = 1; i < ARRAY_COUNT(sFollowerConditionalMessages); i++)
        {
            if (CheckCondMessage(&sFollowerConditionalMessages[i], mon, species, objEvent) && Random() % j++ == 0)
                condMsg = &sFollowerConditionalMessages[i];
        }
    }

    if (condMsg != NULL)
    {
        u32 numTexts = 0;

        while (condMsg->texts[numTexts] != NULL)
            numTexts++;
        // FindMetatileBehaviorWithinRange may have changed VAR_RESULT for an earlier, discarded message
        for (i = 0; i < ARRAY_COUNT(condMsg->conditions); i++)
        {
            if (condMsg->conditions[i].type == MSG_COND_NEAR_MB)
                CheckMsgCondition(&condMsg->conditions[i], mon, species, objEvent);
        }
        ObjectEventEmote(objEvent, condMsg->emotion);
        ctx->data[0] = (u32)condMsg->texts[Random() % numTexts];
        ScriptCall(ctx, condMsg->script != NULL ? condMsg->script : EventScript_FollowerGeneric);
        return FALSE;
    }

    ObjectEventEmote(objEvent, emotion);
    ctx->data[0] = (u32)sFollowerBasicMessages[emotion].messages[index].text;
    ScriptCall(ctx, sFollowerBasicMessages[emotion].messages[index].script != NULL
                    ? sFollowerBasicMessages[emotion].messages[index].script
                    : EventScript_FollowerGeneric);
    return FALSE;
}

// Puts the follower into its Poke Ball (e.g. when the Pokemon Center nurse takes the party)
bool8 ScrFunc_HideFollower(struct ScriptContext *ctx)
{
    ScriptHideFollower();
    return FALSE;
}
