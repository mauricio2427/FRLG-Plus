#include "global.h"
#include "gflib.h"
#include "task.h"
#include "event_data.h"
#include "text_window.h"
#include "quest_log.h"
#include "region_map.h"
#include "strings.h"
#include "menu.h"
#include "map_name_popup.h"
#include "constants/flags.h"
#include "constants/maps.h"
#include "constants/map_groups.h"
#include "constants/map_types.h"
#include "constants/region_map_sections.h"

#define FLOOR_ROOFTOP 127

static void Task_MapNamePopup(u8 taskId);
static u16 MapNamePopupCreateWindow(bool32 palIntoFadedBuffer);
static void MapNamePopupPrintMapNameOnWindow(u16 windowId);
static u8 *MapNamePopupAppendFloorNum(u8 *dest, s8 flags);
static void MapNamePopupLoadTheme(bool32 palIntoFadedBuffer);

// HGSS-style area signs (HGSS Area Icons by torterra09, based on Jaizu's HGSS map popups)
enum
{
    POPUP_THEME_ROUTE, // default for anything not in the table
    POPUP_THEME_WATER,
    POPUP_THEME_TOWN,
    POPUP_THEME_CITY,
    POPUP_THEME_CAVE,
    POPUP_THEME_DEEP_CAVE,
    POPUP_THEME_FOREST,
    POPUP_THEME_FIELD,
    POPUP_THEME_COUNT
};

#define POPUP_WIDTH        MAP_NAME_SIGN_WIDTH
#define POPUP_HEIGHT       MAP_NAME_SIGN_HEIGHT
#define POPUP_TEXT_WIDTH   122
#define POPUP_TEXT_Y       9
#define POPUP_HIDDEN_POS   (-(POPUP_HEIGHT * 8))

static const u8 sPopupGfx_Route[]    = INCBIN_U8("graphics/map_popup/route.4bpp");
static const u8 sPopupGfx_Water[]    = INCBIN_U8("graphics/map_popup/water.4bpp");
static const u8 sPopupGfx_Town[]     = INCBIN_U8("graphics/map_popup/town.4bpp");
static const u8 sPopupGfx_City[]     = INCBIN_U8("graphics/map_popup/city.4bpp");
static const u8 sPopupGfx_Cave[]     = INCBIN_U8("graphics/map_popup/cave.4bpp");
static const u8 sPopupGfx_DeepCave[] = INCBIN_U8("graphics/map_popup/deep_cave.4bpp");
static const u8 sPopupGfx_Forest[]   = INCBIN_U8("graphics/map_popup/forest.4bpp");
static const u8 sPopupGfx_Field[]    = INCBIN_U8("graphics/map_popup/field.4bpp");

static const u16 sPopupPal_Route[]    = INCBIN_U16("graphics/map_popup/route.gbapal");
static const u16 sPopupPal_Water[]    = INCBIN_U16("graphics/map_popup/water.gbapal");
static const u16 sPopupPal_Town[]     = INCBIN_U16("graphics/map_popup/town.gbapal");
static const u16 sPopupPal_City[]     = INCBIN_U16("graphics/map_popup/city.gbapal");
static const u16 sPopupPal_Cave[]     = INCBIN_U16("graphics/map_popup/cave.gbapal");
static const u16 sPopupPal_DeepCave[] = INCBIN_U16("graphics/map_popup/deep_cave.gbapal");
static const u16 sPopupPal_Forest[]   = INCBIN_U16("graphics/map_popup/forest.gbapal");
static const u16 sPopupPal_Field[]    = INCBIN_U16("graphics/map_popup/field.gbapal");

static const u8 *const sPopupThemeGfx[POPUP_THEME_COUNT] =
{
    [POPUP_THEME_ROUTE]     = sPopupGfx_Route,
    [POPUP_THEME_WATER]     = sPopupGfx_Water,
    [POPUP_THEME_TOWN]      = sPopupGfx_Town,
    [POPUP_THEME_CITY]      = sPopupGfx_City,
    [POPUP_THEME_CAVE]      = sPopupGfx_Cave,
    [POPUP_THEME_DEEP_CAVE] = sPopupGfx_DeepCave,
    [POPUP_THEME_FOREST]    = sPopupGfx_Forest,
    [POPUP_THEME_FIELD]     = sPopupGfx_Field,
};

static const u16 *const sPopupThemePals[POPUP_THEME_COUNT] =
{
    [POPUP_THEME_ROUTE]     = sPopupPal_Route,
    [POPUP_THEME_WATER]     = sPopupPal_Water,
    [POPUP_THEME_TOWN]      = sPopupPal_Town,
    [POPUP_THEME_CITY]      = sPopupPal_City,
    [POPUP_THEME_CAVE]      = sPopupPal_Cave,
    [POPUP_THEME_DEEP_CAVE] = sPopupPal_DeepCave,
    [POPUP_THEME_FOREST]    = sPopupPal_Forest,
    [POPUP_THEME_FIELD]     = sPopupPal_Field,
};

// Sign used for each map section; sections not listed use POPUP_THEME_ROUTE
static const u8 sMapSecToPopupTheme[MAPSEC_COUNT] =
{
    // Kanto towns and cities
    [MAPSEC_PALLET_TOWN]          = POPUP_THEME_TOWN,
    [MAPSEC_VIRIDIAN_CITY]        = POPUP_THEME_TOWN,
    [MAPSEC_PEWTER_CITY]          = POPUP_THEME_CITY,
    [MAPSEC_CERULEAN_CITY]        = POPUP_THEME_CITY,
    [MAPSEC_LAVENDER_TOWN]        = POPUP_THEME_TOWN,
    [MAPSEC_VERMILION_CITY]       = POPUP_THEME_CITY,
    [MAPSEC_CELADON_CITY]         = POPUP_THEME_CITY,
    [MAPSEC_FUCHSIA_CITY]         = POPUP_THEME_CITY,
    [MAPSEC_CINNABAR_ISLAND]      = POPUP_THEME_TOWN,
    [MAPSEC_INDIGO_PLATEAU]       = POPUP_THEME_CITY,
    [MAPSEC_SAFFRON_CITY]         = POPUP_THEME_CITY,
    [MAPSEC_ROUTE_4_POKECENTER]   = POPUP_THEME_TOWN,
    [MAPSEC_ROUTE_10_POKECENTER]  = POPUP_THEME_TOWN,
    // Sea routes
    [MAPSEC_ROUTE_19]             = POPUP_THEME_WATER,
    [MAPSEC_ROUTE_20]             = POPUP_THEME_WATER,
    [MAPSEC_ROUTE_21]             = POPUP_THEME_WATER,
    // Kanto dungeons and buildings
    [MAPSEC_VIRIDIAN_FOREST]      = POPUP_THEME_FOREST,
    [MAPSEC_MT_MOON]              = POPUP_THEME_DEEP_CAVE,
    [MAPSEC_S_S_ANNE]             = POPUP_THEME_CITY,
    [MAPSEC_UNDERGROUND_PATH]     = POPUP_THEME_CITY,
    [MAPSEC_UNDERGROUND_PATH_2]   = POPUP_THEME_CITY,
    [MAPSEC_DIGLETTS_CAVE]        = POPUP_THEME_CAVE,
    [MAPSEC_KANTO_VICTORY_ROAD]   = POPUP_THEME_DEEP_CAVE,
    [MAPSEC_ROCKET_HIDEOUT]       = POPUP_THEME_CITY,
    [MAPSEC_SILPH_CO]             = POPUP_THEME_CITY,
    [MAPSEC_POKEMON_MANSION]      = POPUP_THEME_CITY,
    [MAPSEC_KANTO_SAFARI_ZONE]    = POPUP_THEME_FIELD,
    [MAPSEC_POKEMON_LEAGUE]       = POPUP_THEME_CITY,
    [MAPSEC_ROCK_TUNNEL]          = POPUP_THEME_DEEP_CAVE,
    [MAPSEC_SEAFOAM_ISLANDS]      = POPUP_THEME_DEEP_CAVE,
    [MAPSEC_POKEMON_TOWER]        = POPUP_THEME_CITY,
    [MAPSEC_CERULEAN_CAVE]        = POPUP_THEME_DEEP_CAVE,
    [MAPSEC_POWER_PLANT]          = POPUP_THEME_CITY,
    // Sevii Islands
    [MAPSEC_ONE_ISLAND]           = POPUP_THEME_TOWN,
    [MAPSEC_TWO_ISLAND]           = POPUP_THEME_TOWN,
    [MAPSEC_THREE_ISLAND]         = POPUP_THEME_TOWN,
    [MAPSEC_FOUR_ISLAND]          = POPUP_THEME_TOWN,
    [MAPSEC_FIVE_ISLAND]          = POPUP_THEME_TOWN,
    [MAPSEC_SIX_ISLAND]           = POPUP_THEME_TOWN,
    [MAPSEC_SEVEN_ISLAND]         = POPUP_THEME_TOWN,
    [MAPSEC_TREASURE_BEACH]       = POPUP_THEME_FIELD,
    [MAPSEC_BOND_BRIDGE]          = POPUP_THEME_WATER,
    [MAPSEC_SEVII_ISLE_6]         = POPUP_THEME_WATER,
    [MAPSEC_SEVII_ISLE_7]         = POPUP_THEME_WATER,
    [MAPSEC_SEVII_ISLE_8]         = POPUP_THEME_WATER,
    [MAPSEC_SEVII_ISLE_9]         = POPUP_THEME_WATER,
    [MAPSEC_WATER_LABYRINTH]      = POPUP_THEME_WATER,
    [MAPSEC_RESORT_GORGEOUS]      = POPUP_THEME_WATER,
    [MAPSEC_FIVE_ISLE_MEADOW]     = POPUP_THEME_ROUTE,
    [MAPSEC_OUTCAST_ISLAND]       = POPUP_THEME_WATER,
    [MAPSEC_TRAINER_TOWER]        = POPUP_THEME_CITY,
    [MAPSEC_TRAINER_TOWER_2]      = POPUP_THEME_CITY,
    [MAPSEC_SEVII_ISLE_22]        = POPUP_THEME_WATER,
    [MAPSEC_SEVII_ISLE_23]        = POPUP_THEME_WATER,
    [MAPSEC_SEVII_ISLE_24]        = POPUP_THEME_WATER,
    [MAPSEC_NAVEL_ROCK]           = POPUP_THEME_DEEP_CAVE,
    [MAPSEC_NAVEL_ROCK_E]         = POPUP_THEME_DEEP_CAVE,
    [MAPSEC_MT_EMBER]             = POPUP_THEME_CAVE,
    [MAPSEC_EMBER_SPA]            = POPUP_THEME_CAVE,
    [MAPSEC_BERRY_FOREST]         = POPUP_THEME_FOREST,
    [MAPSEC_ICEFALL_CAVE]         = POPUP_THEME_CAVE,
    [MAPSEC_ROCKET_WAREHOUSE]     = POPUP_THEME_CITY,
    [MAPSEC_DOTTED_HOLE]          = POPUP_THEME_CAVE,
    [MAPSEC_LOST_CAVE]            = POPUP_THEME_DEEP_CAVE,
    [MAPSEC_PATTERN_BUSH]         = POPUP_THEME_FOREST,
    [MAPSEC_ALTERING_CAVE]        = POPUP_THEME_CAVE,
    [MAPSEC_ALTERING_CAVE_E]      = POPUP_THEME_CAVE,
    [MAPSEC_TANOBY_CHAMBERS]      = POPUP_THEME_CAVE,
    [MAPSEC_TANOBY_KEY]           = POPUP_THEME_CAVE,
    [MAPSEC_MONEAN_CHAMBER]       = POPUP_THEME_CAVE,
    [MAPSEC_LIPTOO_CHAMBER]       = POPUP_THEME_CAVE,
    [MAPSEC_WEEPTH_CHAMBER]       = POPUP_THEME_CAVE,
    [MAPSEC_DILFORD_CHAMBER]      = POPUP_THEME_CAVE,
    [MAPSEC_SCUFIB_CHAMBER]       = POPUP_THEME_CAVE,
    [MAPSEC_RIXY_CHAMBER]         = POPUP_THEME_CAVE,
    [MAPSEC_VIAPOIS_CHAMBER]      = POPUP_THEME_CAVE,
    [MAPSEC_BIRTH_ISLAND]         = POPUP_THEME_FIELD,
    [MAPSEC_BIRTH_ISLAND_E]       = POPUP_THEME_FIELD,
    // Hoenn and Battle Frontier areas used by FRLG-Plus
    [MAPSEC_BATTLE_FRONTIER]      = POPUP_THEME_CITY,
    [MAPSEC_TRAINER_HILL]         = POPUP_THEME_CITY,
    [MAPSEC_FARAWAY_ISLAND]       = POPUP_THEME_FOREST,
    [MAPSEC_SOUTHERN_ISLAND]      = POPUP_THEME_FIELD,
    [MAPSEC_ARTISAN_CAVE]         = POPUP_THEME_CAVE,
    [MAPSEC_UNDERWATER_124]       = POPUP_THEME_WATER,
};

#define tState              data[0]
#define tTimer              data[1]
#define tPos                data[2]
#define tReshow             data[3]
#define tWindowId           data[4]
#define tWindowExists       data[5]
#define tWindowCleared      data[6]
#define tWindowDestroyed    data[7]
#define tPalIntoFadedBuffer data[8]

void ShowMapNamePopup(bool32 palIntoFadedBuffer)
{
    u8 taskId;
    if (FlagGet(FLAG_DONT_SHOW_MAP_NAME_POPUP) != TRUE && !QL_IS_PLAYBACK_STATE)
    {
        taskId = FindTaskIdByFunc(Task_MapNamePopup);
        if (taskId == TASK_NONE)
        {
            taskId = CreateTask(Task_MapNamePopup, 90);
            ChangeBgX(0,  0x0000, 0);
            ChangeBgY(0, -0x1081, 0);
            gTasks[taskId].tState = 0;
            gTasks[taskId].tPos = 0;
            gTasks[taskId].tPalIntoFadedBuffer = palIntoFadedBuffer;
        }
        else
        {
            if (gTasks[taskId].tState != 4)
                gTasks[taskId].tState = 4;
            gTasks[taskId].tReshow = TRUE;
        }
    }
}

static void Task_MapNamePopup(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    switch (task->tState)
    {
    case 0:
        task->tWindowId = MapNamePopupCreateWindow(task->tPalIntoFadedBuffer);
        task->tWindowExists = TRUE;
        task->tState = 1;
        break;
    case 1:
        if (IsDma3ManagerBusyWithBgCopy())
            break;
        // fallthrough
    case 2:
        task->tPos -= 2;
        if (task->tPos <= POPUP_HIDDEN_POS)
        {
            task->tState = 3;
            task->tTimer = 0;
        }
        break;
    case 3:
        task->tTimer++;
        if (task->tTimer > 120)
        {
            task->tTimer = 0;
            task->tState = 4;
        }
        break;
    case 4:
        task->tPos += 2;
        if (task->tPos >= 0)
        {
            if (task->tReshow)
            {
                MapNamePopupLoadTheme(TRUE);
                MapNamePopupPrintMapNameOnWindow(task->tWindowId);
                CopyWindowToVram(task->tWindowId, COPYWIN_GFX);
                task->tState = 1;
                task->tReshow = FALSE;
            }
            else
            {
                task->tState = 6;
                return;
            }
        }
    case 5:
        break;
    case 6:
        if (task->tWindowExists && !task->tWindowCleared)
        {
            rbox_fill_rectangle(task->tWindowId);
            CopyWindowToVram(task->tWindowId, COPYWIN_MAP);
            task->tWindowCleared = TRUE;
        }
        task->tState = 7;
        return;
    case 7:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            if (task->tWindowExists)
            {
                RemoveWindow(task->tWindowId);
                task->tWindowExists = FALSE;
                task->tWindowDestroyed = TRUE;
            }
            task->tState = 8;
            ChangeBgY(0, 0x00000000, 0);
        }
        return;
    case 8:
        DestroyTask(taskId);
        return;
    }
    SetGpuReg(REG_OFFSET_BG0VOFS, task->tPos);
}

void DismissMapNamePopup(void)
{
    u8 taskId;
    s16 *data;
    taskId = FindTaskIdByFunc(Task_MapNamePopup);
    if (taskId != TASK_NONE)
    {
        data = gTasks[taskId].data;
        if (tState < 6)
            tState = 6;
    }
}

bool32 IsMapNamePopupTaskActive(void)
{
    return FindTaskIdByFunc(Task_MapNamePopup) != TASK_NONE ? TRUE : FALSE;
}

#define WIN_PAL_NUM  13

static u16 MapNamePopupCreateWindow(bool32 palintoFadedBuffer)
{
    // Rows 28-31 of BG0, scrolled into view from the top of the screen
    struct WindowTemplate windowTemplate = {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 32 - POPUP_HEIGHT,
        .width = POPUP_WIDTH,
        .height = POPUP_HEIGHT,
        .paletteNum = WIN_PAL_NUM,
        .baseBlock = 0x001
    };
    u16 windowId = AddWindow(&windowTemplate);

    MapNamePopupLoadTheme(palintoFadedBuffer);
    PutWindowTilemap(windowId);
    MapNamePopupPrintMapNameOnWindow(windowId);
    CopyWindowToVram(windowId, COPYWIN_FULL);
    return windowId;
}

static u8 GetMapSecPopupTheme(u8 mapsec)
{
    if (mapsec >= MAPSEC_COUNT)
        return POPUP_THEME_ROUTE;
    return sMapSecToPopupTheme[mapsec];
}

static u8 GetMapNamePopupTheme(void)
{
    if (gMapHeader.mapType == MAP_TYPE_UNDERWATER)
        return POPUP_THEME_WATER;
    return GetMapSecPopupTheme(gMapHeader.regionMapSectionId);
}

// Fills the window with the sign of the given theme and prints the name centered on it.
// backgroundColor fills the pixels around the sign (0 = transparent).
static void DrawSign(u8 windowId, u8 theme, const u8 *name, u8 backgroundColor)
{
    static const u8 sTextColors[] = {TEXT_COLOR_TRANSPARENT, 14, 15}; // the last 2 colors of each theme palette
    u32 fontId = FONT_NORMAL;
    u32 width = GetStringWidth(fontId, name, 0);

    if (width > POPUP_TEXT_WIDTH)
    {
        fontId = FONT_SMALL;
        width = GetStringWidth(fontId, name, 0);
    }
    FillWindowPixelBuffer(windowId, PIXEL_FILL(backgroundColor));
    BlitBitmapToWindow(windowId, sPopupThemeGfx[theme], 0, 0, POPUP_WIDTH * 8, POPUP_HEIGHT * 8);
    AddTextPrinterParameterized4(windowId, fontId, width < POPUP_WIDTH * 8 ? (POPUP_WIDTH * 8 - width) / 2 : 0,
                                 POPUP_TEXT_Y, 0, 0, sTextColors, TEXT_SKIP_DRAW, name);
}

// Loads the sign palette into the unfaded buffer only; the caller's fade-in shows it
void MapNameSign_LoadPalette(u8 mapsec, u8 paletteNum)
{
    CpuCopy16(sPopupThemePals[GetMapSecPopupTheme(mapsec)], &gPlttBufferUnfaded[BG_PLTT_ID(paletteNum)], PLTT_SIZE_4BPP);
}

void MapNameSign_Draw(u8 windowId, u8 mapsec, const u8 *name, u8 backgroundColor)
{
    DrawSign(windowId, GetMapSecPopupTheme(mapsec), name, backgroundColor);
}

static void MapNamePopupLoadTheme(bool32 palIntoFadedBuffer)
{
    const u16 *palette = sPopupThemePals[GetMapNamePopupTheme()];

    if (palIntoFadedBuffer)
        LoadPalette(palette, BG_PLTT_ID(WIN_PAL_NUM), PLTT_SIZE_4BPP);
    else
        CpuCopy16(palette, &gPlttBufferUnfaded[BG_PLTT_ID(WIN_PAL_NUM)], PLTT_SIZE_4BPP);
}

static void MapNamePopupPrintMapNameOnWindow(u16 windowId)
{
    u8 mapName[25];
    u8 *ptr = GetMapName(mapName, gMapHeader.regionMapSectionId, 0);
    if(gMapHeader.mapType == MAP_TYPE_UNDERWATER)
    {
        ptr = GetMapName(mapName, MAPSEC_UNDERWATER_124, 0);
    }
    else if(gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(RS_BATTLE_TOWER) && (gSaveBlock1Ptr->location.mapNum >= MAP_NUM(RS_BATTLE_TOWER)
        && gSaveBlock1Ptr->location.mapNum <= MAP_NUM(RS_BATTLE_TOWER_BATTLE_ROOM))) //overwrite Battle Frontier name
    {
        ptr = StringCopy(mapName, gText_BattleTower);
    }
    /*
    else if(gSaveBlock1Ptr->location.mapNum == MAP_NUM(BATTLE_FACTORY_LOBBY)
     && gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(BATTLE_FACTORY_LOBBY)) //overwrite Battle Frontier name
    {
        ptr = StringCopy(mapName, gText_BattleFactory);
    }
    else if(gSaveBlock1Ptr->location.mapNum == MAP_NUM(BATTLE_ARENA_LOBBY)
     && gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(BATTLE_ARENA_LOBBY)) //overwrite Battle Frontier name
    {
        ptr = StringCopy(mapName, gText_BattleArena);
    }
    else if(gSaveBlock1Ptr->location.mapNum == MAP_NUM(BATTLE_PIKE_LOBBY)
     && gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(BATTLE_PIKE_LOBBY)) //overwrite Battle Frontier name
    {
        ptr = StringCopy(mapName, gText_BattlePike);
    }
    else if(gSaveBlock1Ptr->location.mapNum == MAP_NUM(BATTLE_PALACE_LOBBY)
     && gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(BATTLE_PALACE_LOBBY)) //overwrite Battle Frontier name
    {
        ptr = StringCopy(mapName, gText_BattlePalace);
    }
    else if(gSaveBlock1Ptr->location.mapNum == MAP_NUM(BATTLE_PYRAMID_LOBBY)
     && gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(BATTLE_PYRAMID_LOBBY)) //overwrite Battle Frontier name
    {
        ptr = StringCopy(mapName, gText_BattlePyramid);
    }
    else if(gSaveBlock1Ptr->location.mapNum == MAP_NUM(BATTLE_TOWER_LOBBY)
     && gSaveBlock1Ptr->location.mapGroup == MAP_GROUP(BATTLE_TOWER_LOBBY)) //overwrite Battle Frontier name
    {
        ptr = StringCopy(mapName, gText_BattleTower);
    }*/
    if (gMapHeader.floorNum != 0)
        ptr = MapNamePopupAppendFloorNum(ptr, gMapHeader.floorNum);
    DrawSign(windowId, GetMapNamePopupTheme(), mapName, 0);
}

static u8 *MapNamePopupAppendFloorNum(u8 *dest, s8 floorNum)
{
    if (floorNum == 0)
        return dest;
    *dest++ = CHAR_SPACE;
    if (floorNum == FLOOR_ROOFTOP)
        return StringCopy(dest, gText_Rooftop2);
#ifdef SPANISH
    // LATAM floor numbering, as on the elevator: 1F = PB, 2F = P1, B1F = S1
    if (floorNum < 0)
    {
        *dest++ = CHAR_S;
        floorNum *= -1;
    }
    else
    {
        *dest++ = CHAR_P;
        if (floorNum == 1)
        {
            *dest++ = CHAR_B;
            *dest = EOS;
            return dest;
        }
        floorNum--;
    }
    return ConvertIntToDecimalStringN(dest, floorNum, STR_CONV_MODE_LEFT_ALIGN, 2);
#endif
    if (floorNum < 0)
    {
        *dest++ = CHAR_B;
        floorNum *= -1;
    }
    dest = ConvertIntToDecimalStringN(dest, floorNum, STR_CONV_MODE_LEFT_ALIGN, 2);
    *dest++ = CHAR_F;
    *dest = EOS;
    return dest;
}

#undef tPalIntoFadedBuffer
#undef tWindowDestroyed
#undef tWindowCleared
#undef tWindowExists
#undef tWindowId
#undef tReshow
#undef tPos
#undef tTimer
#undef tState
