#include "global.h"
#include "outfit.h"
#include "sprite.h"
#include "task.h"
#include "overworld.h"
#include "malloc.h"
#include "palette.h"
#include "trig.h"
#include "random.h"
#include "sound.h"
#include "decompress.h"
#include "event_data.h"
#include "battle.h"
#include "field_fadetransition.h"
#include "gpu_regs.h"
#include "battle_transition.h"
#include "field_effect.h"
#include "field_weather.h"
#include "field_camera.h"
#include "trainer_pokemon_sprites.h"
#include "scanline_effect.h"
#include "gba/syscall.h"
#include "util.h"
#include "event_object_movement.h"
#include "constants/layouts.h"
#include "constants/region_map_sections.h"
#include "constants/songs.h"

#define PALTAG_UNUSED_MUGSHOT 0x100A

#define B_TRANS_DMA_FLAGS (1 | ((DMA_SRC_INC | DMA_DEST_FIXED | DMA_REPEAT | DMA_16BIT | DMA_START_HBLANK | DMA_ENABLE) << 16))

// Used by each transition task to determine which of its functions to call
#define tState          data[0]

// Below are data defines for InitBlackWipe and UpdateBlackWipe, for the TransitionData data array.
// These will be re-used by any transitions that use these functions.
#define tWipeStartX data[0]
#define tWipeStartY data[1]
#define tWipeCurrX  data[2]
#define tWipeCurrY  data[3]
#define tWipeEndX   data[4]
#define tWipeEndY   data[5]
#define tWipeXMove  data[6]
#define tWipeYMove  data[7]
#define tWipeXDist  data[8]
#define tWipeYDist  data[9]
#define tWipeTemp   data[10]

#define SET_TILE(ptr, posY, posX, tile) \
{                                       \
    u32 index = (posY) * 32 + posX;     \
    ptr[index] = tile | (15 << 12);     \
}

typedef bool8 (*TransitionStateFunc)(struct Task *task);
typedef bool8 (*TransitionSpriteCallback)(struct Sprite *sprite);

struct TransitionData
{
    vu8 vblankDma;
    u16 winIn;
    u16 winOut;
    u16 win0H;
    u16 win0V;
    u16 win1H; // not used
    u16 win1V;
    u16 bldCnt;
    u16 bldAlpha;
    u16 bldY;
    s16 cameraX;
    s16 cameraY;
    s16 bg0HOfsOpponent;
    s16 bg0HOfsPlayer;
    s16 bg0VOfs;
    s16 unused_1E;
    s16 counter;
    s16 unused_22;
    s16 data[11]; // for multiple purposes
};

static EWRAM_DATA struct TransitionData *sTransitionData = NULL;

static bool8 TransitionIntro_FadeToGray(struct Task *task);
static bool8 TransitionIntro_FadeFromGray(struct Task *task);
static bool8 AngledWipes_Init(struct Task *task);
static bool8 AngledWipes_SetWipeData(struct Task *task);
static bool8 AngledWipes_DoWipe(struct Task *task);
static bool8 AngledWipes_TryEnd(struct Task *task);
static bool8 AngledWipes_StartNext(struct Task *task);
static bool8 GridSquares_Init(struct Task *task);
static bool8 GridSquares_Main(struct Task *task);
static bool8 GridSquares_End(struct Task *task);
static bool8 WhiteBarsFade_Init(struct Task *task);
static bool8 WhiteBarsFade_StartBars(struct Task *task);
static bool8 WhiteBarsFade_WaitBars(struct Task *task);
static bool8 WhiteBarsFade_BlendToBlack(struct Task *task);
static bool8 WhiteBarsFade_End(struct Task *task);
static bool8 Slice_Init(struct Task *task);
static bool8 Slice_Main(struct Task *task);
static bool8 Slice_End(struct Task *task);
static bool8 Mugshot_Init(struct Task *task);
static bool8 Mugshot_SetGfx(struct Task *task);
static bool8 Mugshot_ShowBanner(struct Task *task);
static bool8 Mugshot_StartOpponentSlide(struct Task *task);
static bool8 Mugshot_WaitStartPlayerSlide(struct Task *task);
static bool8 Mugshot_WaitPlayerSlide(struct Task *task);
static bool8 Mugshot_GradualWhiteFade(struct Task *task);
static bool8 Mugshot_InitFadeWhiteToBlack(struct Task *task);
static bool8 Mugshot_FadeToBlack(struct Task *task);
static bool8 Mugshot_End(struct Task *task);
static bool8 Spiral_Init(struct Task *task);
static bool8 Spiral_End(struct Task *task);
static bool8 Wave_Init(struct Task *task);
static bool8 Wave_Main(struct Task *task);
static bool8 Wave_End(struct Task *task);
static bool8 Ripple_Init(struct Task *task);
static bool8 Ripple_Main(struct Task *task);
static bool8 ClockwiseWipe_Init(struct Task *task);
static bool8 ClockwiseWipe_TopRight(struct Task *task);
static bool8 ClockwiseWipe_Right(struct Task *task);
static bool8 ClockwiseWipe_Bottom(struct Task *task);
static bool8 ClockwiseWipe_Left(struct Task *task);
static bool8 ClockwiseWipe_TopLeft(struct Task *task);
static bool8 ClockwiseWipe_End(struct Task *task);
static bool8 PokeballsTrail_Init(struct Task *task);
static bool8 PokeballsTrail_Main(struct Task *task);
static bool8 PokeballsTrail_End(struct Task *task);
static bool8 BigPokeball_Init(struct Task *task);
static bool8 BigPokeball_SetGfx(struct Task *task);
static bool8 TeamRocket_Init(struct Task *task);
static bool8 TeamRocket_SetGfx(struct Task *task);
static bool8 TeamRocket_Hold(struct Task *task);
static bool8 PatternWeave_Blend1(struct Task *task);
static bool8 PatternWeave_Blend2(struct Task *task);
static bool8 PatternWeave_FinishAppear(struct Task *task);
static bool8 PatternWeave_CircularMask(struct Task *task);
static bool8 Shuffle_Init(struct Task *task);
static bool8 Shuffle_End(struct Task *task);
static bool8 Swirl_Init(struct Task *task);
static bool8 Swirl_End(struct Task *task);
static bool8 Blur_Init(struct Task *task);
static bool8 Blur_Main(struct Task *task);
static bool8 Blur_End(struct Task *task);
static bool8 Transition_StartIntro(struct Task *task);
static bool8 Transition_WaitForIntro(struct Task *task);
static bool8 Transition_StartMain(struct Task *task);
static bool8 Transition_WaitForMain(struct Task *task);

static void Task_Blur(u8 taskId);
static void Task_Swirl(u8 taskId);
static void Task_Shuffle(u8 taskId);
static void Task_BigPokeball(u8 taskId);
static void Task_TeamRocket(u8 taskId);
static void Task_LegendArticuno(u8 taskId);
static void Task_LegendZapdos(u8 taskId);
static void Task_LegendMoltres(u8 taskId);
static void Task_LegendMew(u8 taskId);
static void Task_Mewtwo(u8 taskId);
static void Task_Raikou(u8 taskId);
static void Task_Entei(u8 taskId);
static void Task_Suicune(u8 taskId);
static void Task_Latios(u8 taskId);
static void Task_Latias(u8 taskId);
static void Task_Lugia(u8 taskId);
static void Task_HoOh(u8 taskId);
static void Task_Deoxys(u8 taskId);
static void Task_PokeballsTrail(u8 taskId);
static void Task_ClockwiseWipe(u8 taskId);
static void Task_Ripple(u8 taskId);
static void Task_Wave(u8 taskId);
static void Task_Slice(u8 taskId);
static void Task_WhiteBarsFade(u8 taskId);
static void Task_GridSquares(u8 taskId);
static void Task_AngledWipes(u8 taskId);
static void Task_Lorelei(u8 taskId);
static void Task_Bruno(u8 taskId);
static void Task_Agatha(u8 taskId);
static void Task_Lance(u8 taskId);
static void Task_Blue(u8 taskId);
static void Task_Spiral(u8 taskId);
static void Task_Oak(u8 taskId);
static void Task_RivalEarly(u8 taskId);
static void Task_RivalLate(u8 taskId);
static void Task_GymLeader(u8 taskId);
static void Task_EnvironmentShrink(u8 taskId);
static void Task_AirbrushTile(u8 taskId);
static void Task_IntroWithRedTintAndGscPokeball(u8 taskId);
static void Task_WaterDpp(u8 taskId);
static void Task_DoubleClockWipePokeball(u8 taskId);
static void Task_Intro(u8 taskId);
static void DoMugshotTransition(u8 taskId);
static void Task_BattleTransition_Intro(u8 taskId);

static void SpriteCB_MugshotTrainerPic(struct Sprite *sprite);
static void SpriteCB_FldEffPokeballTrail(struct Sprite *sprite);
static void SpriteCB_WhiteBarFade(struct Sprite *sprite);

static bool8 MugshotTrainerPic_Pause(struct Sprite *sprite);
static bool8 MugshotTrainerPic_Init(struct Sprite *sprite);
static bool8 MugshotTrainerPic_Slide(struct Sprite *sprite);
static bool8 MugshotTrainerPic_SlideSlow(struct Sprite *sprite);
static bool8 MugshotTrainerPic_SlideOffscreen(struct Sprite *sprite);

static void VBlankCB_Swirl(void);
static void HBlankCB_Swirl(void);
static void VBlankCB_Shuffle(void);
static void HBlankCB_Shuffle(void);
static void VBlankCB_PatternWeave(void);
static void VBlankCB_CircularMask(void);
static void VBlankCB_ClockwiseWipe(void);
static void VBlankCB_Ripple(void);
static void HBlankCB_Ripple(void);
static void VBlankCB_Wave(void);
static void VBlankCB_Spiral(void);
static void VBlankCB_Mugshots(void);
static void VBlankCB_MugshotsFadeOut(void);
static void HBlankCB_Mugshots(void);
static void VBlankCB_Slice(void);
static void HBlankCB_Slice(void);
static void VBlankCB_WhiteBarsFade(void);
static void VBlankCB_WhiteBarsFade_Blend(void);
static void HBlankCB_WhiteBarsFade(void);
static void VBlankCB_AngledWipes(void);

static void LaunchBattleTransitionTask(u8 transitionId);
static void Task_BattleTransition(u8 taskId);
static void InitTransitionData(void);
static void CreateIntroTask(s16 fadeOutDelay, s16 fadeInDelay, s16 blinkTimes, s16 fadeOutSpeed, s16 fadeInSpeed);
static bool8 IsIntroTaskDone(void);
static void VBlankCB_BattleTransition(void);
static void GetBg0TilemapDst(u16 **tilesetPtr);
static void GetBg0TilesDst(u16 **tilemapPtr, u16 **tilesetPtr);
static void SetSinWave(s16 *buffer, s16 offset, s16 sinIndex, s16 frequency, s16 amplitude, s16 bufSize);
static void SetCircularMask(s16 *buffer, s16 x, s16 y, s16 radius);
static void FadeScreenBlack(void);
static void InitBlackWipe(s16 *data, s16 startX, s16 startY, s16 endX, s16 endY, s16 stepX, s16 stepY);
static bool8 UpdateBlackWipe(s16 *data, bool8 xExact, bool8 yExact);
static void SetTrainerPicSlideDirection(s16 spriteId, bool16 value);
static void IncrementTrainerPicState(s16 spriteId);
static s16 IsTrainerPicSlideDone(s16 spriteId);
static void Mugshots_CreateTrainerPics(struct Task *task);
static bool32 IsMugshotTransition(u8 transitionId);

static const u32 sBigPokeball_Gfx[] = INCBIN_U32("graphics/battle_transitions/big_pokeball.4bpp");
static const u32 sTeamRocket_Gfx[] = INCBIN_U32("graphics/battle_transitions/team_rocket.4bpp");
static const u16 sTeamRocket_Tilemap[] = INCBIN_U16("graphics/battle_transitions/team_rocket.bin");
static const u16 sTeamRocket_Pal[] = INCBIN_U16("graphics/battle_transitions/team_rocket.gbapal");
static const u32 sSlidingPokeball_Tilemap[] = INCBIN_U32("graphics/battle_transitions/sliding_pokeball.bin");
static const u8 sSlidingPokeball_Gfx[] = INCBIN_U8("graphics/battle_transitions/sliding_pokeball.4bpp");
static const u32 sMugshotBanner_Gfx[] = INCBIN_U32("graphics/battle_transitions/mugshot_banner.4bpp");
static const u8 sUnusedBrendan_Gfx[] = INCBIN_U8("graphics/battle_transitions/unused_brendan.4bpp");
static const u8 sUnusedLass_Gfx[] = INCBIN_U8("graphics/battle_transitions/unused_lass.4bpp");
static const u32 sGridSquare_Gfx[] = INCBIN_U32("graphics/battle_transitions/grid_square.4bpp");

// All battle transitions use the same intro
static const TaskFunc sTasks_Intro[] =
{
    [0 ... B_TRANSITION_AIRBRUSH_TILE] = &Task_Intro,
    [B_TRANSITION_AIRBRUSH_TILE_WITH_RED_TINT_AND_GSC_POKEBALL] = &Task_IntroWithRedTintAndGscPokeball,
    [B_TRANSITION_WATER_DPP ... B_TRANSITION_COUNT - 1] = &Task_Intro,
};

// After the intro each transition has a unique main task.
// This task will call the functions that do the transition effects.
static const TaskFunc sTasks_Main[] =
{
    [B_TRANSITION_BLUR]            = Task_Blur,
    [B_TRANSITION_SWIRL]           = Task_Swirl,
    [B_TRANSITION_SHUFFLE]         = Task_Shuffle,
    [B_TRANSITION_BIG_POKEBALL]    = Task_BigPokeball,
    [B_TRANSITION_POKEBALLS_TRAIL] = Task_PokeballsTrail,
    [B_TRANSITION_CLOCKWISE_WIPE]  = Task_ClockwiseWipe,
    [B_TRANSITION_RIPPLE]          = Task_Ripple,
    [B_TRANSITION_WAVE]            = Task_Wave,
    [B_TRANSITION_SLICE]           = Task_Slice,
    [B_TRANSITION_WHITE_BARS_FADE] = Task_WhiteBarsFade,
    [B_TRANSITION_GRID_SQUARES]    = Task_GridSquares,
    [B_TRANSITION_ANGLED_WIPES]    = Task_AngledWipes,
    [B_TRANSITION_LORELEI]         = Task_Lorelei,
    [B_TRANSITION_BRUNO]           = Task_Bruno,
    [B_TRANSITION_AGATHA]          = Task_Agatha,
    [B_TRANSITION_LANCE]           = Task_Lance,
    [B_TRANSITION_BLUE]            = Task_Blue,
    [B_TRANSITION_SPIRAL]          = Task_Spiral,
    [B_TRANSITION_OAK]             = Task_Oak,
    [B_TRANSITION_RIVAL_EARLY]     = Task_RivalEarly,
    [B_TRANSITION_RIVAL_LATE]      = Task_RivalLate,
    [B_TRANSITION_GYM_LEADER]      = Task_GymLeader,
    [B_TRANSITION_TEAM_ROCKET]     = Task_TeamRocket,
    [B_TRANSITION_ARTICUNO]        = Task_LegendArticuno,
    [B_TRANSITION_ZAPDOS]          = Task_LegendZapdos,
    [B_TRANSITION_MOLTRES]         = Task_LegendMoltres,
    [B_TRANSITION_MEW]             = Task_LegendMew,
    [B_TRANSITION_MEWTWO]          = Task_Mewtwo,
    [B_TRANSITION_RAIKOU]          = Task_Raikou,
    [B_TRANSITION_ENTEI]           = Task_Entei,
    [B_TRANSITION_SUICUNE]         = Task_Suicune,
    [B_TRANSITION_LATIOS]          = Task_Latios,
    [B_TRANSITION_LATIAS]          = Task_Latias,
    [B_TRANSITION_LUGIA]           = Task_Lugia,
    [B_TRANSITION_HO_OH]           = Task_HoOh,
    [B_TRANSITION_DEOXYS]          = Task_Deoxys,
    [B_TRANSITION_ENVIRONMENT_SHRINK] = Task_EnvironmentShrink,
    [B_TRANSITION_AIRBRUSH_TILE] = Task_AirbrushTile,
    [B_TRANSITION_AIRBRUSH_TILE_WITH_RED_TINT_AND_GSC_POKEBALL] = Task_AirbrushTile,
    [B_TRANSITION_WATER_DPP] = Task_WaterDpp,
    [B_TRANSITION_DOUBLE_CLOCK_WIPE_POKEBALL] = Task_DoubleClockWipePokeball,
};

static const TransitionStateFunc sTaskHandlers[] =
{
    Transition_StartIntro,
    Transition_WaitForIntro,
    Transition_StartMain,
    Transition_WaitForMain,
};

static const TransitionStateFunc sBlur_Funcs[] =
{
    Blur_Init,
    Blur_Main,
    Blur_End,
};

static const TransitionStateFunc sSwirl_Funcs[] =
{
    Swirl_Init,
    Swirl_End,
};

static const TransitionStateFunc sShuffle_Funcs[] =
{
    Shuffle_Init,
    Shuffle_End,
};

static const TransitionStateFunc sBigPokeball_Funcs[] =
{
    BigPokeball_Init,
    BigPokeball_SetGfx,
    PatternWeave_Blend1,
    PatternWeave_Blend2,
    PatternWeave_FinishAppear,
    PatternWeave_CircularMask,
};

// Team Rocket emblem, ported from Emerald's Team Aqua/Magma transitions
static const TransitionStateFunc sTeamRocket_Funcs[] =
{
    TeamRocket_Init,
    TeamRocket_SetGfx,
    PatternWeave_Blend1,
    PatternWeave_Blend2,
    PatternWeave_FinishAppear,
    TeamRocket_Hold,
    PatternWeave_CircularMask,
};

static const TransitionStateFunc sPokeballsTrail_Funcs[] =
{
    PokeballsTrail_Init,
    PokeballsTrail_Main,
    PokeballsTrail_End,
};

#define NUM_POKEBALL_TRAILS 5
static const s16 sPokeballsTrail_StartXCoords[] = { -16, DISPLAY_WIDTH + 16 };
static const s16 sPokeballsTrail_Delays[NUM_POKEBALL_TRAILS] = { 0, 16, 32, 8, 24 };
static const s16 sPokeballsTrail_Speeds[] = { 8, -8 };

static const TransitionStateFunc sClockwiseWipe_Funcs[] =
{
    ClockwiseWipe_Init,
    ClockwiseWipe_TopRight,
    ClockwiseWipe_Right,
    ClockwiseWipe_Bottom,
    ClockwiseWipe_Left,
    ClockwiseWipe_TopLeft,
    ClockwiseWipe_End,
};

static const TransitionStateFunc sRipple_Funcs[] =
{
    Ripple_Init,
    Ripple_Main,
};

static const TransitionStateFunc sWave_Funcs[] =
{
    Wave_Init,
    Wave_Main,
    Wave_End,
};
static const s16 sSpiral_AngleData[] =
{
    0x0,
    0x26E,
    0x100,
    0x69,
    0x0,
    -0x69,
    -0x100,
    -0x266E,
    0x0,
    0x26E,
    0x100,
    0x69,
    0x0,
    -0x69,
    -0x100,
    -0x266E,
};

static const TransitionStateFunc sSpiral_Funcs[] =
{
    Spiral_Init,
    Spiral_End,
};

static const TransitionStateFunc sMugshot_Funcs[] =
{
    Mugshot_Init,
    Mugshot_SetGfx,
    Mugshot_ShowBanner,
    Mugshot_StartOpponentSlide,
    Mugshot_WaitStartPlayerSlide,
    Mugshot_WaitPlayerSlide,
    Mugshot_GradualWhiteFade,
    Mugshot_InitFadeWhiteToBlack,
    Mugshot_FadeToBlack,
    Mugshot_End,
};

static const u8 sMugshotsTrainerPicIDsTable[MUGSHOTS_COUNT] =
{
    [MUGSHOT_LORELEI] = TRAINER_PIC_ELITE_FOUR_LORELEI,
    [MUGSHOT_BRUNO]   = TRAINER_PIC_ELITE_FOUR_BRUNO,
    [MUGSHOT_AGATHA]  = TRAINER_PIC_ELITE_FOUR_AGATHA,
    [MUGSHOT_LANCE]   = TRAINER_PIC_ELITE_FOUR_LANCE,
    [MUGSHOT_BLUE]    = TRAINER_PIC_CHAMPION_RIVAL,
    [MUGSHOT_OAK]     = TRAINER_PIC_PROFESSOR_OAK,
    [MUGSHOT_RIVAL_EARLY] = TRAINER_PIC_RIVAL_EARLY,
    [MUGSHOT_RIVAL_LATE]  = TRAINER_PIC_RIVAL_LATE,
    [MUGSHOT_GYM_LEADER]  = TRAINER_PIC_LEADER_BROCK, // replaced by the opponent's own pic
};

static const s16 sMugshotsOpponentRotationScales[MUGSHOTS_COUNT][2] =
{
    [MUGSHOT_LORELEI] = {0x200, 0x200},
    [MUGSHOT_BRUNO]   = {0x200, 0x200},
    [MUGSHOT_AGATHA]  = {0x200, 0x200},
    [MUGSHOT_LANCE]   = {0x200, 0x200},
    [MUGSHOT_BLUE]    = {0x200, 0x200},
    [MUGSHOT_OAK]     = {0x200, 0x200},
    [MUGSHOT_RIVAL_EARLY] = {0x200, 0x200},
    [MUGSHOT_RIVAL_LATE]  = {0x200, 0x200},
    [MUGSHOT_GYM_LEADER]  = {0x200, 0x200},
};

static const s16 sMugshotsOpponentCoords[MUGSHOTS_COUNT][2] =
{
    [MUGSHOT_LORELEI] = {  -8,  0 },
    [MUGSHOT_BRUNO]   = { -10,  0 },
    [MUGSHOT_AGATHA]  = {   0,  0 },
    [MUGSHOT_LANCE]   = { -32,  0 },
    [MUGSHOT_BLUE]    = {   0,  0 },
    [MUGSHOT_OAK]     = {  -6,  0 },
    [MUGSHOT_RIVAL_EARLY] = {   0,  0 },
    [MUGSHOT_RIVAL_LATE]  = {   0,  0 },
    [MUGSHOT_GYM_LEADER]  = {   0,  0 },
};

static const TransitionSpriteCallback sMugshotTrainerPicFuncs[] =
{
    MugshotTrainerPic_Pause,
    MugshotTrainerPic_Init,
    MugshotTrainerPic_Slide,
    MugshotTrainerPic_SlideSlow,
    MugshotTrainerPic_Pause,
    MugshotTrainerPic_SlideOffscreen,
    MugshotTrainerPic_Pause,
};

// One element per slide direction.
// Sign of acceleration is opposite speed, so slide decelerates.
static const s16 sTrainerPicSlideSpeeds[] = {12, -12};
static const s16 sTrainerPicSlideAccels[] = {-1,   1};

static const TransitionStateFunc sSlice_Funcs[] =
{
    Slice_Init,
    Slice_Main,
    Slice_End,
};

static const TransitionStateFunc sWhiteBarsFade_Funcs[] =
{
    WhiteBarsFade_Init,
    WhiteBarsFade_StartBars,
    WhiteBarsFade_WaitBars,
    WhiteBarsFade_BlendToBlack,
    WhiteBarsFade_End,
};

#define NUM_WHITE_BARS 6
#define WHITE_BAR_HEIGHT (1 + DISPLAY_HEIGHT / NUM_WHITE_BARS)
static const u16 sWhiteBarsFade_StartDelays[NUM_WHITE_BARS] = {0, 9, 15, 6, 12, 3};

static const TransitionStateFunc sGridSquares_Funcs[] =
{
    GridSquares_Init,
    GridSquares_Main,
    GridSquares_End,
};

static const TransitionStateFunc sAngledWipes_Funcs[] =
{
    AngledWipes_Init,
    AngledWipes_SetWipeData,
    AngledWipes_DoWipe,
    AngledWipes_TryEnd,
    AngledWipes_StartNext,
};

#define NUM_ANGLED_WIPES 7

static const s16 sAngledWipes_MoveData[NUM_ANGLED_WIPES][5] =
{
// startX          startY          endX            endY            yDirection
    {56,            0,              0,              DISPLAY_HEIGHT, 0},
    {104,           DISPLAY_HEIGHT, DISPLAY_WIDTH,  88,             1},
    {DISPLAY_WIDTH, 72,             56,             0,              1},
    {0,             32,             144,            DISPLAY_HEIGHT, 0},
    {144,           DISPLAY_HEIGHT, 184,            0,              1},
    {56,            0,              168,            DISPLAY_HEIGHT, 0},
    {168,           DISPLAY_HEIGHT, 48,             0,              1},
};

static const s16 sAngledWipes_EndDelays[NUM_ANGLED_WIPES] = { 1, 1, 1, 1, 1, 1, 0 };

static const TransitionStateFunc sTransitionIntroFuncs[] =
{
    TransitionIntro_FadeToGray,
    TransitionIntro_FadeFromGray,
};

static const struct SpriteFrameImage sSpriteImage_Pokeball[] =
{
    {
        .data = sSlidingPokeball_Gfx, 
        .size = sizeof(sSlidingPokeball_Gfx),
    },
};

static const union AnimCmd sSpriteAnim_Pokeball[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

static const union AnimCmd *const sSpriteAnimTable_Pokeball[] = { sSpriteAnim_Pokeball };

static const union AffineAnimCmd sSpriteAffineAnim_Pokeball1[] =
{
    AFFINEANIMCMD_FRAME(0, 0, -4, 1),
    AFFINEANIMCMD_JUMP(0),
};

static const union AffineAnimCmd sSpriteAffineAnim_Pokeball2[] =
{
    AFFINEANIMCMD_FRAME(0, 0, 4, 1),
    AFFINEANIMCMD_JUMP(0),
};

static const union AffineAnimCmd *const sSpriteAffineAnimTable_Pokeball[] =
{
    sSpriteAffineAnim_Pokeball1,
    sSpriteAffineAnim_Pokeball2,
};

static const struct SpriteTemplate sSpriteTemplate_Pokeball =
{
    .tileTag = TAG_NONE,
    .paletteTag = FLDEFF_PAL_TAG_POKEBALL_TRAIL,
    .oam = &gObjectEventBaseOam_32x32,
    .anims = sSpriteAnimTable_Pokeball,
    .images = sSpriteImage_Pokeball,
    .affineAnims = sSpriteAffineAnimTable_Pokeball,
    .callback = SpriteCB_FldEffPokeballTrail,
};

static const struct OamData sOam_UnusedBrendanLass =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = 0,
    .mosaic = FALSE,
    .bpp = 0,
    .shape = SPRITE_SHAPE(64x64),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(64x64),
    .tileNum = 0,
    .priority = 0,
    .paletteNum = 0,
    .affineParam = 0,
};

static const struct SpriteFrameImage sImageTable_UnusedBrendan[] =
{
    {
        .data = sUnusedBrendan_Gfx,
        .size = sizeof(sUnusedBrendan_Gfx),
    },
};

static const struct SpriteFrameImage sImageTable_UnusedLass[] =
{
    {
        .data = sUnusedLass_Gfx,
        .size = sizeof(sUnusedLass_Gfx),
    },
};

static const union AnimCmd sSpriteAnim_UnusedBrendanLass[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

static const union AnimCmd *const sSpriteAnimTable_UnusedBrendanLass[] = { sSpriteAnim_UnusedBrendanLass };

static const struct SpriteTemplate sSpriteTemplate_UnusedBrendanLass[] =
{
    {
        .tileTag = TAG_NONE,
        .paletteTag = PALTAG_UNUSED_MUGSHOT,
        .oam = &sOam_UnusedBrendanLass,
        .anims = sSpriteAnimTable_UnusedBrendanLass,
        .images = sImageTable_UnusedBrendan,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_MugshotTrainerPic,
    },
    {
        .tileTag = TAG_NONE,
        .paletteTag = PALTAG_UNUSED_MUGSHOT,
        .oam = &sOam_UnusedBrendanLass,
        .anims = sSpriteAnimTable_UnusedBrendanLass,
        .images = sImageTable_UnusedLass,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = SpriteCB_MugshotTrainerPic,
    },
};

// this palette is shared by big pokeball and sliding pokeball
static const u16 sFieldEffectPal_Pokeball[] = INCBIN_U16("graphics/battle_transitions/sliding_pokeball.gbapal");

const struct SpritePalette gSpritePalette_Pokeball =
{
    .data = sFieldEffectPal_Pokeball,
    .tag = FLDEFF_PAL_TAG_POKEBALL_TRAIL,
};

static const u16 sMugshotPal_Lorelei[] = INCBIN_U16("graphics/battle_transitions/lorelei_bg.gbapal");
static const u16 sMugshotPal_Bruno[] = INCBIN_U16("graphics/battle_transitions/bruno_bg.gbapal");
static const u16 sMugshotPal_Agatha[] = INCBIN_U16("graphics/battle_transitions/agatha_bg.gbapal");
static const u16 sMugshotPal_Lance[] = INCBIN_U16("graphics/battle_transitions/lance_bg.gbapal");
static const u16 sMugshotPal_Blue[] = INCBIN_U16("graphics/battle_transitions/blue_bg.gbapal");
static const u16 sMugshotPal_Red[] = INCBIN_U16("graphics/battle_transitions/red_bg.gbapal");
static const u16 sMugshotPal_Green[] = INCBIN_U16("graphics/battle_transitions/green_bg.gbapal");

static const u16 *const sOpponentMugshotsPals[MUGSHOTS_COUNT] =
{
    [MUGSHOT_LORELEI] = sMugshotPal_Lorelei,
    [MUGSHOT_BRUNO]   = sMugshotPal_Bruno,
    [MUGSHOT_AGATHA]  = sMugshotPal_Agatha,
    [MUGSHOT_LANCE]   = sMugshotPal_Lance,
    [MUGSHOT_BLUE]    = sMugshotPal_Blue,
    [MUGSHOT_OAK]     = sMugshotPal_Blue,
    [MUGSHOT_RIVAL_EARLY] = sMugshotPal_Blue,
    [MUGSHOT_RIVAL_LATE]  = sMugshotPal_Blue,
    [MUGSHOT_GYM_LEADER]  = sMugshotPal_Blue,
};

static const u16 *const sPlayerMugshotsPals[GENDER_COUNT] =
{
    [MALE]   = sMugshotPal_Red,
    [FEMALE] = sMugshotPal_Green,
};

static const u16 sUnusedTrainerPalette[] = INCBIN_U16("graphics/battle_transitions/unused_trainer.gbapal");

static const struct SpritePalette sSpritePalette_UnusedTrainer =
{
    .data = sUnusedTrainerPalette, 
    .tag = PALTAG_UNUSED_MUGSHOT,
};

static const u16 sBigPokeball_Tilemap[] = INCBIN_U16("graphics/battle_transitions/big_pokeball_tilemap.bin");
static const u16 sMugshotsTilemap[] = INCBIN_U16("graphics/battle_transitions/vsbar_tilemap.bin");

void BattleTransition_StartOnField(u8 transitionId)
{
    sTransitionData = AllocZeroed(sizeof(*sTransitionData));
    gMain.callback2 = CB2_OverworldBasic;
    // Remove object event shadows: frees sprite slots for the transition
    // and avoids odd-looking shadows while the transition changes blending
    gWeatherPtr->noShadows = TRUE;
    LaunchBattleTransitionTask(transitionId);
}

// Unused
static void BattleTransition_Start(u8 transitionId)
{
    LaunchBattleTransitionTask(transitionId);
}

#define tTransitionId   data[1]
#define tTransitionDone data[15]

bool8 IsBattleTransitionDone(void)
{
    u8 taskId = FindTaskIdByFunc(Task_BattleTransition);
    if (gTasks[taskId].tTransitionDone)
    {
        InitTransitionData();
        FREE_AND_SET_NULL(sTransitionData);
        DestroyTask(taskId);
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

static void LaunchBattleTransitionTask(u8 transitionId)
{
    u8 taskId = CreateTask(Task_BattleTransition, 2);
    gTasks[taskId].tTransitionId = transitionId;
}

static void Task_BattleTransition(u8 taskId)
{
    while (sTaskHandlers[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 Transition_StartIntro(struct Task *task)
{
    SetWeatherScreenFadeOut();
    CpuCopy32(gPlttBufferFaded, gPlttBufferUnfaded, PLTT_SIZE);
    if(gSaveBlock2Ptr->optionsBattleTransitions && !IsMugshotTransition(task->tTransitionId))
    {   // Instantly cuts to black and skips battle transition if optionsBattleTransitions is On.
        // Doesn't skip if a mugshot battle transition should be happening, for the cool factor.
        palette_bg_faded_fill_black();
        task->tState = 3;
        return TRUE;
    }
    if (sTasks_Intro[task->tTransitionId] != NULL)
    {
        CreateTask(sTasks_Intro[task->tTransitionId], 4);
        task->tState++;
        return FALSE;
    }
    else
    {
        task->tState = 2;
        return TRUE;
    }
}

static bool8 Transition_WaitForIntro(struct Task *task)
{
    if (FindTaskIdByFunc(sTasks_Intro[task->tTransitionId]) == TASK_NONE)
    {
        task->tState++;
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

static bool8 Transition_StartMain(struct Task *task)
{
    CreateTask(sTasks_Main[task->tTransitionId], 0);
    task->tState++;
    return FALSE;
}

static bool8 Transition_WaitForMain(struct Task *task)
{
    task->tTransitionDone = FALSE;
    if (FindTaskIdByFunc(sTasks_Main[task->tTransitionId]) == TASK_NONE)
        task->tTransitionDone = TRUE;
    return FALSE;
}

#undef tTransitionId
#undef tTransitionDone

static void Task_Intro(u8 taskId)
{
    if (gTasks[taskId].tState == 0)
    {
        gTasks[taskId].tState++;
        CreateIntroTask(0, 0, 2, 2, 2);
    }
    else if (IsIntroTaskDone())
    {
        DestroyTask(taskId);
    }
}

//--------------------
// B_TRANSITION_BLUR
//--------------------

#define tDelay   data[1]
#define tCounter data[2]

static void Task_Blur(u8 taskId)
{
    while (sBlur_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 Blur_Init(struct Task *task)
{
    SetGpuReg(REG_OFFSET_MOSAIC, 0);
    SetGpuRegBits(REG_OFFSET_BG1CNT, BGCNT_MOSAIC);
    SetGpuRegBits(REG_OFFSET_BG2CNT, BGCNT_MOSAIC);
    SetGpuRegBits(REG_OFFSET_BG3CNT, BGCNT_MOSAIC);
    task->tState++;
    return TRUE;
}

static bool8 Blur_Main(struct Task *task)
{
    if (task->tDelay != 0)
    {
        task->tDelay--;
    }
    else
    {
        task->tDelay = 2;
        if (++task->tCounter == 10)
            BeginNormalPaletteFade(PALETTES_ALL, -1, 0, 16, RGB_BLACK);
        SetGpuReg(REG_OFFSET_MOSAIC, (task->tCounter & 0xF) + ((task->tCounter & 0xF) << 4));
        if (task->tCounter > 14)
            task->tState++;
    }
    return FALSE;
}

static bool8 Blur_End(struct Task *task)
{
    if (!gPaletteFade.active)
        DestroyTask(FindTaskIdByFunc(Task_Blur));
    return FALSE;
}

#undef tDelay
#undef tCounter

//--------------------
// B_TRANSITION_SWIRL
//--------------------

#define tSinIndex  data[1]
#define tAmplitude data[2]

static void Task_Swirl(u8 taskId)
{
    while (sSwirl_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 Swirl_Init(struct Task *task)
{
    InitTransitionData();
    ScanlineEffect_Clear();
    BeginNormalPaletteFade(PALETTES_ALL, 4, 0, 16, RGB_BLACK);
    SetSinWave(gScanlineEffectRegBuffers[1], sTransitionData->cameraX, 0, 2, 0, DISPLAY_HEIGHT);
    SetVBlankCallback(VBlankCB_Swirl);
    SetHBlankCallback(HBlankCB_Swirl);
    EnableInterrupts(INTR_FLAG_VBLANK | INTR_FLAG_HBLANK);
    task->tState++;
    return FALSE;
}

static bool8 Swirl_End(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    task->tSinIndex += 4;
    task->tAmplitude += 8;
    SetSinWave(gScanlineEffectRegBuffers[0], sTransitionData->cameraX, task->tSinIndex, 2, task->tAmplitude, 160);
    if (!gPaletteFade.active)
        DestroyTask(FindTaskIdByFunc(Task_Swirl));
    sTransitionData->vblankDma++;
    return FALSE;
}

static void VBlankCB_Swirl(void)
{
    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], 320);
}

static void HBlankCB_Swirl(void)
{
    s16 offset = gScanlineEffectRegBuffers[1][REG_VCOUNT];
    
    REG_BG1HOFS = offset;
    REG_BG2HOFS = offset;
    REG_BG3HOFS = offset;
}

#undef tSinIndex
#undef tAmplitude

//----------------------
// B_TRANSITION_SHUFFLE
//----------------------

#define tSinVal    data[1]
#define tAmplitude data[2]

static void Task_Shuffle(u8 taskId)
{
    while (sShuffle_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 Shuffle_Init(struct Task *task)
{
    InitTransitionData();
    ScanlineEffect_Clear();
    BeginNormalPaletteFade(PALETTES_ALL, 4, 0, 16, RGB_BLACK);
    memset(gScanlineEffectRegBuffers[1], sTransitionData->cameraY, DISPLAY_HEIGHT * 2);
    SetVBlankCallback(VBlankCB_Shuffle);
    SetHBlankCallback(HBlankCB_Shuffle);
    EnableInterrupts(INTR_FLAG_VBLANK | INTR_FLAG_HBLANK);
    task->tState++;
    return FALSE;
}

static bool8 Shuffle_End(struct Task *task)
{
    u32 i;
    u16 sinVal, amplitude;

    sTransitionData->vblankDma = FALSE;
    sinVal = task->tSinVal;
    amplitude = task->tAmplitude >> 8;
    task->tSinVal += 4224;
    task->tAmplitude += 384;

    for (i = 0; i < DISPLAY_HEIGHT; i++, sinVal += 4224)
        gScanlineEffectRegBuffers[0][i] = sTransitionData->cameraY + Sin(sinVal / 256, amplitude);

    if (!gPaletteFade.active)
        DestroyTask(FindTaskIdByFunc(Task_Shuffle));
    sTransitionData->vblankDma++;
    return FALSE;
}

static void VBlankCB_Shuffle(void)
{
    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], 320);
}

static void HBlankCB_Shuffle(void)
{
    s16 offset = gScanlineEffectRegBuffers[1][REG_VCOUNT];
    
    REG_BG1VOFS = offset;
    REG_BG2VOFS = offset;
    REG_BG3VOFS = offset;
}

#undef tSinVal
#undef tAmplitude

//------------------------------------------------------------------------
// B_TRANSITION_BIG_POKEBALL
//
// In Emerald, the "PatternWeave" effect of this transition is used
// by multiple different transitions. In FRLG it's unique to this one.
//------------------------------------------------------------------------

#define tBlendTarget1 data[1]
#define tBlendTarget2 data[2]
#define tBlendDelay   data[3]

// Data 1-3 change purpose for PatternWeave_CircularMask
#define tRadius      data[1]
#define tRadiusDelta data[2]
#define tVBlankSet   data[3]

#define tSinIndex     data[4]
#define tAmplitude    data[5]
#define tEndDelay     data[8]

static void Task_BigPokeball(u8 taskId)
{
    while (sBigPokeball_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

// Separate function in Emerald
#define InitPatternWeaveTransition(task) \
{ \
    u16 i; \
    InitTransitionData(); \
    ScanlineEffect_Clear(); \
    (task)->tBlendTarget1 = 16; \
    (task)->tBlendTarget2 = 0; \
    (task)->tSinIndex = 0; \
    (task)->tAmplitude = 0x4000; \
    sTransitionData->winIn = WININ_WIN0_ALL; \
    sTransitionData->winOut = 0; \
    sTransitionData->win0H = DISPLAY_WIDTH; \
    sTransitionData->win0V = DISPLAY_HEIGHT; \
    sTransitionData->bldCnt = BLDCNT_TGT1_BG0 | BLDCNT_EFFECT_BLEND | BLDCNT_TGT2_ALL; \
    sTransitionData->bldAlpha = BLDALPHA_BLEND((task)->tBlendTarget2, (task)->tBlendTarget1); \
    for (i = 0; i < DISPLAY_HEIGHT; i++) \
        gScanlineEffectRegBuffers[1][i] = DISPLAY_WIDTH; \
    SetVBlankCallback(VBlankCB_PatternWeave); \
}

static bool8 BigPokeball_Init(struct Task *task)
{
    u16 *tilemap, *tileset;

    InitPatternWeaveTransition(task);
    GetBg0TilesDst(&tilemap, &tileset);
    CpuFill16(0, tilemap, BG_SCREEN_SIZE);
    CpuCopy16(sBigPokeball_Gfx, tileset, sizeof(sBigPokeball_Gfx));
    LoadPalette(sFieldEffectPal_Pokeball, BG_PLTT_ID(15), sizeof(sFieldEffectPal_Pokeball));
    task->tState++;
    return FALSE;
}

static void Task_TeamRocket(u8 taskId)
{
    while (sTeamRocket_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 TeamRocket_Init(struct Task *task)
{
    u16 *tilemap, *tileset;

    task->tEndDelay = 30;
    InitPatternWeaveTransition(task);
    GetBg0TilesDst(&tilemap, &tileset);
    CpuFill16(0, tilemap, BG_SCREEN_SIZE);
    CpuCopy16(sTeamRocket_Gfx, tileset, sizeof(sTeamRocket_Gfx));
    LoadPalette(sTeamRocket_Pal, BG_PLTT_ID(15), PLTT_SIZE_4BPP);
    task->tState++;
    return FALSE;
}

static bool8 TeamRocket_SetGfx(struct Task *task)
{
    s16 i, j;
    u16 *tilemap, *tileset;

    GetBg0TilesDst(&tilemap, &tileset);
    for (i = 0; i < 20; i++)
        for (j = 0; j < 30; j++)
            SET_TILE(tilemap, i, j, sTeamRocket_Tilemap[i * 32 + j]);

    SetSinWave(gScanlineEffectRegBuffers[0], 0, task->tSinIndex, 132, task->tAmplitude, DISPLAY_HEIGHT);
    task->tState++;
    return TRUE;
}

// Keep the emblem on screen for a moment before the circular mask closes,
// like Emerald's FramesCountdown. Keeps the PatternWeave_FinishAppear setup.
static bool8 TeamRocket_Hold(struct Task *task)
{
    if (--task->tEndDelay == 0)
        task->tState++;
    return FALSE;
}

//----------------------------------------------------------------
// Legendary silhouettes (Articuno, Zapdos, Moltres, Mew)
// The silhouette appears like the Team Rocket emblem, then the
// vanilla transition of that legendary finishes it (Blur / Grid Squares)
//----------------------------------------------------------------

#define tSilhouetteId  data[10]
#define tFinishDelay   data[11]
#define tFinishCounter data[12]

enum {
    SILHOUETTE_ARTICUNO,
    SILHOUETTE_ZAPDOS,
    SILHOUETTE_MOLTRES,
    SILHOUETTE_MEW,
};

struct LegendSilhouette
{
    const u32 *gfx;
    u16 gfxSize;
    const u16 *tilemap;
    const u16 *pal;
};

static const u32 sLegendArticuno_Gfx[] = INCBIN_U32("graphics/battle_transitions/legend_articuno.4bpp");
static const u16 sLegendArticuno_Tilemap[] = INCBIN_U16("graphics/battle_transitions/legend_articuno.bin");
static const u16 sLegendArticuno_Pal[] = INCBIN_U16("graphics/battle_transitions/legend_articuno.gbapal");
static const u32 sLegendZapdos_Gfx[] = INCBIN_U32("graphics/battle_transitions/legend_zapdos.4bpp");
static const u16 sLegendZapdos_Tilemap[] = INCBIN_U16("graphics/battle_transitions/legend_zapdos.bin");
static const u16 sLegendZapdos_Pal[] = INCBIN_U16("graphics/battle_transitions/legend_zapdos.gbapal");
static const u32 sLegendMoltres_Gfx[] = INCBIN_U32("graphics/battle_transitions/legend_moltres.4bpp");
static const u16 sLegendMoltres_Tilemap[] = INCBIN_U16("graphics/battle_transitions/legend_moltres.bin");
static const u16 sLegendMoltres_Pal[] = INCBIN_U16("graphics/battle_transitions/legend_moltres.gbapal");
static const u32 sLegendMew_Gfx[] = INCBIN_U32("graphics/battle_transitions/legend_mew.4bpp");
static const u16 sLegendMew_Tilemap[] = INCBIN_U16("graphics/battle_transitions/legend_mew.bin");
static const u16 sLegendMew_Pal[] = INCBIN_U16("graphics/battle_transitions/legend_mew.gbapal");

static const struct LegendSilhouette sLegendSilhouettes[] =
{
    [SILHOUETTE_ARTICUNO] = {sLegendArticuno_Gfx, sizeof(sLegendArticuno_Gfx), sLegendArticuno_Tilemap, sLegendArticuno_Pal},
    [SILHOUETTE_ZAPDOS]   = {sLegendZapdos_Gfx,   sizeof(sLegendZapdos_Gfx),   sLegendZapdos_Tilemap,   sLegendZapdos_Pal},
    [SILHOUETTE_MOLTRES]  = {sLegendMoltres_Gfx,  sizeof(sLegendMoltres_Gfx),  sLegendMoltres_Tilemap,  sLegendMoltres_Pal},
    [SILHOUETTE_MEW]      = {sLegendMew_Gfx,      sizeof(sLegendMew_Gfx),      sLegendMew_Tilemap,      sLegendMew_Pal},
};

static bool8 Legend_Init(struct Task *task)
{
    const struct LegendSilhouette *sil = &sLegendSilhouettes[task->tSilhouetteId];
    u16 *tilemap, *tileset;

    task->tEndDelay = 30;
    InitPatternWeaveTransition(task);
    GetBg0TilesDst(&tilemap, &tileset);
    CpuFill16(0, tilemap, BG_SCREEN_SIZE);
    CpuCopy16(sil->gfx, tileset, sil->gfxSize);
    LoadPalette(sil->pal, BG_PLTT_ID(15), PLTT_SIZE_4BPP);
    task->tState++;
    return FALSE;
}

static bool8 Legend_SetGfx(struct Task *task)
{
    const u16 *src = sLegendSilhouettes[task->tSilhouetteId].tilemap;
    s16 i, j;
    u16 *tilemap, *tileset;

    GetBg0TilesDst(&tilemap, &tileset);
    for (i = 0; i < 20; i++)
        for (j = 0; j < 30; j++)
            SET_TILE(tilemap, i, j, src[i * 32 + j]);

    SetSinWave(gScanlineEffectRegBuffers[0], 0, task->tSinIndex, 132, task->tAmplitude, DISPLAY_HEIGHT);
    task->tState++;
    return TRUE;
}

// Stop the pattern weave effect, keeping the silhouette on screen
static bool8 Legend_StopWeave(struct Task *task)
{
    DmaStop(0);
    SetVBlankCallback(VBlankCB_BattleTransition);
    SetGpuReg(REG_OFFSET_BG0HOFS, 0);
    task->tFinishDelay = 0;
    task->tFinishCounter = 0;
    task->tState++;
    return TRUE;
}

// Vanilla Blur, also applied to the silhouette (BG0)
static bool8 Legend_BlurInit(struct Task *task)
{
    SetGpuReg(REG_OFFSET_MOSAIC, 0);
    SetGpuRegBits(REG_OFFSET_BG0CNT, BGCNT_MOSAIC);
    SetGpuRegBits(REG_OFFSET_BG1CNT, BGCNT_MOSAIC);
    SetGpuRegBits(REG_OFFSET_BG2CNT, BGCNT_MOSAIC);
    SetGpuRegBits(REG_OFFSET_BG3CNT, BGCNT_MOSAIC);
    task->tState++;
    return TRUE;
}

static bool8 Legend_BlurMain(struct Task *task)
{
    if (task->tFinishDelay != 0)
    {
        task->tFinishDelay--;
    }
    else
    {
        task->tFinishDelay = 2;
        if (++task->tFinishCounter == 10)
            BeginNormalPaletteFade(PALETTES_ALL, -1, 0, 16, RGB_BLACK);
        SetGpuReg(REG_OFFSET_MOSAIC, (task->tFinishCounter & 0xF) + ((task->tFinishCounter & 0xF) << 4));
        if (task->tFinishCounter > 14)
            task->tState++;
    }
    return FALSE;
}

static bool8 Legend_BlurEnd(struct Task *task)
{
    if (!gPaletteFade.active)
        DestroyTask(FindTaskIdByFunc(task->func));
    return FALSE;
}

// Vanilla Grid Squares, drawn on the empty tiles around the silhouette
static bool8 Legend_GridInit(struct Task *task)
{
    const struct LegendSilhouette *sil = &sLegendSilhouettes[task->tSilhouetteId];
    u16 gridTile = sil->gfxSize / TILE_SIZE_4BPP;
    u16 *tilemap, *tileset;
    s16 i, j;

    GetBg0TilesDst(&tilemap, &tileset);
    CpuCopy16(sGridSquare_Gfx, &tileset[gridTile * (TILE_SIZE_4BPP / 2)], TILE_SIZE_4BPP);
    LoadPalette(sFieldEffectPal_Pokeball, BG_PLTT_ID(14), sizeof(sFieldEffectPal_Pokeball));
    for (i = 0; i < 32; i++)
        for (j = 0; j < 32; j++)
            if ((tilemap[i * 32 + j] & 0x3FF) == 0)
                tilemap[i * 32 + j] = gridTile | (14 << 12);
    task->tState++;
    return FALSE;
}

static bool8 Legend_GridMain(struct Task *task)
{
    const struct LegendSilhouette *sil = &sLegendSilhouettes[task->tSilhouetteId];
    u16 gridTile = sil->gfxSize / TILE_SIZE_4BPP;
    u16 *tilemap, *tileset;

    if (task->tFinishDelay == 0)
    {
        GetBg0TilesDst(&tilemap, &tileset);
        task->tFinishDelay = 3;
        task->tFinishCounter++;
        CpuCopy16(&sGridSquare_Gfx[task->tFinishCounter * 8], &tileset[gridTile * (TILE_SIZE_4BPP / 2)], TILE_SIZE_4BPP);
        if (task->tFinishCounter > 13)
        {
            task->tState++;
            task->tFinishDelay = 16;
        }
    }
    task->tFinishDelay--;
    return FALSE;
}

static bool8 Legend_GridEnd(struct Task *task)
{
    if (--task->tFinishDelay == 0)
    {
        FadeScreenBlack();
        DestroyTask(FindTaskIdByFunc(task->func));
    }
    return FALSE;
}

static const TransitionStateFunc sLegendBlur_Funcs[] =
{
    Legend_Init,
    Legend_SetGfx,
    PatternWeave_Blend1,
    PatternWeave_Blend2,
    PatternWeave_FinishAppear,
    TeamRocket_Hold,
    Legend_StopWeave,
    Legend_BlurInit,
    Legend_BlurMain,
    Legend_BlurEnd,
};

static const TransitionStateFunc sLegendGrid_Funcs[] =
{
    Legend_Init,
    Legend_SetGfx,
    PatternWeave_Blend1,
    PatternWeave_Blend2,
    PatternWeave_FinishAppear,
    TeamRocket_Hold,
    Legend_StopWeave,
    Legend_GridInit,
    Legend_GridMain,
    Legend_GridEnd,
};

static void Task_LegendArticuno(u8 taskId)
{
    gTasks[taskId].tSilhouetteId = SILHOUETTE_ARTICUNO;
    while (sLegendBlur_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static void Task_LegendZapdos(u8 taskId)
{
    gTasks[taskId].tSilhouetteId = SILHOUETTE_ZAPDOS;
    while (sLegendBlur_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static void Task_LegendMoltres(u8 taskId)
{
    gTasks[taskId].tSilhouetteId = SILHOUETTE_MOLTRES;
    while (sLegendBlur_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static void Task_LegendMew(u8 taskId)
{
    gTasks[taskId].tSilhouetteId = SILHOUETTE_MEW;
    while (sLegendGrid_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

#undef tSilhouetteId
#undef tFinishDelay
#undef tFinishCounter

static bool8 BigPokeball_SetGfx(struct Task *task)
{
    s16 i, j;
    u16 *tilemap, *tileset;
    const u16 *bigPokeballMap = sBigPokeball_Tilemap;

    GetBg0TilesDst(&tilemap, &tileset);
    for (i = 0; i < 20; i++)
        for (j = 0; j < 30; j++, bigPokeballMap++)
            SET_TILE(tilemap, i, j, *bigPokeballMap);

    SetSinWave(gScanlineEffectRegBuffers[0], 0, task->tSinIndex, 132, task->tAmplitude, DISPLAY_HEIGHT);
    task->tState++;
    return TRUE;
}

static bool8 PatternWeave_Blend1(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    if (task->tBlendDelay == 0 || --task->tBlendDelay == 0)
    {
        task->tBlendTarget2++;
        task->tBlendDelay = 1; // Broken logic. This makes the condition always TRUE.
    }
    sTransitionData->bldAlpha = BLDALPHA_BLEND(task->tBlendTarget2, task->tBlendTarget1);
    // Increment eva until it reaches 50% coeff
    if (task->tBlendTarget2 > 15)
        task->tState++;
    task->tSinIndex += 12;
    task->tAmplitude -= 384;
    // Assign a very high frequency value so that 2 adjacent values in gScanlineEffectRegBuffers[0] will have different sign. 
    SetSinWave(gScanlineEffectRegBuffers[0], 0, task->tSinIndex, 132, task->tAmplitude >> 8, DISPLAY_HEIGHT);
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 PatternWeave_Blend2(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    if (task->tBlendDelay == 0 || --task->tBlendDelay == 0)
    {
        task->tBlendTarget1--;
        task->tBlendDelay = 2;
    }
    sTransitionData->bldAlpha = BLDALPHA_BLEND(task->tBlendTarget2, task->tBlendTarget1);
    if (task->tBlendTarget1 == 0)
        task->tState++;
    if (task->tAmplitude > 0)
    {
        task->tSinIndex += 12;
        task->tAmplitude -= 384;
    }
    else
    {
        task->tAmplitude = 0;
    }
    SetSinWave(gScanlineEffectRegBuffers[0], 0, task->tSinIndex, 132, task->tAmplitude >> 8, DISPLAY_HEIGHT);
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 PatternWeave_FinishAppear(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    if (task->tAmplitude > 0)
    {
        task->tSinIndex += 12;
        task->tAmplitude -= 384;
    }
    else
    {
        task->tAmplitude = 0;
    }
    SetSinWave(gScanlineEffectRegBuffers[0], 0, task->tSinIndex, 132, task->tAmplitude >> 8, DISPLAY_HEIGHT);
    if (task->tAmplitude <= 0)
    {
        task->tState++;
        task->tRadius = DISPLAY_HEIGHT;
        task->tRadiusDelta = 1 << 8;
        task->tVBlankSet = FALSE;
    }
    sTransitionData->vblankDma++;
    return FALSE;
}

// Do a shrinking circular mask to go to a black screen after the pattern appears.
static bool8 PatternWeave_CircularMask(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    if (task->tRadiusDelta < (8 << 8))
        task->tRadiusDelta += (1 << 8);
    if (task->tRadius != 0)
    {
        task->tRadius -= (task->tRadiusDelta >> 8);
        if (task->tRadius < 0)
            task->tRadius = 0;
    }
    SetCircularMask(gScanlineEffectRegBuffers[0], DISPLAY_WIDTH / 2, DISPLAY_HEIGHT / 2, task->tRadius);
    if (task->tRadius == 0)
    {
        DmaStop(0);
        FadeScreenBlack();
        if (FindTaskIdByFunc(Task_TeamRocket) != TASK_NONE)
            DestroyTask(FindTaskIdByFunc(Task_TeamRocket));
        else
            DestroyTask(FindTaskIdByFunc(Task_BigPokeball)); // FindTaskIdByFunc(task->func) in Emerald to accomdate other functions
    }
    if (!task->tVBlankSet)
    {
        task->tVBlankSet++;
        SetVBlankCallback(VBlankCB_CircularMask);
    }
    sTransitionData->vblankDma++;
    return FALSE;
}

static void VBlankCB_SetWinAndBlend(void)
{
    DmaStop(0);
    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], 320);
    SetGpuReg(REG_OFFSET_WININ, sTransitionData->winIn);
    SetGpuReg(REG_OFFSET_WINOUT, sTransitionData->winOut);
    SetGpuReg(REG_OFFSET_WIN0V, sTransitionData->win0V);
    SetGpuReg(REG_OFFSET_BLDCNT, sTransitionData->bldCnt);
    SetGpuReg(REG_OFFSET_BLDALPHA, sTransitionData->bldAlpha);
}

static void VBlankCB_PatternWeave(void)
{
    VBlankCB_SetWinAndBlend();
    DmaSet(0, gScanlineEffectRegBuffers[1], &REG_BG0HOFS, B_TRANS_DMA_FLAGS);
}

static void VBlankCB_CircularMask(void)
{
    VBlankCB_SetWinAndBlend();
    DmaSet(0, gScanlineEffectRegBuffers[1], &REG_WIN0H, B_TRANS_DMA_FLAGS);
}

#undef tAmplitude
#undef tSinIndex
#undef tBlendTarget1
#undef tBlendTarget2
#undef tRadius
#undef tRadiusDelta
#undef tVBlankSet

//------------------------------
// B_TRANSITION_POKEBALLS_TRAIL
//------------------------------

#define sSide  data[0]
#define sDelay data[1]
#define sPrevX data[2]

static void Task_PokeballsTrail(u8 taskId)
{
    while (sPokeballsTrail_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 PokeballsTrail_Init(struct Task *task)
{
    u16 *tilemap, *tileset;

    GetBg0TilesDst(&tilemap, &tileset);
    CpuCopy16(sSlidingPokeball_Tilemap, tileset, sizeof(sSlidingPokeball_Tilemap));
    CpuFill32(0, tilemap, BG_SCREEN_SIZE);
    LoadPalette(sFieldEffectPal_Pokeball, BG_PLTT_ID(15), sizeof(sFieldEffectPal_Pokeball));
    task->tState++;
    return FALSE;
}

static bool8 PokeballsTrail_Main(struct Task *task)
{
    s16 i, side;
    s16 startX[ARRAY_COUNT(sPokeballsTrail_StartXCoords)];
    s16 delays[ARRAY_COUNT(sPokeballsTrail_Delays)];
    memcpy(startX, sPokeballsTrail_StartXCoords, sizeof(sPokeballsTrail_StartXCoords));
    memcpy(delays, sPokeballsTrail_Delays, sizeof(sPokeballsTrail_Delays));

    // Randomly pick which side the first ball should start on.
    // The side is then flipped for each subsequent ball.
    side = Random() & 1;
    for (i = 0; i < NUM_POKEBALL_TRAILS; i++, side ^= 1)
    {
        gFieldEffectArguments[0] = startX[side];    // x
        gFieldEffectArguments[1] = (i * 32) + 16;   // y
        gFieldEffectArguments[2] = side;
        gFieldEffectArguments[3] = delays[i];
        FieldEffectStart(FLDEFF_POKEBALL);
    }
    task->tState++;
    return FALSE;
}

static bool8 PokeballsTrail_End(struct Task *task)
{
    if (!FieldEffectActiveListContains(FLDEFF_POKEBALL))
    {
        FadeScreenBlack();
        DestroyTask(FindTaskIdByFunc(Task_PokeballsTrail));
    }
    return FALSE;
}

bool8 FldEff_PokeballTrail(void)
{
    u8 spriteId = CreateSpriteAtEnd(&sSpriteTemplate_Pokeball, gFieldEffectArguments[0], gFieldEffectArguments[1], 0);
    
    gSprites[spriteId].oam.priority = 0;
    gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
    gSprites[spriteId].sSide = gFieldEffectArguments[2];
    gSprites[spriteId].sDelay = gFieldEffectArguments[3];
    gSprites[spriteId].sPrevX = -1;
    InitSpriteAffineAnim(&gSprites[spriteId]);
    StartSpriteAffineAnim(&gSprites[spriteId], gFieldEffectArguments[2]);
    return FALSE;
}

static void SpriteCB_FldEffPokeballTrail(struct Sprite *sprite)
{
    s16 speeds[ARRAY_COUNT(sPokeballsTrail_Speeds)];
    memcpy(speeds, sPokeballsTrail_Speeds, sizeof(sPokeballsTrail_Speeds));

    if (sprite->sDelay)
    {
        sprite->sDelay--;
    }
    else
    {
        if (sprite->x >= 0 && sprite->x <= DISPLAY_WIDTH)
        {
            // Set Pokéball position
            s16 posX = sprite->x >> 3;
            s16 posY = sprite->y >> 3;

            // If Pokéball moved forward clear trail behind it
            if (posX != sprite->sPrevX)
            {
                u16 *ptr;

                sprite->sPrevX = posX;
                ptr = (u16 *)BG_SCREEN_ADDR((GetGpuReg(REG_OFFSET_BG0CNT) >> 8) & 0x1F);
                SET_TILE(ptr, posY - 2, posX, 1);
                SET_TILE(ptr, posY - 1, posX, 1);
                SET_TILE(ptr, posY - 0, posX, 1);
                SET_TILE(ptr, posY + 1, posX, 1);
            }
        }
        sprite->x += speeds[sprite->sSide];
        if (sprite->x < -15 || sprite->x > DISPLAY_WIDTH + 15)
            FieldEffectStop(sprite, FLDEFF_POKEBALL);
    }
}

#undef sSide
#undef sDelay
#undef sPrevX

//-----------------------------
// B_TRANSITION_CLOCKWISE_WIPE
//-----------------------------

static void Task_ClockwiseWipe(u8 taskId)
{
    while (sClockwiseWipe_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 ClockwiseWipe_Init(struct Task *task)
{
    u32 i;

    InitTransitionData();
    ScanlineEffect_Clear();
    sTransitionData->winIn = 0;
    sTransitionData->winOut = WINOUT_WIN01_ALL;
    sTransitionData->win0H = WIN_RANGE(DISPLAY_WIDTH, DISPLAY_WIDTH + 1);
    sTransitionData->win0V = DISPLAY_HEIGHT;
    for (i = 0; i < DISPLAY_HEIGHT; i++)
        gScanlineEffectRegBuffers[1][i] = WIN_RANGE(DISPLAY_WIDTH + 3, DISPLAY_WIDTH + 4);
    SetVBlankCallback(VBlankCB_ClockwiseWipe);
    sTransitionData->tWipeEndX = DISPLAY_WIDTH / 2;
    task->tState++;
    return TRUE;
}

static bool8 ClockwiseWipe_TopRight(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    InitBlackWipe(sTransitionData->data, DISPLAY_WIDTH / 2, DISPLAY_HEIGHT / 2, sTransitionData->tWipeEndX, -1, 1, 1);
    do
    {
        gScanlineEffectRegBuffers[0][sTransitionData->tWipeCurrY] = WIN_RANGE(DISPLAY_WIDTH / 2, sTransitionData->tWipeCurrX + 1);
    }
    while (!UpdateBlackWipe(sTransitionData->data, TRUE, TRUE));

    sTransitionData->tWipeEndX += 32;
    if (sTransitionData->tWipeEndX >= DISPLAY_WIDTH)
    {
        sTransitionData->tWipeEndY = 0;
        task->tState++;
    }
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 ClockwiseWipe_Right(struct Task *task)
{
    s16 start, end;
    vu8 finished = FALSE;

    sTransitionData->vblankDma = FALSE;
    InitBlackWipe(sTransitionData->data, DISPLAY_WIDTH / 2, DISPLAY_HEIGHT / 2, DISPLAY_WIDTH, sTransitionData->tWipeEndY, 1, 1);
    while (TRUE)
    {
        start = DISPLAY_WIDTH / 2;
        end = sTransitionData->tWipeCurrX + 1;
        if (sTransitionData->tWipeEndY >= DISPLAY_HEIGHT / 2)
        {
            start = sTransitionData->tWipeCurrX;
            end = DISPLAY_WIDTH;
        }
        gScanlineEffectRegBuffers[0][sTransitionData->tWipeCurrY] = WIN_RANGE2(start, end);
        if (finished)
            break;
        finished = UpdateBlackWipe(sTransitionData->data, TRUE, TRUE);
    }
    sTransitionData->tWipeEndY += 16;
    if (sTransitionData->tWipeEndY >= DISPLAY_HEIGHT)
    {
        sTransitionData->tWipeEndX = DISPLAY_WIDTH;
        task->tState++;
    }
    else
    {
        while (sTransitionData->tWipeCurrY < sTransitionData->tWipeEndY)
            gScanlineEffectRegBuffers[0][++sTransitionData->tWipeCurrY] = WIN_RANGE2(start, end);
    }
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 ClockwiseWipe_Bottom(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    InitBlackWipe(sTransitionData->data, DISPLAY_WIDTH / 2, DISPLAY_HEIGHT / 2, sTransitionData->tWipeEndX, DISPLAY_HEIGHT, 1, 1);
    do
    {
        gScanlineEffectRegBuffers[0][sTransitionData->tWipeCurrY] = (sTransitionData->tWipeCurrX << 8) | DISPLAY_WIDTH;
    }
    while (!UpdateBlackWipe(sTransitionData->data, TRUE, TRUE));
    sTransitionData->tWipeEndX -= 32;
    if (sTransitionData->tWipeEndX <= 0)
    {
        sTransitionData->tWipeEndY = DISPLAY_HEIGHT;
        task->tState++;
    }
    sTransitionData->vblankDma++;
    return FALSE;
}

/*
 * BUG: The following 2 functions are incorrect. The animation after 
 * the rotation angle reaches 1.5π will not be displayed. 
 *
 * There're 2 problems which need to be solved in order to correct the logic. 
 * 1. With current setup, nothing is displayed inside WIN0 and everything
 * is displayed outside WIN0. Thus, if the rotation angle is > 1.5π, it
 * won't be able to handle the situation. 
 * 2. The programmer sometimes swapped the place of start and end boundary
 * of WIN0 (see variables start and end), which will sometimes cause end
 * to be smaller than start. In this way, garbage data will be written to WIN0H. 
 */
static bool8 ClockwiseWipe_Left(struct Task *task)
{
    s16 end, start;
    u16 win0H;
    vu8 finished = FALSE;

    sTransitionData->vblankDma = FALSE;
    InitBlackWipe(sTransitionData->data, DISPLAY_WIDTH / 2, DISPLAY_HEIGHT / 2, 0, sTransitionData->tWipeEndY, 1, 1);
    while (TRUE)
    {
        end = (gScanlineEffectRegBuffers[0][sTransitionData->tWipeCurrY]) & 0xFF;
        start = sTransitionData->tWipeCurrX;
        if (sTransitionData->tWipeEndY <= DISPLAY_HEIGHT / 2)
        {
            start = DISPLAY_WIDTH / 2;
            end = sTransitionData->tWipeCurrX;
        }
        win0H = WIN_RANGE2(start, end);
        gScanlineEffectRegBuffers[0][sTransitionData->tWipeCurrY] = win0H;
        if (finished)
            break;
        finished = UpdateBlackWipe(sTransitionData->data, TRUE, TRUE);
    }
    sTransitionData->tWipeEndY -= 16;
    if (sTransitionData->tWipeEndY <= 0)
    {
        sTransitionData->tWipeEndX = 0;
        task->tState++;
    }
    else
    {
        while (sTransitionData->tWipeCurrY > sTransitionData->tWipeEndY)
            gScanlineEffectRegBuffers[0][--sTransitionData->tWipeCurrY] = WIN_RANGE2(start, end);
    }
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 ClockwiseWipe_TopLeft(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    InitBlackWipe(sTransitionData->data, 120, 80, sTransitionData->tWipeEndX, 0, 1, 1);
    do
    {
        s16 start = DISPLAY_WIDTH / 2;
        s16 end = sTransitionData->tWipeCurrX;
        if (sTransitionData->tWipeCurrX >= 120)
        {
            start = 0;
            end = DISPLAY_WIDTH;
        }
        gScanlineEffectRegBuffers[0][sTransitionData->tWipeCurrY] = WIN_RANGE2(start, end);
    }
    while (!UpdateBlackWipe(sTransitionData->data, TRUE, TRUE));
    sTransitionData->tWipeEndX += 32;
    if (sTransitionData->tWipeCurrX > DISPLAY_WIDTH / 2)
        task->tState++;
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 ClockwiseWipe_End(struct Task *task)
{
    DmaStop(0);
    FadeScreenBlack();
    DestroyTask(FindTaskIdByFunc(Task_ClockwiseWipe));
    return FALSE;
}

static void VBlankCB_ClockwiseWipe(void)
{
    DmaStop(0);
    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], DISPLAY_HEIGHT * 2);
    SetGpuReg(REG_OFFSET_WININ, sTransitionData->winIn);
    SetGpuReg(REG_OFFSET_WINOUT, sTransitionData->winOut);
    SetGpuReg(REG_OFFSET_WIN0V, sTransitionData->win0V);
    SetGpuReg(REG_OFFSET_WIN0H, gScanlineEffectRegBuffers[1][0]);
    DmaSet(0, gScanlineEffectRegBuffers[1], &REG_WIN0H, B_TRANS_DMA_FLAGS);
}

//---------------------
// B_TRANSITION_RIPPLE
//---------------------

#define tSinVal       data[1]
#define tAmplitude    data[2]
#define tTimer        data[3]
#define tFadeStarted  data[4]

static void Task_Ripple(u8 taskId)
{
    while (sRipple_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 Ripple_Init(struct Task *task)
{
    u32 i;

    InitTransitionData();
    ScanlineEffect_Clear();
    for (i = 0; i < DISPLAY_HEIGHT; i++)
        gScanlineEffectRegBuffers[1][i] = sTransitionData->cameraY;
    SetVBlankCallback(VBlankCB_Ripple);
    SetHBlankCallback(HBlankCB_Ripple);
    EnableInterrupts(INTR_FLAG_HBLANK);
    task->tState++;
    return TRUE;
}

static bool8 Ripple_Main(struct Task *task)
{
    u32 i;
    s16 amplitude;
    u16 sinVal, speed;

    sTransitionData->vblankDma = FALSE;
    amplitude = task->tAmplitude >> 8;
    sinVal = task->tSinVal;
    speed = 384;
    task->tSinVal += 0x400;
    if (task->tAmplitude <= 0x1FFF)
        task->tAmplitude += 384;
    for (i = 0; i < DISPLAY_HEIGHT; i++, sinVal += speed)
    {
        s16 sinIndex = sinVal >> 8;
        gScanlineEffectRegBuffers[0][i] = sTransitionData->cameraY + Sin(sinIndex & 0xFFFF, amplitude);
    }
    if (++task->tTimer == 41)
    {
        task->tFadeStarted++;
        BeginNormalPaletteFade(PALETTES_ALL, -8, 0, 16, RGB_BLACK);
    }
    if (task->tFadeStarted && !gPaletteFade.active)
        DestroyTask(FindTaskIdByFunc(Task_Ripple));
    sTransitionData->vblankDma++;
    return FALSE;
}

static void VBlankCB_Ripple(void)
{
    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], 320);
}

static void HBlankCB_Ripple(void)
{
    s16 offset = gScanlineEffectRegBuffers[1][REG_VCOUNT];
    
    REG_BG1VOFS = offset;
    REG_BG2VOFS = offset;
    REG_BG3VOFS = offset;
}

#undef tSinVal
#undef tAmplitudeVal
#undef tTimer
#undef tFadeStarted

//-------------------
// B_TRANSITION_WAVE
//-------------------

#define tX data[1]
#define tSinIndex data[2]

static void Task_Wave(u8 taskId)
{
    while (sWave_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 Wave_Init(struct Task *task)
{
    u32 i;

    InitTransitionData();
    ScanlineEffect_Clear();
    sTransitionData->winIn = WININ_WIN0_ALL;
    sTransitionData->winOut = 0;
    sTransitionData->win0H = DISPLAY_WIDTH;
    sTransitionData->win0V = DISPLAY_HEIGHT;
    for (i = 0; i < DISPLAY_HEIGHT; i++)
        gScanlineEffectRegBuffers[1][i] = DISPLAY_WIDTH + 2;
    SetVBlankCallback(VBlankCB_Wave);
    task->tState++;
    return TRUE;
}

static bool8 Wave_Main(struct Task *task)
{
    u8 i, sinIndex;
    u16 *winVal;
    bool8 finished;

    sTransitionData->vblankDma = FALSE;
    winVal = gScanlineEffectRegBuffers[0];
    sinIndex = task->tSinIndex;
    task->tSinIndex += 16;
    task->tX += 8;
    for (i = 0, finished = TRUE; i < DISPLAY_HEIGHT; i++, sinIndex += 4, winVal++)
    {
        s16 x = task->tX + Sin(sinIndex, 40);
        if (x < 0)
            x = 0;
        if (x > DISPLAY_WIDTH)
            x = DISPLAY_WIDTH;
        *winVal = WIN_RANGE(x, DISPLAY_WIDTH + 1);
        if (x < DISPLAY_WIDTH)
            finished = FALSE;
    }
    if (finished)
        task->tState++;
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 Wave_End(struct Task *task)
{
    DmaStop(0);
    FadeScreenBlack();
    DestroyTask(FindTaskIdByFunc(Task_Wave));
    return FALSE;
}

static void VBlankCB_Wave(void)
{
    DmaStop(0);
    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], DISPLAY_HEIGHT * 2);
    SetGpuReg(REG_OFFSET_WININ, sTransitionData->winIn);
    SetGpuReg(REG_OFFSET_WINOUT, sTransitionData->winOut);
    SetGpuReg(REG_OFFSET_WIN0V, sTransitionData->win0V);
    DmaSet(0, gScanlineEffectRegBuffers[1], &REG_WIN0H, B_TRANS_DMA_FLAGS);
}

#undef tX
#undef tSinIndex

//---------------------
// B_TRANSITION_SPIRAL
//---------------------

static void Task_Spiral(u8 taskId)
{
    while (sSpiral_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static void Spiral_UpdateFrame(s16 initRadius, s16 deltaAngleMax, u8 offsetMaybe)
{
    u8 sinIndex = 0;
    s16 i, amplitude1, amplitude2;
    s16 y1, x1, y2, x2;

    for (i = DISPLAY_HEIGHT * 2; i < DISPLAY_HEIGHT * 6; i++)
        gScanlineEffectRegBuffers[1][i] = DISPLAY_WIDTH / 2;

    for (i = 0; i < (deltaAngleMax * 16); i++, sinIndex++)
    {
        amplitude1 = initRadius + (sinIndex >> 3);
        if ((sinIndex >> 3) != ((sinIndex + 1) >> 3))
        {
            amplitude2 = amplitude1 + 1;
        }
        else
        {
            amplitude2 = amplitude1;
        }

        y1 = DISPLAY_HEIGHT / 2 - Sin(sinIndex, amplitude1);
        x1 = Cos(sinIndex, amplitude1) + DISPLAY_WIDTH / 2;
        y2 = DISPLAY_HEIGHT / 2 - Sin(sinIndex + 1, amplitude2);
        x2 = Cos(sinIndex + 1, amplitude2) + DISPLAY_WIDTH / 2;

        if (y1 < 0 && y2 < 0)
            continue;
        if (y1 > DISPLAY_HEIGHT - 1 && y2 > DISPLAY_HEIGHT - 1)
            continue;

        if (y1 < 0)
            y1 = 0;
        if (y1 > DISPLAY_HEIGHT - 1)
            y1 = DISPLAY_HEIGHT - 1;
        if (x1 < 0)
            x1 = 0;
        if (x1 > 255)
            x1 = 255;
        if (y2 < 0)
            y2 = 0;
        if (y2 > DISPLAY_HEIGHT - 1)
            y2 = DISPLAY_HEIGHT - 1;
        if (x2 < 0)
            x2 = 0;
        if (x2 > 255)
            x2 = 255;

        y2 -= y1;

        if (sinIndex >= 64 && sinIndex < 64 * 3)
        {
            gScanlineEffectRegBuffers[1][y1 + DISPLAY_HEIGHT * 2] = x1;

            if (y2 == 0)
                continue;

            x2 -= x1;
            if (x2 < -1 && x1 > 1)
                x1--;
            else if (x2 > 1 && x1 < 255)
                x1++;

            if (y2 < 0)
                for (; y2 < 0; y2++)
                    gScanlineEffectRegBuffers[1][y1 + y2 + DISPLAY_HEIGHT * 2] = x1;
            else
                for (; y2 > 0; y2--)
                    gScanlineEffectRegBuffers[1][y1 + y2 + DISPLAY_HEIGHT * 2] = x1;
        }
        else
        {
            gScanlineEffectRegBuffers[1][y1 + DISPLAY_HEIGHT * 3] = x1;

            if (y2 == 0)
                continue;

            x2 -= x1;
            if (x2 < -1 && x1 > 1)
                x1--;
            else if (x2 > 1 && x1 < 255)
                x1++;

            if (y2 < 0)
                for (; y2 < 0; y2++)
                    gScanlineEffectRegBuffers[1][y1 + y2 + DISPLAY_HEIGHT * 3] = x1;
            else
                for (; y2 > 0; y2--)
                    gScanlineEffectRegBuffers[1][y1 + y2 + DISPLAY_HEIGHT * 3] = x1;
        }
    }

    if (offsetMaybe == 0 || deltaAngleMax % 4 == 0)
    {
        for (i = 0; i < DISPLAY_HEIGHT; i++)
            gScanlineEffectRegBuffers[1][i * 2 + offsetMaybe] = gScanlineEffectRegBuffers[1][i + DISPLAY_HEIGHT * 2] << 8
                                                              | gScanlineEffectRegBuffers[1][i + DISPLAY_HEIGHT * 3];
        return;
    }

    y1 = Sin(deltaAngleMax * 16, initRadius + (deltaAngleMax << 1));

    switch (deltaAngleMax / 4)
    {
    case 0:
        if (y1 > DISPLAY_HEIGHT / 2)
            y1 = DISPLAY_HEIGHT / 2;
        for (i = y1; i > 0; i--)
        {
            sTransitionData->data[2] = x1 = ((i * sSpiral_AngleData[deltaAngleMax]) >> 8) + DISPLAY_WIDTH / 2;
            if (x1 < 0 || x1 > 255)
                continue;
            sTransitionData->cameraX = 400 - i;
            sTransitionData->data[10] = gScanlineEffectRegBuffers[1][400 - i];
            if (gScanlineEffectRegBuffers[1][560 - i] < x1)
                gScanlineEffectRegBuffers[1][560 - i] = DISPLAY_WIDTH / 2;
            else if (gScanlineEffectRegBuffers[1][400 - i] < x1)
                gScanlineEffectRegBuffers[1][400 - i] = x1;
        }
        break;
    case 1:
        if (y1 > DISPLAY_HEIGHT / 2)
            y1 = DISPLAY_HEIGHT / 2;
        for (i = y1; i > 0; i--)
        {
            sTransitionData->data[2] = x1 = ((i * sSpiral_AngleData[deltaAngleMax]) >> 8) + DISPLAY_WIDTH / 2;
            if (x1 < 0 || x1 > 255)
                continue;
            sTransitionData->cameraX = 400 - i;
            sTransitionData->data[10] = gScanlineEffectRegBuffers[1][400 - i];
            if (gScanlineEffectRegBuffers[1][400 - i] < x1)
                gScanlineEffectRegBuffers[1][400 - i] = x1;
        }
        break;
    case 2:
        if (y1 < -(DISPLAY_HEIGHT / 2 - 1))
            y1 = -(DISPLAY_HEIGHT / 2 - 1);
        for (i = y1; i <= 0; i++)
        {
            sTransitionData->data[2] = x1 = ((i * sSpiral_AngleData[deltaAngleMax]) >> 8) + DISPLAY_WIDTH / 2;
            if (x1 < 0 || x1 > 255)
                continue;
            sTransitionData->cameraX = 560 - i;
            sTransitionData->data[10] = gScanlineEffectRegBuffers[1][560 - i];
            if (gScanlineEffectRegBuffers[1][400 - i] >= x1)
                gScanlineEffectRegBuffers[1][400 - i] = DISPLAY_WIDTH / 2;
            else if (gScanlineEffectRegBuffers[1][560 - i] > x1)
                gScanlineEffectRegBuffers[1][560 - i] = x1;
        }
        break;
    case 3:
        if (y1 < -(DISPLAY_HEIGHT / 2 - 1))
            y1 = -(DISPLAY_HEIGHT / 2 - 1);
        for (i = y1; i <= 0; i++)
        {
            sTransitionData->data[2] = x1 = ((i * sSpiral_AngleData[deltaAngleMax]) >> 8) + 120;
            if (x1 < 0 || x1 > 255)
                continue;
            sTransitionData->cameraX = 560 - i;
            sTransitionData->data[10] = gScanlineEffectRegBuffers[1][560 - i];
            if (gScanlineEffectRegBuffers[1][560 - i] > x1)
                gScanlineEffectRegBuffers[1][560 - i] = x1;
        }
        break;
    default:
        break;
    }

    for (i = 0; i < DISPLAY_HEIGHT; i++)
        gScanlineEffectRegBuffers[1][i * 2 + offsetMaybe] = (gScanlineEffectRegBuffers[1][i + DISPLAY_HEIGHT * 2] << 8)
                                                           | gScanlineEffectRegBuffers[1][i + DISPLAY_HEIGHT * 3];
}

static bool8 Spiral_Init(struct Task *task)
{
    InitTransitionData();
    ScanlineEffect_Clear();
    sTransitionData->winIn = 0;
    sTransitionData->winOut = WININ_WIN0_BG_ALL | WININ_WIN0_OBJ | WININ_WIN0_CLR;
    sTransitionData->win0H = WIN_RANGE(DISPLAY_WIDTH / 2, DISPLAY_WIDTH / 2);
    sTransitionData->win0V = WIN_RANGE(48, DISPLAY_HEIGHT - 48);
    sTransitionData->win1V = WIN_RANGE(16, DISPLAY_HEIGHT - 16);
    sTransitionData->counter = 0;
    Spiral_UpdateFrame(0, 0, 0);
    Spiral_UpdateFrame(0, 0, 1);
    DmaCopy16(3, gScanlineEffectRegBuffers[1], gScanlineEffectRegBuffers[0], DISPLAY_HEIGHT * 4);
    SetVBlankCallback(VBlankCB_Spiral);
    task->tState++;
    task->data[1] = 0;
    task->data[2] = 0;
    return FALSE;
}

static bool8 Spiral_End(struct Task *task)
{
    s16 win_top, win_bottom;

    Spiral_UpdateFrame(task->data[2], task->data[1], 1);
    sTransitionData->vblankDma |= TRUE;
    if (++task->data[1] == (int)ARRAY_COUNT(sSpiral_AngleData) + 1)
    {
        Spiral_UpdateFrame(task->data[2], 16, 0);
        win_top = 48 - task->data[2];
        if (win_top < 0)
            win_top = 0;
        win_bottom = task->data[2] + 112;
        if (win_bottom > 255)
            win_bottom = 255;
        sTransitionData->win0V = win_top | win_bottom; // UB: win_top should be shifted
        task->data[2] += 32;
        task->data[1] = 0;
        Spiral_UpdateFrame(task->data[2], 0, 1);
        win_top = 48 - task->data[2];
        if (win_top < 0)
            win_top = 0;
        win_bottom = task->data[2] + 112;
        if (win_bottom > 255)
            win_bottom = 255;
        sTransitionData->win1V = win_top | win_bottom; // UB: win_top should be shifted
        sTransitionData->vblankDma |= TRUE;
        if (task->data[2] >= DISPLAY_HEIGHT)
        {
            sTransitionData->counter = 1;
            FadeScreenBlack();
        }
    }
    return FALSE;
}

static void VBlankCB_Spiral(void)
{
    DmaStop(0);
    VBlankCB_BattleTransition();
    if (sTransitionData->counter)
    {
        DestroyTask(FindTaskIdByFunc(Task_Spiral));
    }
    else
    {
        if (sTransitionData->vblankDma)
        {
            DmaCopy16(3, gScanlineEffectRegBuffers[1], gScanlineEffectRegBuffers[0], DISPLAY_HEIGHT * 4);
            sTransitionData->vblankDma = FALSE;
        }
        SetGpuReg(REG_OFFSET_WININ, sTransitionData->winIn);
        SetGpuReg(REG_OFFSET_WINOUT, sTransitionData->winOut);
        SetGpuReg(REG_OFFSET_WIN0V, sTransitionData->win0V);
        SetGpuReg(REG_OFFSET_WIN1V, sTransitionData->win1V);
        SetGpuReg(REG_OFFSET_WIN0H, gScanlineEffectRegBuffers[0][0]);
        SetGpuReg(REG_OFFSET_WIN1H, gScanlineEffectRegBuffers[0][1]);
        DmaSet(0, gScanlineEffectRegBuffers[0], &REG_WIN0H, (DMA_32BIT << 16) | B_TRANS_DMA_FLAGS);
    }
}

//----------------------------------------------------------------
// B_TRANSITION_LORELEI, B_TRANSITION_BRUNO, B_TRANSITION_AGATHA,
// B_TRANSITION_LANCE, B_TRANSITION_BLUE, B_TRANSITION_OAK and the rival
//
// These are all the "mugshot" transitions, where a banner shows
// the trainer pic of the player and their opponent.
//----------------------------------------------------------------

#define tSinIndex         data[1]
#define tTopBannerX       data[2]
#define tBottomBannerX    data[3]
#define tTimer            data[3] // Re-used
#define tFadeSpread       data[4]
#define tOpponentSpriteId data[13]
#define tPlayerSpriteId   data[14]
#define tMugshotId        data[15]

// Sprite data for trainer sprites in mugshots
#define sState      data[0]
#define sSlideSpeed data[1]
#define sSlideAccel data[2]
#define sDone       data[6]
#define sSlideDir   data[7]

static void Task_Lorelei(u8 taskId)
{
    gTasks[taskId].tMugshotId = MUGSHOT_LORELEI;
    DoMugshotTransition(taskId);
}

static void Task_Bruno(u8 taskId)
{
    gTasks[taskId].tMugshotId = MUGSHOT_BRUNO;
    DoMugshotTransition(taskId);
}

static void Task_Agatha(u8 taskId)
{
    gTasks[taskId].tMugshotId = MUGSHOT_AGATHA;
    DoMugshotTransition(taskId);
}

static void Task_Lance(u8 taskId)
{
    gTasks[taskId].tMugshotId = MUGSHOT_LANCE;
    DoMugshotTransition(taskId);
}

static void Task_Blue(u8 taskId)
{
    gTasks[taskId].tMugshotId = MUGSHOT_BLUE;
    DoMugshotTransition(taskId);
}

static void Task_Oak(u8 taskId)
{
    gTasks[taskId].tMugshotId = MUGSHOT_OAK;
    DoMugshotTransition(taskId);
}

static void Task_RivalEarly(u8 taskId)
{
    gTasks[taskId].tMugshotId = MUGSHOT_RIVAL_EARLY;
    DoMugshotTransition(taskId);
}

static void Task_RivalLate(u8 taskId)
{
    gTasks[taskId].tMugshotId = MUGSHOT_RIVAL_LATE;
    DoMugshotTransition(taskId);
}

static void Task_GymLeader(u8 taskId)
{
    gTasks[taskId].tMugshotId = MUGSHOT_GYM_LEADER;
    DoMugshotTransition(taskId);
}

static void DoMugshotTransition(u8 taskId)
{
    while (sMugshot_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 Mugshot_Init(struct Task *task)
{
    u32 i;

    InitTransitionData();
    ScanlineEffect_Clear();
    Mugshots_CreateTrainerPics(task);

    task->tSinIndex = 0;
    task->tTopBannerX = 1;
    task->tBottomBannerX = DISPLAY_WIDTH - 1;
    sTransitionData->winIn = WININ_WIN0_ALL;
    sTransitionData->winOut = WININ_WIN0_BG1 | WININ_WIN0_BG2 | WININ_WIN0_BG3 | WININ_WIN0_OBJ | WININ_WIN0_CLR;
    sTransitionData->win0V = DISPLAY_HEIGHT;
    for (i = 0; i < DISPLAY_HEIGHT; i++)
        gScanlineEffectRegBuffers[1][i] = WIN_RANGE(DISPLAY_WIDTH, DISPLAY_WIDTH + 1);
    SetVBlankCallback(VBlankCB_Mugshots);
    task->tState++;
    return FALSE;
}

static bool8 Mugshot_SetGfx(struct Task *task)
{
    s16 i, j;
    u16 *tilemap, *tileset;
    const u16 *mugshotsMap = sMugshotsTilemap;
    
    GetBg0TilesDst(&tilemap, &tileset);
    CpuCopy16(sMugshotBanner_Gfx, tileset, sizeof(sMugshotBanner_Gfx));
    LoadPalette(sOpponentMugshotsPals[task->tMugshotId], BG_PLTT_ID(15), PLTT_SIZE_4BPP);
    LoadPalette(sPlayerMugshotsPals[gSaveBlock2Ptr->playerGender], BG_PLTT_ID(15) + 10, PLTT_SIZEOF(16 - 10));
    
    for (i = 0; i < 20; i++)
        for (j = 0; j < 32; j++, mugshotsMap++)
            SET_TILE(tilemap, i, j, *mugshotsMap);

    EnableInterrupts(INTR_FLAG_HBLANK);
    SetHBlankCallback(HBlankCB_Mugshots);
    task->tState++;
    return FALSE;
}

static bool8 Mugshot_ShowBanner(struct Task *task)
{
    u8 i, sinIndex;
    u16 *winVal;
    s16 x;
    s32 mergedValue;

    sTransitionData->vblankDma = FALSE;

    winVal = gScanlineEffectRegBuffers[0];
    sinIndex = task->tSinIndex;
    task->tSinIndex += 16;

    // Update top banner
    for (i = 0; i < DISPLAY_HEIGHT / 2; i++, winVal++, sinIndex += 16)
    {
        x = task->tTopBannerX + Sin(sinIndex, 16);
        if (x < 0)
            x = 1;
        if (x > DISPLAY_WIDTH)
            x = DISPLAY_WIDTH;
        *winVal = x;
    }

    // Update bottom banner
    for (; i < DISPLAY_HEIGHT; i++, winVal++, sinIndex += 16)
    {
        x = task->tBottomBannerX - Sin(sinIndex, 16);
        if (x < 0)
            x = 0;
        if (x > DISPLAY_WIDTH - 1)
            x = DISPLAY_WIDTH - 1;
        *winVal = (x << 8) | (DISPLAY_WIDTH);
    }

    // Slide banners across screen
    task->tTopBannerX += 8;
    task->tBottomBannerX -= 8;

    if (task->tTopBannerX > DISPLAY_WIDTH)
        task->tTopBannerX = DISPLAY_WIDTH;
    if (task->tBottomBannerX < 0)
        task->tBottomBannerX = 0;

    mergedValue = *(s32 *)(&task->tTopBannerX);
    if (mergedValue == DISPLAY_WIDTH)
        task->tState++;

    sTransitionData->bg0HOfsOpponent -= 8;
    sTransitionData->bg0HOfsPlayer += 8;
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 Mugshot_StartOpponentSlide(struct Task *task)
{
    u32 i;
    u16 *winVal;

    sTransitionData->vblankDma = FALSE;
    for (i = 0, winVal = gScanlineEffectRegBuffers[0]; i < DISPLAY_HEIGHT; i++, winVal++)
        *winVal = DISPLAY_WIDTH;
    task->tState++;

    // Clear old data
    task->tSinIndex = 0;
    task->tTopBannerX = 0;
    task->tBottomBannerX = 0;

    sTransitionData->bg0HOfsOpponent -= 8;
    sTransitionData->bg0HOfsPlayer += 8;

    SetTrainerPicSlideDirection(task->tOpponentSpriteId, 0);
    SetTrainerPicSlideDirection(task->tPlayerSpriteId, 1);

    // Start opponent slide
    IncrementTrainerPicState(task->tOpponentSpriteId);
    PlaySE(SE_MUGSHOT);
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 Mugshot_WaitStartPlayerSlide(struct Task *task)
{
    sTransitionData->bg0HOfsOpponent -= 8;
    sTransitionData->bg0HOfsPlayer += 8;

    // Start player's slide in once the opponent is finished
    if (IsTrainerPicSlideDone(task->tOpponentSpriteId))
    {
        task->tState++;
        IncrementTrainerPicState(task->tPlayerSpriteId);
    }
    return FALSE;
}

static bool8 Mugshot_WaitPlayerSlide(struct Task *task)
{
    sTransitionData->bg0HOfsOpponent -= 8;
    sTransitionData->bg0HOfsPlayer += 8;

    if (IsTrainerPicSlideDone(task->tPlayerSpriteId))
    {
        sTransitionData->vblankDma = FALSE;
        SetVBlankCallback(NULL);
        DmaStop(0);
        memset(gScanlineEffectRegBuffers[0], 0, DISPLAY_HEIGHT * 2);
        memset(gScanlineEffectRegBuffers[1], 0, DISPLAY_HEIGHT * 2);
        SetGpuReg(REG_OFFSET_WIN0H, DISPLAY_WIDTH);
        SetGpuReg(REG_OFFSET_BLDY, 0);
        task->tState++;
        task->tTimer = 0;
        task->tFadeSpread = 0;
        sTransitionData->bldCnt = BLDCNT_TGT1_ALL | BLDCNT_EFFECT_LIGHTEN;
        SetVBlankCallback(VBlankCB_MugshotsFadeOut);
    }
    return FALSE;
}

static bool8 Mugshot_GradualWhiteFade(struct Task *task)
{
    bool32 active;

    sTransitionData->vblankDma = FALSE;
    active = TRUE;
    sTransitionData->bg0HOfsOpponent -= 8;
    sTransitionData->bg0HOfsPlayer += 8;

    if (task->tFadeSpread < DISPLAY_HEIGHT / 2)
        task->tFadeSpread += 2;
    if (task->tFadeSpread > DISPLAY_HEIGHT / 2)
        task->tFadeSpread = DISPLAY_HEIGHT / 2;

    if (++task->tTimer & 1)
    {
        s32 i;
        for (i = 0, active = FALSE; i <= task->tFadeSpread; i++)
        {
            // Fade starts in middle of screen and
            // spreads outwards in both directions.
            s16 y1 = DISPLAY_HEIGHT / 2 - i;
            s16 y2 = DISPLAY_HEIGHT / 2 + i;
            if (gScanlineEffectRegBuffers[0][y1] <= 15)
            {
                active = TRUE;
                gScanlineEffectRegBuffers[0][y1]++;
            }
            if (gScanlineEffectRegBuffers[0][y2] <= 15)
            {
                active = TRUE;
                gScanlineEffectRegBuffers[0][y2]++;
            }
        }
    }
    if (task->tFadeSpread == DISPLAY_HEIGHT / 2 && !active)
        task->tState++;
    sTransitionData->vblankDma++;
    return FALSE;
}

// Set palette to white to replace the scanline white fade
// before the screen fades to black.
static bool8 Mugshot_InitFadeWhiteToBlack(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    BlendPalettes(PALETTES_ALL, 16, RGB_WHITE);
    sTransitionData->bldCnt = BLDCNT_TGT1_BG0 | BLDCNT_TGT1_BG1 | BLDCNT_TGT1_BG2 | BLDCNT_TGT1_BG3 | BLDCNT_TGT1_OBJ | BLDCNT_TGT1_BD | BLDCNT_EFFECT_DARKEN;
    task->tTimer = 0;
    task->tState++;
    return TRUE;
}

static bool8 Mugshot_FadeToBlack(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    task->tTimer++;
    memset(gScanlineEffectRegBuffers[0], task->tTimer, DISPLAY_HEIGHT * 2);
    if (task->tTimer > 15)
        task->tState++;
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 Mugshot_End(struct Task *task)
{
    DmaStop(0);
    FadeScreenBlack();
    DestroyTask(FindTaskIdByFunc(task->func));
    return FALSE;
}

static void VBlankCB_Mugshots(void)
{
    DmaStop(0);
    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], DISPLAY_HEIGHT * 2);
    SetGpuReg(REG_OFFSET_BG0VOFS, sTransitionData->bg0VOfs);
    SetGpuReg(REG_OFFSET_WININ, sTransitionData->winIn);
    SetGpuReg(REG_OFFSET_WINOUT, sTransitionData->winOut);
    SetGpuReg(REG_OFFSET_WIN0V, sTransitionData->win0V);
    DmaSet(0, gScanlineEffectRegBuffers[1], &REG_WIN0H, B_TRANS_DMA_FLAGS);
}

static void VBlankCB_MugshotsFadeOut(void)
{
    DmaStop(0);
    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], DISPLAY_HEIGHT * 2);
    SetGpuReg(REG_OFFSET_BLDCNT, sTransitionData->bldCnt);
    DmaSet(0, gScanlineEffectRegBuffers[1], &REG_BLDY, B_TRANS_DMA_FLAGS);
}

static void HBlankCB_Mugshots(void)
{
    if (REG_VCOUNT < DISPLAY_HEIGHT / 2)
        REG_BG0HOFS = sTransitionData->bg0HOfsOpponent;
    else
        REG_BG0HOFS = sTransitionData->bg0HOfsPlayer;
}


static void Mugshots_CreateTrainerPics(struct Task *task)
{
    struct Sprite *opponentSprite, *playerSprite;
    s16 mugshotId;
    u16 opponentPic;

    gReservedSpritePaletteCount = 10;
    mugshotId = task->tMugshotId;
    opponentPic = sMugshotsTrainerPicIDsTable[mugshotId];
    // Gym Leaders share one mugshot, showing the pic of the leader being fought
    if (mugshotId == MUGSHOT_GYM_LEADER)
    {
        if (FlagGet(FLAG_MASTER_TRAINER_BATTLE))
            opponentPic = gMasterTrainers[gTrainerBattleOpponent_A].trainerPic;
        else
            opponentPic = gTrainers[gTrainerBattleOpponent_A].trainerPic;
    }
    task->tOpponentSpriteId = CreateTrainerSprite(opponentPic,
                                                  sMugshotsOpponentCoords[mugshotId][0] - 32,
                                                  sMugshotsOpponentCoords[mugshotId][1] + 42,
                                                  0, gDecompressionBuffer);
    task->tPlayerSpriteId = CreateTrainerSprite(GetPlayerFrontTrainerPicId(),
                                                DISPLAY_WIDTH + 32,
                                                106,
                                                0, gDecompressionBuffer);
    gReservedSpritePaletteCount = 12;

    opponentSprite = &gSprites[task->tOpponentSpriteId];
    playerSprite = &gSprites[task->tPlayerSpriteId];

    opponentSprite->callback = SpriteCB_MugshotTrainerPic;
    playerSprite->callback = SpriteCB_MugshotTrainerPic;

    opponentSprite->oam.affineMode = ST_OAM_AFFINE_DOUBLE;
    playerSprite->oam.affineMode = ST_OAM_AFFINE_DOUBLE;

    opponentSprite->oam.matrixNum = AllocOamMatrix();
    playerSprite->oam.matrixNum = AllocOamMatrix();

    opponentSprite->oam.shape = SPRITE_SHAPE(64x32);
    playerSprite->oam.shape = SPRITE_SHAPE(64x32);

    opponentSprite->oam.size = SPRITE_SIZE(64x32);
    playerSprite->oam.size = SPRITE_SIZE(64x32);

    CalcCenterToCornerVec(opponentSprite, SPRITE_SHAPE(64x32), SPRITE_SIZE(64x32), ST_OAM_AFFINE_DOUBLE);
    CalcCenterToCornerVec(playerSprite, SPRITE_SHAPE(64x32), SPRITE_SIZE(64x32), ST_OAM_AFFINE_DOUBLE);

    SetOamMatrixRotationScaling(opponentSprite->oam.matrixNum, sMugshotsOpponentRotationScales[mugshotId][0], sMugshotsOpponentRotationScales[mugshotId][1], 0);
    SetOamMatrixRotationScaling(playerSprite->oam.matrixNum, -512, 512, 0);
}

static void SpriteCB_MugshotTrainerPic(struct Sprite *sprite)
{
    while (sMugshotTrainerPicFuncs[sprite->sState](sprite));
}

// Wait until IncrementTrainerPicState is called
static bool8 MugshotTrainerPic_Pause(struct Sprite *sprite)
{
    return FALSE;
}

static bool8 MugshotTrainerPic_Init(struct Sprite *sprite)
{
    s16 speeds[ARRAY_COUNT(sTrainerPicSlideSpeeds)];
    s16 accels[ARRAY_COUNT(sTrainerPicSlideAccels)];

    memcpy(speeds, sTrainerPicSlideSpeeds, sizeof(sTrainerPicSlideSpeeds));
    memcpy(accels, sTrainerPicSlideAccels, sizeof(sTrainerPicSlideAccels));
    sprite->sState++;
    sprite->sSlideSpeed = speeds[sprite->sSlideDir];
    sprite->sSlideAccel = accels[sprite->sSlideDir];
    return TRUE;
}

static bool8 MugshotTrainerPic_Slide(struct Sprite *sprite)
{
    sprite->x += sprite->sSlideSpeed;

    // Advance state when pic passes ~40% of screen
    if (sprite->sSlideDir && sprite->x < DISPLAY_WIDTH - 107)
        sprite->sState++;
    else if (!sprite->sSlideDir && sprite->x > 103)
        sprite->sState++;
    return FALSE;
}

static bool8 MugshotTrainerPic_SlideSlow(struct Sprite *sprite)
{
    // Add acceleration value to speed, then add speed.
    // For both sides acceleration is opposite speed, so slide slows down.
    sprite->sSlideSpeed += sprite->sSlideAccel;
    sprite->x += sprite->sSlideSpeed;

    // Advance state when slide comes to a stop
    if (sprite->sSlideSpeed == 0)
    {
        sprite->sState++;
        sprite->sSlideAccel = -sprite->sSlideAccel;
        sprite->sDone = TRUE;
    }
    return FALSE;
}

// Slides trainer pic offscreen. This is never reached, because it's preceded
// by a second MugshotTrainerPic_Pause, and IncrementTrainerPicState is
// only called once per trainer pic.
static bool8 MugshotTrainerPic_SlideOffscreen(struct Sprite *sprite)
{
    sprite->sSlideSpeed += sprite->sSlideAccel;
    sprite->x += sprite->sSlideSpeed;
    if (sprite->x < -31 || sprite->x > DISPLAY_WIDTH + 31)
        sprite->sState++;
    return FALSE;
}

static void SetTrainerPicSlideDirection(s16 spriteId, bool16 dirId)
{
    gSprites[spriteId].sSlideDir = dirId;
}

static void IncrementTrainerPicState(s16 spriteId)
{
    gSprites[spriteId].sState++;
}

static s16 IsTrainerPicSlideDone(s16 spriteId)
{
    return gSprites[spriteId].sDone;
}

#undef sState
#undef sSlideSpeed
#undef sSlideAccel
#undef sDone
#undef sSlideDir
#undef tSinIndex
#undef tTopBannerX
#undef tBottomBannerX
#undef tTimer
#undef tFadeSpread
#undef tOpponentSpriteId
#undef tPlayerSpriteId
#undef tMugshotId

//--------------------
// B_TRANSITION_SLICE
//--------------------

#define tEffectX data[1]
#define tSpeed data[2]
#define tAccel data[3]

static void Task_Slice(u8 taskId)
{
    while (sSlice_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 Slice_Init(struct Task *task)
{
    u32 i;

    InitTransitionData();
    ScanlineEffect_Clear();
    task->tSpeed = 1 << 8;
    task->tAccel = 1;
    sTransitionData->winIn = WININ_WIN0_ALL;
    sTransitionData->winOut = 0;
    sTransitionData->win0V = DISPLAY_HEIGHT;
    for (i = 0; i < DISPLAY_HEIGHT; i++)
    {
        gScanlineEffectRegBuffers[1][i] = sTransitionData->cameraX;
        gScanlineEffectRegBuffers[1][DISPLAY_HEIGHT + i] = DISPLAY_WIDTH;
    }
    EnableInterrupts(INTR_FLAG_HBLANK);
    SetVBlankCallback(VBlankCB_Slice);
    SetHBlankCallback(HBlankCB_Slice);
    task->tState++;
    return TRUE;
}

static bool8 Slice_Main(struct Task *task)
{
    u32 i;

    sTransitionData->vblankDma = FALSE;
    task->tEffectX += (task->tSpeed >> 8);
    if (task->tEffectX > DISPLAY_WIDTH)
        task->tEffectX = DISPLAY_WIDTH;
    if (task->tSpeed <= 0xFFF)
        task->tSpeed += task->tAccel;
    if (task->tAccel < 128)
        task->tAccel <<= 1;

    for (i = 0; i < DISPLAY_HEIGHT; i++)
    {
        u16 *ofsBuffer = &gScanlineEffectRegBuffers[0][i];
        u16 *win0HBuffer = &gScanlineEffectRegBuffers[0][i + DISPLAY_HEIGHT];
        
        // Alternate rows
        if (i & 1)
        {
            *ofsBuffer = sTransitionData->cameraX + task->tEffectX;
            *win0HBuffer = DISPLAY_WIDTH - task->tEffectX;
        }
        else
        {
            *ofsBuffer = sTransitionData->cameraX - task->tEffectX;
            *win0HBuffer = WIN_RANGE(task->tEffectX, DISPLAY_WIDTH + 1);
        }
    }
    if (task->tEffectX >= DISPLAY_WIDTH)
        task->tState++;
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 Slice_End(struct Task *task)
{
    DmaStop(0);
    FadeScreenBlack();
    DestroyTask(FindTaskIdByFunc(Task_Slice));
    return FALSE;
}

static void VBlankCB_Slice(void)
{
    DmaStop(0);
    VBlankCB_BattleTransition();
    SetGpuReg(REG_OFFSET_WININ, sTransitionData->winIn);
    SetGpuReg(REG_OFFSET_WINOUT, sTransitionData->winOut);
    SetGpuReg(REG_OFFSET_WIN0V, sTransitionData->win0V);
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], DISPLAY_HEIGHT * 4);
    DmaSet(0, &gScanlineEffectRegBuffers[1][DISPLAY_HEIGHT], &REG_WIN0H, B_TRANS_DMA_FLAGS);
}

static void HBlankCB_Slice(void)
{
    s16 offset = gScanlineEffectRegBuffers[1][REG_VCOUNT];
    
    REG_BG1HOFS = offset;
    REG_BG2HOFS = offset;
    REG_BG3HOFS = offset;
}

#undef tEffectX
#undef tSpeed
#undef tAccel

//------------------------------
// B_TRANSITION_WHITE_BARS_FADE
//------------------------------

#define sFade            data[0]
#define sFinished        data[1]
#define sDestroyAttempts data[2]
#define sDelay           data[5]
#define sIsMainSprite    data[6]

#define FADE_TARGET (16 << 8)

static void Task_WhiteBarsFade(u8 taskId)
{
    while (sWhiteBarsFade_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 WhiteBarsFade_Init(struct Task *task)
{
    u32 i;

    InitTransitionData();
    ScanlineEffect_Clear();
    sTransitionData->bldCnt = BLDCNT_TGT1_ALL | BLDCNT_EFFECT_LIGHTEN;
    sTransitionData->bldY = 0;
    sTransitionData->winIn = WINOUT_WIN01_BG1 | WINOUT_WIN01_BG2 | WINOUT_WIN01_BG3 | WINOUT_WIN01_OBJ;
    sTransitionData->winOut = WINOUT_WIN01_ALL;
    sTransitionData->win0V = DISPLAY_HEIGHT;
    for (i = 0; i < DISPLAY_HEIGHT; i++)
    {
        gScanlineEffectRegBuffers[1][i] = 0;
        gScanlineEffectRegBuffers[1][i + DISPLAY_HEIGHT] = DISPLAY_WIDTH;
    }
    EnableInterrupts(INTR_FLAG_HBLANK);
    SetHBlankCallback(HBlankCB_WhiteBarsFade);
    SetVBlankCallback(VBlankCB_WhiteBarsFade);
    task->tState++;
    return FALSE;
}

static bool8 WhiteBarsFade_StartBars(struct Task *task)
{
    s16 i, posY;
    s16 delays[ARRAY_COUNT(sWhiteBarsFade_StartDelays)];
    struct Sprite *sprite;
    memcpy(delays, sWhiteBarsFade_StartDelays, sizeof(sWhiteBarsFade_StartDelays));

    for (i = 0, posY = 0; i < NUM_WHITE_BARS; i++, posY += WHITE_BAR_HEIGHT)
    {
        sprite = &gSprites[CreateInvisibleSprite(SpriteCB_WhiteBarFade)];
        sprite->x = DISPLAY_WIDTH;
        sprite->y = posY;
        sprite->sDelay = delays[i];
    }

    // Set on one sprite only. This one will enable the DMA
    // copy in VBlank and wait for the others to destroy.
    sprite->sIsMainSprite++;

    task->tState++;
    return FALSE;
}

static bool8 WhiteBarsFade_WaitBars(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    if (sTransitionData->counter >= NUM_WHITE_BARS)
    {
        BlendPalettes(PALETTES_ALL, 16, RGB_WHITE);
        task->tState++;
    }
    return FALSE;
}

static bool8 WhiteBarsFade_BlendToBlack(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    DmaStop(0);
    SetVBlankCallback(NULL);
    SetHBlankCallback(NULL);
    sTransitionData->win0H = DISPLAY_WIDTH;
    sTransitionData->bldY = 0;
    sTransitionData->bldCnt = BLDCNT_TGT1_BG0 | BLDCNT_TGT1_BG1 | BLDCNT_TGT1_BG2 | BLDCNT_TGT1_BG3 | BLDCNT_TGT1_OBJ | BLDCNT_TGT1_BD | BLDCNT_EFFECT_DARKEN;
    sTransitionData->winIn = WININ_WIN0_ALL;
    sTransitionData->counter = 0;
    SetVBlankCallback(VBlankCB_WhiteBarsFade_Blend);
    task->tState++;
    return FALSE;
}

static bool8 WhiteBarsFade_End(struct Task *task)
{
   sTransitionData->counter += 480;
   sTransitionData->bldY = sTransitionData->counter >> 8;
   if (sTransitionData->bldY > 16)
   {
       FadeScreenBlack();
       DestroyTask(FindTaskIdByFunc(Task_WhiteBarsFade));
   }
   return FALSE;
}

static void VBlankCB_WhiteBarsFade(void)
{
    DmaStop(0);
    VBlankCB_BattleTransition();
    SetGpuReg(REG_OFFSET_BLDCNT, sTransitionData->bldCnt);
    SetGpuReg(REG_OFFSET_WININ, sTransitionData->winIn);
    SetGpuReg(REG_OFFSET_WINOUT, sTransitionData->winOut);
    SetGpuReg(REG_OFFSET_WIN0V, sTransitionData->win0H); // BUG: This should obviously be sTransitionData->win0V
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], DISPLAY_HEIGHT * 4);
    DmaSet(0, &gScanlineEffectRegBuffers[1][DISPLAY_HEIGHT], &REG_WIN0H, B_TRANS_DMA_FLAGS);
}

static void VBlankCB_WhiteBarsFade_Blend(void)
{
    VBlankCB_BattleTransition();
    SetGpuReg(REG_OFFSET_BLDY, sTransitionData->bldY);
    SetGpuReg(REG_OFFSET_BLDCNT, sTransitionData->bldCnt);
    SetGpuReg(REG_OFFSET_WININ, sTransitionData->winIn);
    SetGpuReg(REG_OFFSET_WINOUT, sTransitionData->winOut);
    SetGpuReg(REG_OFFSET_WIN0H, sTransitionData->win0H);
    SetGpuReg(REG_OFFSET_WIN0V, sTransitionData->win0V);
}


static void HBlankCB_WhiteBarsFade(void)
{
    vu16 index = REG_VCOUNT;

    if (index == 227)
        index = 0;
    REG_BLDY = gScanlineEffectRegBuffers[1][index];
}

static void SpriteCB_WhiteBarFade(struct Sprite *sprite)
{
    if (sprite->sDelay)
    {
        sprite->sDelay--;
        if (sprite->sIsMainSprite)
            sTransitionData->vblankDma = TRUE;
    }
    else
    {
        u32 i;
        u16 *bldY = &gScanlineEffectRegBuffers[0][sprite->y];
        u16 *win0H = &gScanlineEffectRegBuffers[0][sprite->y + DISPLAY_HEIGHT];

        // Each bar is 27 pixels high. With 6 bars this is a total of 162, which is 2 pixels taller than the screen.
        // 1 bar is therefore shortened by 2 pixels
        u32 stripeWidth = sprite->sIsMainSprite ? (WHITE_BAR_HEIGHT - 2) : WHITE_BAR_HEIGHT;
        
        for (i = 0; i < stripeWidth; i++)
        {
            bldY[i] = sprite->sFade >> 8;
            win0H[i] = (u8)(sprite->x);
        }
        if (sprite->x == 0 && sprite->sFade == FADE_TARGET)
            sprite->sFinished = TRUE;
        sprite->x -= 24;
        sprite->sFade += 192;
        if (sprite->x < 0)
            sprite->x = 0;
        if (sprite->sFade > FADE_TARGET)
            sprite->sFade = FADE_TARGET;
        if (sprite->sIsMainSprite)
            sTransitionData->vblankDma = TRUE;
        if (sprite->sFinished)
        {
            if (sprite->sIsMainSprite == FALSE || (sTransitionData->counter > 4))
            {
                sTransitionData->counter++;
                DestroySprite(sprite);
            }
        }
    }
}

#undef sFade
#undef sFinished
#undef sDestroyAttempts
#undef sDelay
#undef sIsMainSprite

//---------------------------
// B_TRANSITION_GRID_SQUARES
//---------------------------

#define tDelay       data[1]
#define tShrinkStage data[2]

static void Task_GridSquares(u8 taskId)
{
    while (sGridSquares_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 GridSquares_Init(struct Task *task)
{
    u16 *tilemap, *tileset;

    GetBg0TilesDst(&tilemap, &tileset);
    CpuCopy16(sGridSquare_Gfx, tileset, 0x20);
    CpuFill16(0xF0 << 8, tilemap, BG_SCREEN_SIZE);
    LoadPalette(sFieldEffectPal_Pokeball, BG_PLTT_ID(15), sizeof(sFieldEffectPal_Pokeball));
    task->tState++;
    return FALSE;
}

static bool8 GridSquares_Main(struct Task *task)
{
    u16 *tileset;

    if (task->tDelay == 0)
    {
        GetBg0TilemapDst(&tileset);
        task->tDelay = 3;
        task->tShrinkStage++;
        CpuCopy16(&sGridSquare_Gfx[task->tShrinkStage * 8], tileset, 0x20);
        if (task->tShrinkStage > 13)
        {
            task->tState++;
            task->tDelay = 16;
        }
    }
    task->tDelay--;
    return FALSE;
}

static bool8 GridSquares_End(struct Task *task)
{
    if (--task->tDelay == 0)
    {
        FadeScreenBlack();
        DestroyTask(FindTaskIdByFunc(Task_GridSquares));
    }
    return FALSE;
}

#undef tDelay
#undef tShrinkStage

//---------------------------
// B_TRANSITION_ANGLED_WIPES
//---------------------------

#define tWipeId data[1]
#define tDir    data[2]
#define tDelay  data[3]

static void Task_AngledWipes(u8 taskId)
{
    while (sAngledWipes_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 AngledWipes_Init(struct Task *task)
{
    u32 i;

    InitTransitionData();
    ScanlineEffect_Clear();
    sTransitionData->winIn = WININ_WIN0_ALL;
    sTransitionData->winOut = 0;
    sTransitionData->win0V = DISPLAY_HEIGHT;
    for (i = 0; i < DISPLAY_HEIGHT; i++)
        gScanlineEffectRegBuffers[0][i] = WIN_RANGE(0, DISPLAY_WIDTH);
    CpuCopy16(gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], DISPLAY_HEIGHT * 2);
    SetVBlankCallback(VBlankCB_AngledWipes);
    task->tState++;
    return TRUE;
}

static bool8 AngledWipes_SetWipeData(struct Task *task)
{
    InitBlackWipe(sTransitionData->data,
                  sAngledWipes_MoveData[task->tWipeId][0],
                  sAngledWipes_MoveData[task->tWipeId][1],
                  sAngledWipes_MoveData[task->tWipeId][2],
                  sAngledWipes_MoveData[task->tWipeId][3],
                  1, 1);
    task->tDir = sAngledWipes_MoveData[task->tWipeId][4];
    task->tState++;
    return TRUE;
}

static bool8 AngledWipes_DoWipe(struct Task *task)
{
    s32 i;
    bool8 finished;

    sTransitionData->vblankDma = FALSE;
    for (i = 0, finished = FALSE; i < 16; i++)
    {
        s16 left = gScanlineEffectRegBuffers[0][sTransitionData->tWipeCurrY] >> 8;
        s16 right = gScanlineEffectRegBuffers[0][sTransitionData->tWipeCurrY] & 0xFF;
        if (task->tDir == 0)
        {
            // Moving down
            if (left < sTransitionData->tWipeCurrX)
                left = sTransitionData->tWipeCurrX;
            if (left > right)
                left = right;
        }
        else
        {
            // Moving up
            if (right > sTransitionData->tWipeCurrX)
                right = sTransitionData->tWipeCurrX;
            if (right <= left)
                right = left;
        }
        gScanlineEffectRegBuffers[0][sTransitionData->tWipeCurrY] = WIN_RANGE2(left, right);
        if (finished)
        {
            task->tState++;
            break;
        }
        finished = UpdateBlackWipe(sTransitionData->data, TRUE, TRUE);
    }
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 AngledWipes_TryEnd(struct Task *task)
{
    if (++task->tWipeId < NUM_ANGLED_WIPES)
    {
        // Continue with next wipe
        task->tState++;
        task->tDelay = sAngledWipes_EndDelays[task->tWipeId - 1];
        return TRUE;
    }
    else
    {
        // End transition
        DmaStop(0);
        FadeScreenBlack();
        DestroyTask(FindTaskIdByFunc(Task_AngledWipes));
        return FALSE;
    }
}

static bool8 AngledWipes_StartNext(struct Task *task)
{
    if (--task->tDelay == 0)
    {
        // Return to AngledWipes_SetWipeData
        task->tState = 1;
        return TRUE;
    }
    else
        return FALSE;
}

static void VBlankCB_AngledWipes(void)
{
    DmaStop(0);
    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], DISPLAY_HEIGHT * 2);
    SetGpuReg(REG_OFFSET_WININ, sTransitionData->winIn);
    SetGpuReg(REG_OFFSET_WINOUT, sTransitionData->winOut);
    SetGpuReg(REG_OFFSET_WIN0V, sTransitionData->win0V);
    SetGpuReg(REG_OFFSET_WIN0H, gScanlineEffectRegBuffers[1][0]);
    DmaSet(0, gScanlineEffectRegBuffers[1], &REG_WIN0H, B_TRANS_DMA_FLAGS);
}

#undef tWipeId
#undef tDir
#undef tDelay

//-----------------------------------
// Transition intro
//-----------------------------------

#define tFadeToGrayDelay   data[1]
#define tFadeFromGrayDelay data[2]
#define tNumFades          data[3]
#define tFadeToGraySpeed   data[4]
#define tFadeFromGraySpeed data[5]
#define tDelayTimer        data[6]
#define tBlend             data[7]

static void CreateIntroTask(s16 fadeToGrayDelay, s16 fadeFromGrayDelay, s16 numFades, s16 fadeToGraySpeed, s16 fadeFromGraySpeed)
{
    u8 taskId = CreateTask(Task_BattleTransition_Intro, 3);
    gTasks[taskId].tFadeToGrayDelay = fadeToGrayDelay;
    gTasks[taskId].tFadeFromGrayDelay = fadeFromGrayDelay;
    gTasks[taskId].tNumFades = numFades;
    gTasks[taskId].tFadeToGraySpeed = fadeToGraySpeed;
    gTasks[taskId].tFadeFromGraySpeed = fadeFromGraySpeed;
    gTasks[taskId].tDelayTimer = fadeToGrayDelay;
}

static bool8 IsIntroTaskDone(void)
{
    if (FindTaskIdByFunc(Task_BattleTransition_Intro) == TASK_NONE)
        return TRUE;
    else
        return FALSE;
}

static void Task_BattleTransition_Intro(u8 taskId)
{
    while (sTransitionIntroFuncs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 TransitionIntro_FadeToGray(struct Task *task)
{
    if (task->tDelayTimer == 0 || --task->tDelayTimer == 0)
    {
        task->tDelayTimer = task->tFadeToGrayDelay;
        task->tBlend += task->tFadeToGraySpeed;
        if (task->tBlend > 16)
            task->tBlend = 16;
        BlendPalettes(-1, task->tBlend, RGB(11, 11, 11));
    }
    if (task->tBlend >= 16)
    {
        // Fade to gray complete, start fade back
        task->tState++;
        task->tDelayTimer = task->tFadeFromGrayDelay;
    }
    return FALSE;
}

static bool8 TransitionIntro_FadeFromGray(struct Task *task)
{
    if (task->tDelayTimer == 0 || --task->tDelayTimer == 0)
    {
        task->tDelayTimer = task->tFadeFromGrayDelay;
        task->tBlend -= task->tFadeFromGraySpeed;
        if (task->tBlend < 0)
            task->tBlend = 0;
        BlendPalettes(PALETTES_ALL, task->tBlend, RGB(11, 11, 11));
    }
    if (task->tBlend == 0)
    {
        if (--task->tNumFades == 0)
        {
            // All fades done, end intro
            DestroyTask(FindTaskIdByFunc(Task_BattleTransition_Intro));
        }
        else
        {
            // Fade from gray complete, start new fade
            task->tDelayTimer = task->tFadeToGrayDelay;
            task->tState = 0;
        }
    }
    return FALSE;
}

#undef tFadeToGrayDelay
#undef tFadeFromGrayDelay
#undef tNumFades
#undef tFadeToGraySpeed
#undef tFadeFromGraySpeed
#undef tDelayTimer
#undef tBlend

//-----------------------------------
// General transition functions
//-----------------------------------

static void InitTransitionData(void)
{
    memset(sTransitionData, 0, sizeof(*sTransitionData));
    FieldCameraGetPixelOffsetAtGround(&sTransitionData->cameraX, &sTransitionData->cameraY);
}

static void VBlankCB_BattleTransition(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

static void GetBg0TilemapDst(u16 **tilesetPtr)
{
    u16 charBase;

    charBase = GetGpuReg(REG_OFFSET_BG0CNT) >> 2;
    charBase <<= 14;
    *tilesetPtr = (u16 *)(VRAM + charBase);
}

static void GetBg0TilesDst(u16 **tilemapPtr, u16 **tilesetPtr)
{
    u16 screenBase, charBase;

    screenBase = (GetGpuReg(REG_OFFSET_BG0CNT) >> 8) & 0x1F;
    charBase = GetGpuReg(REG_OFFSET_BG0CNT) >> 2;
    screenBase <<= 11;
    charBase <<= 14;
    *tilemapPtr = (u16 *)(VRAM + screenBase);
    *tilesetPtr = (u16 *)(VRAM + charBase);
}

static void FadeScreenBlack(void)
{
    BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);
}

static void SetSinWave(s16 *buffer, s16 offset, s16 index, s16 frequency, s16 amplitude, s16 bufSize)
{
    u32 i;

    for (i = 0; bufSize > 0; bufSize--, i++, index += frequency)
        buffer[i] = offset + Sin(index & 0xFF, amplitude);
}

static void SetCircularMask(s16 *buffer, s16 x, s16 y, s16 radius)
{
    s32 i;

    memset(buffer, 10, DISPLAY_HEIGHT * sizeof(u16));
    // 64 iterations because we only want to cover [0, π/2) discretely.
    for (i = 0; i < 64; i++)
    {
        s16 sinResult, cosResult, leftX, topY, bottomY, nextTopY, nextBottomY, winVal;

        // The loop variable i here does not stand for rotation angle, 
        // but is the angle between segment (center, pointOnCircle) 
        // and vertical line.   
        sinResult = Sin(i, radius);
        cosResult = Cos(i, radius);
        leftX = x - sinResult;
        winVal = x + sinResult;
        topY = y - cosResult;
        bottomY = y + cosResult;
        if (leftX < 0)
            leftX = 0;
        if (winVal > DISPLAY_WIDTH)
            winVal = DISPLAY_WIDTH;
        if (topY < 0)
            topY = 0;
        if (bottomY > DISPLAY_HEIGHT - 1)
            bottomY = DISPLAY_HEIGHT - 1;
        winVal |= (leftX << 8);
        buffer[topY] = winVal;
        buffer[bottomY] = winVal;
        cosResult = Cos(i + 1, radius);
        nextTopY = y - cosResult;
        nextBottomY = y + cosResult;
        if (nextTopY < 0)
            nextTopY = 0;
        if (nextBottomY > DISPLAY_HEIGHT - 1)
            nextBottomY = DISPLAY_HEIGHT - 1;
        // fill everything in between with the same WIN0H value
        while (topY > nextTopY)
            buffer[--topY] = winVal;
        while (topY < nextTopY)
            buffer[++topY] = winVal;
        while (bottomY > nextBottomY)
            buffer[--bottomY] = winVal;
        while (bottomY < nextBottomY)
            buffer[++bottomY] = winVal;
    }
}

static void InitBlackWipe(s16 *data, s16 startX, s16 startY, s16 endX, s16 endY, s16 stepX, s16 stepY)
{
    tWipeStartX = startX;
    tWipeStartY = startY;
    tWipeCurrX = startX;
    tWipeCurrY = startY;
    tWipeEndX = endX;
    tWipeEndY = endY;
    tWipeXMove = stepX;
    tWipeYMove = stepY;
    tWipeXDist = endX - startX;
    if (tWipeXDist < 0)
    {
        // If end was less than start, reverse direction
        tWipeXDist = -tWipeXDist;
        tWipeXMove = -stepX;
    }
    tWipeYDist = endY - startY;
    if (tWipeYDist < 0)
    {
        // If end was less than start, reverse direction
        tWipeYDist = -tWipeYDist;
        tWipeYMove = -stepY;
    }
    tWipeTemp = 0;
}

static bool8 UpdateBlackWipe(s16 *data, bool8 xExact, bool8 yExact)
{
    u8 numFinished;

    if (tWipeXDist > tWipeYDist)
    {
        // X has further to move, move it first
        tWipeCurrX += tWipeXMove;
        
        // If it has been far enough since Y's
        // last move then move it too
        tWipeTemp += tWipeYDist;
        if (tWipeTemp > tWipeXDist)
        {
            tWipeCurrY += tWipeYMove;
            tWipeTemp -= tWipeXDist;
        }
    }
    else
    {
        // Y has further to move, move it first
        tWipeCurrY += tWipeYMove;
        
        // If it has been far enough since X's
        // last move then move it too
        tWipeTemp += tWipeXDist;
        if (tWipeTemp > tWipeYDist)
        {
            tWipeCurrX += tWipeXMove;
            tWipeTemp -= tWipeYDist;
        }
    }

    numFinished = 0;

    // Has X coord reached end?
    if ((tWipeXMove > 0 && tWipeCurrX >= tWipeEndX)
     || (tWipeXMove < 0 && tWipeCurrX <= tWipeEndX))
    {
        numFinished++;
        if (xExact)
            tWipeCurrX = tWipeEndX;
    }

    // Has Y coord reached end?
    if ((tWipeYMove > 0 && tWipeCurrY >= tWipeEndY)
     || (tWipeYMove < 0 && tWipeCurrY <= tWipeEndY))
    {
        numFinished++;
        if (yExact)
            tWipeCurrY = tWipeEndY;
    }

    // Return TRUE if both coords have reached end
    if (numFinished == 2)
        return TRUE;
    else
        return FALSE;
}

static bool32 IsMugshotTransition(u8 transitionId)
{
    switch(transitionId)
    {
        case B_TRANSITION_LORELEI ... B_TRANSITION_BLUE:
        case B_TRANSITION_OAK:
        case B_TRANSITION_RIVAL_EARLY:
        case B_TRANSITION_RIVAL_LATE:
        case B_TRANSITION_GYM_LEADER:
            return TRUE;
        default:
            return FALSE;
    }
}

//-----------------------------------------------------------------
// Transitions ported from rayrobdod/pokeemerald (battle_transitions-expansion)
//-----------------------------------------------------------------

#define DISPLAY_TILE_WIDTH  (DISPLAY_WIDTH / 8)
#define DISPLAY_TILE_HEIGHT (DISPLAY_HEIGHT / 8)
#define TILE_WIDTH  8
#define TILE_HEIGHT 8

//-----------------------------------
// ENVIRONMENT_SHRINK (RBY)
//-----------------------------------

#undef tStep
#define tStep data[2]
#undef tDelay
#define tDelay data[3]
#undef tWinV
#define tWinV data[4]

static bool8 EnvironmentShrink_Init(struct Task *);
static bool8 EnvironmentShrink_Main(struct Task *);
static bool8 EnvironmentShrink_End(struct Task *);

static const TransitionStateFunc sEnvironmentShrink_Funcs[] = {
    EnvironmentShrink_Init,
    EnvironmentShrink_Main,
    EnvironmentShrink_End,
};

static void Task_EnvironmentShrink(u8 taskId)
{
    while (sEnvironmentShrink_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}


static bool8 EnvironmentShrink_Init(struct Task *task)
{
    u16 *tilemap, *tileset;

    InitTransitionData();
    ScanlineEffect_Clear();

    // Clear BG0 (text/window layer), as the original used an intro that does so
    GetBg0TilesDst(&tilemap, &tileset);
    CpuFill16(0, tilemap, BG_SCREEN_SIZE);
    CpuFill16(0, tileset, TILE_SIZE_4BPP);

    // Assumes the 0 tile for all backgrounds is transparent

    task->tState++;
    task->tDelay = 2;
    return TRUE;
}

static bool8 EnvironmentShrink_Main(struct Task *task)
{
    s32 screen_x, screen_y;
    u32 target_x, target_y, target_flip_y;
    u32 source_x, source_y, source_flip_y;
    u32 tile_hofs, tile_vofs;

    if (1 == task->tDelay)
    {
        if (task->tStep % 3 != 1) {task->tWinV += 8;}

        SetGpuReg(REG_OFFSET_WIN0H, WIN_RANGE(task->tStep * 8 + 8, DISPLAY_WIDTH - task->tStep * 8 - 8));
        SetGpuReg(REG_OFFSET_WIN0V, WIN_RANGE(task->tWinV, DISPLAY_HEIGHT - task->tWinV));
    }
    if (0 == task->tDelay)
    {
        u32 bg = 0;
        volatile u16* bgcnt = (vu16 *)REG_ADDR_BG0CNT;

        for (bg = 0; bg < 4; bg++, bgcnt++)
        {
            volatile u16* tilemap = (vu16 *)(BG_VRAM + (((*bgcnt) >> 8) << 11));
            if (0 == bg)
            {
                tile_hofs = tile_vofs = 0;
            }
            else
            {
                tile_hofs = sTransitionData->cameraX / TILE_WIDTH;
                tile_vofs = sTransitionData->cameraY / TILE_HEIGHT;
            }

            for (screen_y = DISPLAY_TILE_HEIGHT / 2 - 1; screen_y > 0; --screen_y)
            {
                target_y = (screen_y + tile_vofs) % 32;
                source_y = (task->tStep % 3 == 1 ? target_y : (screen_y - 1 + tile_vofs) % 32);
                target_flip_y = ((DISPLAY_TILE_HEIGHT - 1) - screen_y + tile_vofs) % 32;
                source_flip_y = (task->tStep % 3 == 1 ? target_flip_y : ((DISPLAY_TILE_HEIGHT - 1) - (screen_y - 1) + tile_vofs) % 32);

                for (screen_x = DISPLAY_TILE_WIDTH / 2 - 1; screen_x > 0; --screen_x)
                {
                    target_x = (screen_x + tile_hofs) % 32;
                    source_x = (screen_x - 1 + tile_hofs) % 32;

                    tilemap[target_y * 32 + target_x] = tilemap[source_y * 32 + source_x];
                    tilemap[target_flip_y * 32 + target_x] = tilemap[source_flip_y * 32 + source_x];

                    target_x = ((DISPLAY_TILE_WIDTH - 1) - screen_x + tile_hofs) % 32;
                    source_x = ((DISPLAY_TILE_WIDTH - 1) - (screen_x - 1) + tile_hofs) % 32;

                    tilemap[target_y * 32 + target_x] = tilemap[source_y * 32 + source_x];
                    tilemap[target_flip_y * 32 + target_x] = tilemap[source_flip_y * 32 + source_x];
                }

                target_x = tile_hofs % 32;
                tilemap[target_y * 32 + target_x] = 0;
                tilemap[target_flip_y * 32 + target_x] = 0;

                target_x = (target_x + DISPLAY_TILE_WIDTH - 1) % 32;
                tilemap[target_y * 32 + target_x] = 0;
                tilemap[target_flip_y * 32 + target_x] = 0;
            }

            for (screen_x = DISPLAY_TILE_WIDTH - 1; screen_x >= 0; --screen_x)
            {
                target_x = (screen_x + tile_hofs) % 32;
                target_y = (0 + tile_vofs) % 32;
                tilemap[target_y * 32 + target_x] = 0;
                target_y = (19 + tile_vofs) % 32;
                tilemap[target_y * 32 + target_x] = 0;
            }
        }

        task->tDelay = 4;
        // The horizontal steps cover less distance than the diagonal steps,
        // so make the horizontal steps take less time to compensate
        if (task->tStep % 3 == 0) {task->tDelay = 3;}
        task->tStep++;
    }
    task->tDelay--;

    if (task->tStep == DISPLAY_TILE_WIDTH / 2)
    {
        task->tState++;
    }

    return FALSE;
}

static bool8 EnvironmentShrink_End(struct Task *task)
{
    FadeScreenBlack();
    DestroyTask(FindTaskIdByFunc(Task_EnvironmentShrink));

    return FALSE;
}

//-----------------------------------
// AIRBRUSH_TILE (GSC)
//-----------------------------------

/*
A linear-feedback shift register with an appropriate polynomial has a period of `2^^n - 1`,
selecting every value between `1` and `2^^n - 1` inclusive exactly once.
This means that until the full period is reached,
the lfsr is guaranteed to choose a tile that has not yet been blacked-out.
 */

#undef tLfsr
#define tLfsr           data[2]
#undef tInitialLfsr
#define tInitialLfsr    data[3]

static bool8 AirbrushTile_Init(struct Task *);
static bool8 AirbrushTile_Main(struct Task *);

static const TransitionStateFunc sAirbrushTile_Funcs[] = {
    AirbrushTile_Init,
    AirbrushTile_Main,
};

static void Task_AirbrushTile(u8 taskId)
{
    while (sAirbrushTile_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 AirbrushTile_Init(struct Task *task)
{
    u16 *tilemap, *tileset;
    unsigned i;
    InitTransitionData();
    ScanlineEffect_Clear();

    FillPalette(RGB_BLACK, BG_PLTT_ID(15) + 0xF, PLTT_SIZEOF(1));

    GetBg0TilesDst(&tilemap, &tileset);
    for (i = 0; i < TILE_SIZE_4BPP / sizeof(u16); i++)
    {
        tileset[i] = 0;
        tileset[i + TILE_SIZE_4BPP/ sizeof(u16)] = 0xFFFF;
    }

    do
    {
         // this lfsr is 10-bit, but the exit condition requires that tInitialLfsr be less than 600
        task->tLfsr = Random() & 0x1FF;
    }
    while (task->tLfsr == 0);

    task->tInitialLfsr = task->tLfsr;

    task->tState++;
    return TRUE;
}

static bool8 AirbrushTile_Main(struct Task *task)
{
    u16 *tilemap, *tileset;
    unsigned tile_i, x, y, j;

    GetBg0TilesDst(&tilemap, &tileset);

    for (tile_i = 0; tile_i < 7; tile_i++)
    {
        do
        {
            unsigned carry = task->tLfsr & 1;
            task->tLfsr >>= 1;
            task->tLfsr ^= carry * 0x240;
        }
        while (task->tLfsr > 600);

        j = (600 == task->tLfsr ? 0 : task->tLfsr);
        x = j % 30;
        y = j / 30;
        tilemap[x + 32 * y] = 0xF001;

        if (task->tLfsr == task->tInitialLfsr)
        {
            FadeScreenBlack();
            DestroyTask(FindTaskIdByFunc(Task_AirbrushTile));
        }
    }

    return FALSE;
}

//-----------------------------------
// Red tint + GSC Poke Ball intro
//-----------------------------------

#undef FADE_INCREMENT
#define FADE_INCREMENT (8)
#undef FADE_DARKEST
#define FADE_DARKEST (-32)
#undef FADE_LIGHTEST
#define FADE_LIGHTEST (32)
#undef tBlend
#define tBlend data[1]

static bool8 IntroWithRedTintAndGscPokeball_LoadTileset(struct Task *);
static bool8 IntroWithRedTintAndGscPokeball_LoadTilemap(struct Task *);
static bool8 IntroWithRedTintAndGscPokeball_FadeJustTint(struct Task *);
static bool8 IntroWithRedTintAndGscPokeball_FadeDarken(struct Task *);
static bool8 IntroWithRedTintAndGscPokeball_FadeLighten(struct Task *);
static bool8 IntroWithRedTintAndGscPokeball_FadeDarkenToZero(struct Task *);
static bool8 IntroWithRedTintAndGscPokeball_CopyPlttBufferFadedToUnfaded(struct Task *);

static const u16 sGscPokeball_Palette[] = INCBIN_U16("graphics/battle_transitions/gsc_pokeball_tile.gbapal");
static const ALIGNED(4) u16 sGscPokeball_Tileset[] = INCBIN_U16("graphics/battle_transitions/gsc_pokeball_tile.4bpp");

#undef TILEMAP_OP
#define TILEMAP_OP(x, dy, width) (x << 3 | dy << 2 | (width / 2 - 1))
#undef TILEMAP_OP_X
#define TILEMAP_OP_X(op) (op >> 3)
#undef TILEMAP_OP_DY
#define TILEMAP_OP_DY(op) (op & 4 ? 1 : 0)
#undef TILEMAP_OP_WIDTH
#define TILEMAP_OP_WIDTH(op) (((op & 3) + 1) * 2)
static const u8 sGscPokeball_Tilemap[] = {
    TILEMAP_OP(13, 0, 4),
    TILEMAP_OP(11, 1, 8),
    TILEMAP_OP( 9, 1, 4),
    TILEMAP_OP(17, 0, 4),
    TILEMAP_OP( 9, 1, 2),
    TILEMAP_OP(19, 0, 2),
    TILEMAP_OP( 8, 1, 2),
    TILEMAP_OP(20, 0, 2),
    TILEMAP_OP( 8, 1, 2),
    TILEMAP_OP(20, 0, 2),
    TILEMAP_OP(13, 0, 4),
    TILEMAP_OP(12, 1, 2),
    TILEMAP_OP(16, 0, 2),
    TILEMAP_OP( 7, 0, 2),
    TILEMAP_OP(21, 0, 2),
    TILEMAP_OP( 7, 1, 6),
    TILEMAP_OP(17, 0, 6),

    TILEMAP_OP( 7, 1, 6),
    TILEMAP_OP(17, 0, 6),
    TILEMAP_OP(12, 1, 2),
    TILEMAP_OP(16, 0, 2),
    TILEMAP_OP( 7, 0, 2),
    TILEMAP_OP(21, 0, 2),
    TILEMAP_OP( 8, 1, 2),
    TILEMAP_OP(20, 0, 2),
    TILEMAP_OP(13, 0, 4),
    TILEMAP_OP( 8, 1, 2),
    TILEMAP_OP(20, 0, 2),
    TILEMAP_OP( 9, 1, 2),
    TILEMAP_OP(19, 0, 2),
    TILEMAP_OP( 9, 1, 4),
    TILEMAP_OP(17, 0, 4),
    TILEMAP_OP(11, 1, 8),
    TILEMAP_OP(13, 1, 4),
};

static bool8 PortIntro_Init(struct Task *task)
{
    task->tBlend = 0;
    task->tState++;
    return TRUE;
}

static bool8 PortIntro_End(struct Task *task)
{
    DestroyTask(FindTaskIdByFunc(task->func));
    return FALSE;
}

static bool8 PortIntro_ClearBg0(struct Task *task)
{
    u16 *tilemap, *tileset;
    GetBg0TilesDst(&tilemap, &tileset);
    CpuFill16(0, tilemap, BG_SCREEN_SIZE);
    CpuFill16(0, tileset, TILE_SIZE_4BPP);

    task->tState++;
    return TRUE;
}

static const TransitionStateFunc sIntroWithRedTintAndGscPokeball_Funcs[] = {
    PortIntro_Init,
    PortIntro_ClearBg0,
    IntroWithRedTintAndGscPokeball_LoadTileset,
    IntroWithRedTintAndGscPokeball_FadeJustTint,
    IntroWithRedTintAndGscPokeball_LoadTilemap,
    IntroWithRedTintAndGscPokeball_FadeDarken,
    IntroWithRedTintAndGscPokeball_FadeLighten,
    IntroWithRedTintAndGscPokeball_FadeDarken,
    IntroWithRedTintAndGscPokeball_FadeLighten,
    IntroWithRedTintAndGscPokeball_FadeDarken,
    IntroWithRedTintAndGscPokeball_FadeLighten,
    IntroWithRedTintAndGscPokeball_FadeDarkenToZero,
    IntroWithRedTintAndGscPokeball_CopyPlttBufferFadedToUnfaded,
    PortIntro_End,
};

static void Task_IntroWithRedTintAndGscPokeball(u8 taskId)
{
    while (sIntroWithRedTintAndGscPokeball_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 IntroWithRedTintAndGscPokeball_LoadTileset(struct Task *task)
{
    u16 charBase;
    u16 *tileset;

    LoadPalette(sGscPokeball_Palette, BG_PLTT_ID(15), sizeof(sGscPokeball_Palette));

    charBase = REG_BG1CNT >> 2;
    charBase <<= 14;
    charBase += TILE_OFFSET_4BPP(1023);
    tileset = (u16 *)(BG_VRAM + charBase);

    CpuFastCopy(sGscPokeball_Tileset, tileset, TILE_SIZE_4BPP);

    task->tState++;
    return TRUE;
}

static bool8 IntroWithRedTintAndGscPokeball_LoadTilemap(struct Task *task)
{
    s16 camera_x, camera_y;
    s32 screen_x, screen_y;
    u32 target_x, target_y;
    u32 tile_hofs, tile_vofs;
    u32 width;
    volatile u16 *tilemap1;
    volatile u16 *tilemap2;
    unsigned op_i, x_i;

    FieldCameraGetPixelOffsetAtGround(&camera_x, &camera_y);

    tilemap1 = (vu16 *)(BG_VRAM + (((REG_BG1CNT) >> 8) << 11));
    tilemap2 = (vu16 *)(BG_VRAM + (((REG_BG2CNT) >> 8) << 11));

    tile_hofs = camera_x / TILE_WIDTH;
    tile_vofs = camera_y / TILE_HEIGHT;

    screen_y = 2;

    for (op_i = 0; op_i < ARRAY_COUNT(sGscPokeball_Tilemap); op_i++)
    {
        screen_x = TILEMAP_OP_X(sGscPokeball_Tilemap[op_i]);
        screen_y += TILEMAP_OP_DY(sGscPokeball_Tilemap[op_i]);

        target_y = (screen_y + tile_vofs) % 32;

        width = TILEMAP_OP_WIDTH(sGscPokeball_Tilemap[op_i]);
        for (x_i = 0; x_i < width; x_i++)
        {
            target_x = (screen_x + tile_hofs + x_i) % 32;

            tilemap1[target_y * 32 + target_x] = 0x0000;
            tilemap2[target_y * 32 + target_x] = 0xF3FF;
        }
    }
    task->tState++;
    return TRUE;
}

static void IntroWithRedTintAndGscPokeball_LightenPallettes(s16 coeff)
{
    u16 color;
    unsigned i;
    int sum;
    int r, g, b;

    for (i = 0; i < 16 * 16 * 2; ++i)
    {
        color = gPlttBufferUnfaded[i];
        r = GET_R(color) / 2;
        g = GET_G(color);
        b = GET_B(color) / 2;

        sum = r + g + b + coeff;
        if (sum < 0)
            gPlttBufferFaded[i] = _RGB(0, 0, 0);
        else if (sum < 32)
            gPlttBufferFaded[i] = _RGB(sum, 0, 0);
        else if (sum < 31 * 2)
            gPlttBufferFaded[i] = _RGB(31, (sum - 31), (sum - 31));
        else
            gPlttBufferFaded[i] = _RGB(31, 31, 31);
    }
}

static bool8 IntroWithRedTintAndGscPokeball_FadeJustTint(struct Task *task)
{
    task->tState++;
    IntroWithRedTintAndGscPokeball_LightenPallettes(task->tBlend);

    return FALSE;
}

static bool8 IntroWithRedTintAndGscPokeball_FadeDarken(struct Task *task)
{
    task->tBlend -= FADE_INCREMENT;
    if (task->tBlend < FADE_DARKEST)
    {
        task->tBlend = FADE_DARKEST;
        task->tState++;
    }
    IntroWithRedTintAndGscPokeball_LightenPallettes(task->tBlend);

    return FALSE;
}

static bool8 IntroWithRedTintAndGscPokeball_FadeLighten(struct Task *task)
{
    task->tBlend += FADE_INCREMENT;
    if (task->tBlend > FADE_LIGHTEST)
    {
        task->tBlend = FADE_LIGHTEST;
        task->tState++;
    }
    IntroWithRedTintAndGscPokeball_LightenPallettes(task->tBlend);

    return FALSE;
}

static bool8 IntroWithRedTintAndGscPokeball_FadeDarkenToZero(struct Task *task)
{
    task->tBlend -= FADE_INCREMENT;
    if (task->tBlend < 0)
    {
        task->tBlend = 0;
        task->tState++;
    }
    IntroWithRedTintAndGscPokeball_LightenPallettes(task->tBlend);

    return FALSE;
}

static bool8 IntroWithRedTintAndGscPokeball_CopyPlttBufferFadedToUnfaded(struct Task *task)
{
    DmaCopy32(0, gPlttBufferFaded, gPlttBufferUnfaded, PLTT_SIZE);

    task->tState++;
    return TRUE;
}

//-----------------------------------
// WATER_DPP
//-----------------------------------

static bool8 WaterDpp_Init(struct Task *);
static bool8 WaterDpp_Main(struct Task *);
static void HBlankCB_WaterDpp(void);
static void VBlankCB_WaterDpp(void);

#undef WIN_REG_BUFFER_OFFSET
#define WIN_REG_BUFFER_OFFSET (DISPLAY_HEIGHT)

#undef tTimer
#define tTimer data[2]
#undef tOffset
#define tOffset data[3]
#undef tPeriod
#define tPeriod data[4]
#undef tAmplitude
#define tAmplitude data[5]
#undef tShutter
#define tShutter data[6]

static const TransitionStateFunc sWaterDpp_Funcs[] = {
    WaterDpp_Init,
    WaterDpp_Main,
};

static void Task_WaterDpp(u8 taskId)
{
    while (sWaterDpp_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 WaterDpp_Init(struct Task *task)
{
    int i;
    InitTransitionData();
    ScanlineEffect_Clear();

    sTransitionData->winIn = WININ_WIN0_ALL;
    sTransitionData->winOut = 0;
    sTransitionData->win0V = DISPLAY_HEIGHT;
    sTransitionData->win0H = DISPLAY_WIDTH;
    sTransitionData->vblankDma = FALSE;

    for (i = 0; i < DISPLAY_HEIGHT; i++)
    {
        gScanlineEffectRegBuffers[1][i] = 0;
        gScanlineEffectRegBuffers[1][WIN_REG_BUFFER_OFFSET + i] = DISPLAY_WIDTH;
    }

    SetVBlankCallback(VBlankCB_WaterDpp);
    SetHBlankCallback(HBlankCB_WaterDpp);

    EnableInterrupts(INTR_FLAG_HBLANK);

    task->tAmplitude = 0;
    task->tOffset = 0;
    task->tPeriod = 60;
    task->tState++;
    return TRUE;
}

static bool8 WaterDpp_Main(struct Task *task)
{
    int i;
    int index_line_part;
    int index_const_part;

    task->tTimer += 1;
    task->tOffset += 1;

    if (task->tAmplitude < 16)
        task->tAmplitude += 1;

    index_line_part = 256 / task->tPeriod;
    index_const_part = task->tOffset * index_line_part;

    sTransitionData->vblankDma = FALSE;
    for (i = 0; i < DISPLAY_HEIGHT; i++)
    {
        int index = (index_const_part + i * index_line_part) % 256;
        int sin = Sin(index, task->tAmplitude);

        gScanlineEffectRegBuffers[0][i] = -sin;
        gScanlineEffectRegBuffers[0][WIN_REG_BUFFER_OFFSET + i] = (
            sin < 0 ?
                WIN_RANGE(0, DISPLAY_WIDTH + sin) :
                WIN_RANGE(sin, DISPLAY_WIDTH));
    }

    if (task->tTimer > 66)
    {
        task->tShutter += 2;

        for (i = 0; i < task->tShutter; i++)
        {
            gScanlineEffectRegBuffers[0][WIN_REG_BUFFER_OFFSET + i] = 0;
            gScanlineEffectRegBuffers[0][WIN_REG_BUFFER_OFFSET + i + 53] = 0;
            gScanlineEffectRegBuffers[0][WIN_REG_BUFFER_OFFSET + i + 107] = 0;
        }

        if (task->tShutter > 53)
        {
            SetVBlankCallback(NULL);
            SetHBlankCallback(NULL);
            DestroyTask(FindTaskIdByFunc(Task_WaterDpp));
        }
    }

    sTransitionData->vblankDma = TRUE;
    return FALSE;
}

static void VBlankCB_WaterDpp(void)
{
    u16 offset0, offset;

    VBlankCB_BattleTransition();
    if (sTransitionData->vblankDma)
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], (WIN_REG_BUFFER_OFFSET + DISPLAY_HEIGHT) * 2);

    REG_WININ = sTransitionData->winIn;
    REG_WINOUT = sTransitionData->winOut;
    REG_WIN0V = sTransitionData->win0V;

    offset0 = gScanlineEffectRegBuffers[1][0];
    offset = offset0 + sTransitionData->cameraX;
    REG_BG0HOFS = offset0;
    REG_BG1HOFS = offset;
    REG_BG2HOFS = offset;
    REG_BG3HOFS = offset;
    REG_WIN0H = gScanlineEffectRegBuffers[1][WIN_REG_BUFFER_OFFSET + 0];
}

static void HBlankCB_WaterDpp(void)
{
    if (REG_VCOUNT < DISPLAY_HEIGHT)
    {
        u16 offset0 = gScanlineEffectRegBuffers[1][REG_VCOUNT];
        u16 offset = offset0 + sTransitionData->cameraX;
        REG_BG0HOFS = offset0;
        REG_BG1HOFS = offset;
        REG_BG2HOFS = offset;
        REG_BG3HOFS = offset;
        REG_WIN0H = gScanlineEffectRegBuffers[1][WIN_REG_BUFFER_OFFSET + REG_VCOUNT];
    }
}

//-----------------------------------
// DOUBLE_CLOCK_WIPE_POKEBALL
//-----------------------------------

#undef EFFECTREG_WIN0H_OFFSET
#define EFFECTREG_WIN0H_OFFSET (0)
#undef EFFECTREG_WIN1H_OFFSET
#define EFFECTREG_WIN1H_OFFSET (DISPLAY_HEIGHT + EFFECTREG_WIN0H_OFFSET)
#undef EFFECTREG_MAXCOPY
#define EFFECTREG_MAXCOPY (DISPLAY_HEIGHT + EFFECTREG_WIN1H_OFFSET)

#undef EFFECTREG_OUTER_EDGE
#define EFFECTREG_OUTER_EDGE (EFFECTREG_MAXCOPY)
#undef EFFECTREG_INNER_EDGE
#define EFFECTREG_INNER_EDGE (DISPLAY_HEIGHT / 2 + EFFECTREG_OUTER_EDGE)
#undef EFFECTREG_BUTTON
#define EFFECTREG_BUTTON (DISPLAY_HEIGHT / 2 + EFFECTREG_INNER_EDGE)

#undef RADIUS_OUTER_EDGE
#define RADIUS_OUTER_EDGE (76)
#undef RADIUS_INNER_EDGE
#define RADIUS_INNER_EDGE (64)
#undef RADIUS_BUTTON
#define RADIUS_BUTTON (24)
#undef HALFWIDTH_BELT
#define HALFWIDTH_BELT (4)

#undef MASK_SPRITE_1_X
#define MASK_SPRITE_1_X (48)
#undef MASK_SPRITE_1_Y
#define MASK_SPRITE_1_Y (48)
#undef MASK_SPRITE_2_X
#define MASK_SPRITE_2_X (40)
#undef MASK_SPRITE_2_Y
#define MASK_SPRITE_2_Y (16)
#undef MASK_SPRITE_3_X
#define MASK_SPRITE_3_X (8)
#undef MASK_SPRITE_3_Y
#define MASK_SPRITE_3_Y (16)

// Special cases for horizontal frames means assume this is a multiple of 2
#undef FRAMES_PER_ROTATION
#define FRAMES_PER_ROTATION (44)

#undef tAngle
#define tAngle data[2]
#undef SPRITE_ID_OFFSET
#define SPRITE_ID_OFFSET (7)

#undef TILETAG_POKEBALL_FRAGMENT_MASK
#define TILETAG_POKEBALL_FRAGMENT_MASK (0xFA57)

static const struct SpriteSheet sSpriteSheet_Mask =
{
    // just reserving space with an associated tag
    // The data is rewritten before the sprites are used, so the data value does not matter
    .data = &sSpriteSheet_Mask,
    .size = TILE_SIZE_4BPP * 16 * 4,
    .tag = TILETAG_POKEBALL_FRAGMENT_MASK,
};

static const struct OamData sOamData_Mask =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_WINDOW,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(32x32),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(32x32),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
    .affineParam = 0,
};

static const union AnimCmd sAnim_Mask_0[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

static const union AnimCmd sAnim_Mask_1[] =
{
    ANIMCMD_FRAME(16, 1),
    ANIMCMD_END,
};

static const union AnimCmd sAnim_Mask_2[] =
{
    ANIMCMD_FRAME(32, 1),
    ANIMCMD_END,
};

static const union AnimCmd sAnim_Mask_3[] =
{
    ANIMCMD_FRAME(48, 1),
    ANIMCMD_END,
};

static const union AnimCmd *const sAnimTable_Mask[] =
{
    sAnim_Mask_0,
    sAnim_Mask_1,
    sAnim_Mask_2,
    sAnim_Mask_3,
};

static const struct SpriteTemplate sSpriteTemplate_Mask =
{
    .tileTag = TILETAG_POKEBALL_FRAGMENT_MASK,
    .paletteTag = TAG_NONE,
    .oam = &sOamData_Mask,
    .anims = sAnimTable_Mask,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static bool8 DoubleClockWipePokeball_Init(struct Task *);
static bool8 DoubleClockWipePokeball_NorthEast1(struct Task *);
static bool8 DoubleClockWipePokeball_East1(struct Task *);
static bool8 DoubleClockWipePokeball_SouthEast1(struct Task *);
static bool8 DoubleClockWipePokeball_South1(struct Task *);
static bool8 DoubleClockWipePokeball_SouthWest1(struct Task *);
static bool8 DoubleClockWipePokeball_West1(struct Task *);
static bool8 DoubleClockWipePokeball_NorthWest1(struct Task *);
static bool8 DoubleClockWipePokeball_North1(struct Task *);
static bool8 DoubleClockWipePokeball_NorthEast2(struct Task *);
static bool8 DoubleClockWipePokeball_East2(struct Task *);
static bool8 DoubleClockWipePokeball_SouthEast2(struct Task *);
static bool8 DoubleClockWipePokeball_South2(struct Task *);
static bool8 DoubleClockWipePokeball_SouthWest2(struct Task *);
static bool8 DoubleClockWipePokeball_West2(struct Task *);
static bool8 DoubleClockWipePokeball_NorthWest2(struct Task *);
static bool8 DoubleClockWipePokeball_End(struct Task *);

static const TransitionStateFunc sDoubleClockWipePokeball_Funcs[] = {
    DoubleClockWipePokeball_Init,
    DoubleClockWipePokeball_NorthEast1,
    DoubleClockWipePokeball_East1,
    DoubleClockWipePokeball_SouthEast1,
    DoubleClockWipePokeball_South1,
    DoubleClockWipePokeball_SouthWest1,
    DoubleClockWipePokeball_West1,
    DoubleClockWipePokeball_NorthWest1,
    DoubleClockWipePokeball_North1,
    DoubleClockWipePokeball_NorthEast2,
    DoubleClockWipePokeball_East2,
    DoubleClockWipePokeball_SouthEast2,
    DoubleClockWipePokeball_South2,
    DoubleClockWipePokeball_SouthWest2,
    DoubleClockWipePokeball_West2,
    DoubleClockWipePokeball_NorthWest2,
    DoubleClockWipePokeball_End,
};

static void Task_DoubleClockWipePokeball(u8 taskId)
{
    while (sDoubleClockWipePokeball_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static void VBlankCB_DoubleClockWipe(void)
{
    VBlankCB_BattleTransition();

    if (sTransitionData->vblankDma)
    {
        DmaCopy16(3, gScanlineEffectRegBuffers[0], gScanlineEffectRegBuffers[1], EFFECTREG_MAXCOPY * 2);
    }

    REG_WIN0H = gScanlineEffectRegBuffers[1][EFFECTREG_WIN0H_OFFSET];
    REG_WIN1H = gScanlineEffectRegBuffers[1][EFFECTREG_WIN1H_OFFSET];
}

static void HBlankCB_DoubleClockWipe(void)
{
    if (REG_VCOUNT < DISPLAY_HEIGHT)
    {
        REG_WIN0H = gScanlineEffectRegBuffers[1][REG_VCOUNT + EFFECTREG_WIN0H_OFFSET];
        REG_WIN1H = gScanlineEffectRegBuffers[1][REG_VCOUNT + EFFECTREG_WIN1H_OFFSET];
    }
}

static inline s32 Tan(s16 index)
{
    s16 sin, cos;
    s32 retval;

    cos = gSineTable[index + 64];
    if (0 == cos) {
        return (DISPLAY_WIDTH / 2) << 8;
    }
    sin = gSineTable[index];

    retval = (sin << 8) / cos;
    retval = min((DISPLAY_WIDTH / 2) << 8, retval);
    retval = max(-(DISPLAY_WIDTH / 2) << 8, retval);
    return retval;
}

static inline s32 MultiplyBoundedToHalfwidth(u32 y, s32 cotan)
{
    s32 retval;
    retval = y * cotan;
    retval = retval >> 8;
    retval = min((DISPLAY_WIDTH / 2), retval);
    retval = max(-(DISPLAY_WIDTH / 2), retval);
    return retval;
}

inline static unsigned CircleXAt(unsigned radius, unsigned y)
{
    return (y > radius ? 0 : Sqrt(radius * radius - y * y));
}

static bool8 DoubleClockWipePokeball_Init(struct Task *task)
{
    unsigned y, y_from_center;

    InitTransitionData();
    ScanlineEffect_Clear();

    for (y = 0, y_from_center = DISPLAY_HEIGHT / 2 - 1; y < DISPLAY_HEIGHT / 2; y++, y_from_center--)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y] = CircleXAt(RADIUS_OUTER_EDGE, y_from_center);
        gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y] = CircleXAt(RADIUS_INNER_EDGE, y_from_center);
        gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y] = CircleXAt(RADIUS_BUTTON, y_from_center);
    }

    sTransitionData->vblankDma = FALSE;
    for (y = 0; y < DISPLAY_HEIGHT / 2 - HALFWIDTH_BELT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = DISPLAY_WIDTH;
        gScanlineEffectRegBuffers[1][EFFECTREG_WIN0H_OFFSET + y] = DISPLAY_WIDTH;
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    for (; y < DISPLAY_HEIGHT / 2; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = DISPLAY_WIDTH;
        gScanlineEffectRegBuffers[1][EFFECTREG_WIN0H_OFFSET + y] = DISPLAY_WIDTH;
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2,
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    for (; y < DISPLAY_HEIGHT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = DISPLAY_WIDTH;
        gScanlineEffectRegBuffers[1][EFFECTREG_WIN0H_OFFSET + y] = DISPLAY_WIDTH;
    }

    REG_WININ = WININ_WIN0_ALL | WININ_WIN1_ALL;
    REG_WINOUT = WINOUT_WINOBJ_ALL;
    REG_WIN0V = DISPLAY_HEIGHT;
    REG_WIN1V = DISPLAY_HEIGHT;
    SetGpuRegBits(REG_OFFSET_DISPCNT, DISPCNT_OBJWIN_ON);

    SetVBlankCallback(VBlankCB_DoubleClockWipe);
    SetHBlankCallback(HBlankCB_DoubleClockWipe);
    EnableInterrupts(INTR_FLAG_VBLANK | INTR_FLAG_HBLANK);

    task->tAngle = 1;
    task->tState++;
    return TRUE;
}

static bool8 DoubleClockWipePokeball_NorthEast1(struct Task *task)
{
    s32 x1, x2;
    u32 y;
    const s32 tan = Tan(task->tAngle * 256 / FRAMES_PER_ROTATION);

    sTransitionData->vblankDma = FALSE;
    for (y = 0; y < DISPLAY_HEIGHT / 2; y++)
    {
        x1 = MultiplyBoundedToHalfwidth(DISPLAY_HEIGHT / 2 - y, tan);
        x2 = gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y];

        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = (x1 > x2 ?
            WIN_RANGE(DISPLAY_WIDTH / 2 + x1, DISPLAY_WIDTH / 2 + x2) :
            WIN_RANGE(0, DISPLAY_WIDTH));
    }
    sTransitionData->vblankDma = TRUE;

    if (task->tAngle == 4)
    {
        LoadSpriteSheet(&sSpriteSheet_Mask);
    }
    if (task->tAngle == 5 && GetSpriteTileStartByTag(TILETAG_POKEBALL_FRAGMENT_MASK) != 0xFFFF)
    {
        volatile u16 *canvas = (volatile u16*) (OBJ_VRAM0 + TILE_OFFSET_4BPP(
                GetSpriteTileStartByTag(TILETAG_POKEBALL_FRAGMENT_MASK) + 16 * 0));

        for (y = 0; y < 32; y++)
        {
            s32 outer = gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + MASK_SPRITE_1_Y - 1 + y] - MASK_SPRITE_1_X;
            s32 inner = gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + MASK_SPRITE_1_Y - 1 + y] - MASK_SPRITE_1_X;
            for (x1 = 0; x1 < 32; x1 += 4)
            {
                u32 i = (x1 / 4) % 2 + (x1 / 8) * 16 + (y % 8) * 2 + (y / 8) * 64;

                if (outer - x1 <= 0)
                    canvas[i] = 0x0000;
                else if (outer - x1 < 4)
                    canvas[i] = (0xFFFFu << (32 - (outer - x1) * 4)) >> (32 - (outer - x1) * 4);
                else if (inner - x1 <= 0)
                    canvas[i] = 0xFFFF;
                else if (inner - x1 < 4)
                    canvas[i] = (0xFFFFu >> ((inner - x1) * 4)) << ((inner - x1) * 4);
                else
                    canvas[i] = 0x0000;
            }
        }
    }
    if (task->tAngle == 6 && GetSpriteTileStartByTag(TILETAG_POKEBALL_FRAGMENT_MASK) != 0xFFFF)
    {
        volatile u16 *canvas = (volatile u16*) (OBJ_VRAM0 + TILE_OFFSET_4BPP(
                GetSpriteTileStartByTag(TILETAG_POKEBALL_FRAGMENT_MASK) + 16 * 1));

        for (y = 0; y < 32; y++)
        {
            s32 outer = gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + MASK_SPRITE_2_Y - 1 + y] - MASK_SPRITE_2_X;
            s32 inner = gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + MASK_SPRITE_2_Y - 1 + y] - MASK_SPRITE_2_X;
            for (x1 = 0; x1 < 32; x1 += 4)
            {
                u32 i = (x1 / 4) % 2 + (x1 / 8) * 16 + (y % 8) * 2 + (y / 8) * 64;

                if (outer - x1 <= 0)
                    canvas[i] = 0x0000;
                else if (outer - x1 < 4)
                    canvas[i] = (0xFFFFu << (32 - (outer - x1) * 4)) >> (32 - (outer - x1) * 4);
                else if (inner - x1 <= 0)
                    canvas[i] = 0xFFFF;
                else if (inner - x1 < 4)
                    canvas[i] = (0xFFFFu >> ((inner - x1) * 4)) << ((inner - x1) * 4);
                else
                    canvas[i] = 0x0000;
            }
        }
    }
    if (task->tAngle == 7 && GetSpriteTileStartByTag(TILETAG_POKEBALL_FRAGMENT_MASK) != 0xFFFF)
    {
        volatile u16 *canvas = (volatile u16*) (OBJ_VRAM0 + TILE_OFFSET_4BPP(
                GetSpriteTileStartByTag(TILETAG_POKEBALL_FRAGMENT_MASK) + 16 * 2));

        for (y = 0; y < 32; y++)
        {
            s32 outer = gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + MASK_SPRITE_3_Y - 1 + y] - MASK_SPRITE_3_X;
            s32 inner = gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + MASK_SPRITE_3_Y - 1 + y] - MASK_SPRITE_3_X;
            for (x1 = 0; x1 < 32; x1 += 4)
            {
                u32 i = (x1 / 4) % 2 + (x1 / 8) * 16 + (y % 8) * 2 + (y / 8) * 64;

                if (outer - x1 <= 0)
                    canvas[i] = 0x0000;
                else if (outer - x1 < 4)
                    canvas[i] = (0xFFFFu << (32 - (outer - x1) * 4)) >> (32 - (outer - x1) * 4);
                else if (inner - x1 <= 0)
                    canvas[i] = 0xFFFF;
                else if (inner - x1 < 4)
                    canvas[i] = (0xFFFFu >> ((inner - x1) * 4)) << ((inner - x1) * 4);
                else
                    canvas[i] = 0x0000;
            }
        }
    }
    if (task->tAngle == 8 && GetSpriteTileStartByTag(TILETAG_POKEBALL_FRAGMENT_MASK) != 0xFFFF)
    {
        volatile u16 *canvas = (volatile u16*) (OBJ_VRAM0 + TILE_OFFSET_4BPP(
                GetSpriteTileStartByTag(TILETAG_POKEBALL_FRAGMENT_MASK) + 16 * 3));

        for (y = 0; y < 32; y++)
        {
            s32 buttonBorder = gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + (DISPLAY_HEIGHT / 2) - 32 + y];
            for (x1 = 0; x1 < 32; x1 += 4)
            {
                u32 i = (x1 / 4) % 2 + (x1 / 8) * 16 + (y % 8) * 2 + (y / 8) * 64;
                if (buttonBorder - x1 <= 0)
                    canvas[i] = 0x0000;
                else if (buttonBorder - x1 < 4)
                    canvas[i] = (0xFFFFu << (32 - (buttonBorder - x1) * 4)) >> (32 - (buttonBorder - x1) * 4);
                else
                    canvas[i] = 0xFFFF;
            }
        }
    }

    task->tAngle++;
    if (task->tAngle > FRAMES_PER_ROTATION / 4)
        task->tState++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_East1(struct Task *task)
{
    u32 y;

    sTransitionData->vblankDma = FALSE;
    for (y = 0; y < DISPLAY_HEIGHT / 2 - RADIUS_BUTTON; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0, DISPLAY_WIDTH / 2);
    }
    for (; y < DISPLAY_HEIGHT / 2 - HALFWIDTH_BELT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] =
                WIN_RANGE(0, DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y]);
    }
    for (; y < DISPLAY_HEIGHT / 2; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0, DISPLAY_WIDTH / 2);
    }
    for (; y < DISPLAY_HEIGHT / 2 + HALFWIDTH_BELT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
    }
    for (; y < DISPLAY_HEIGHT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
    }
    task->tState++;
    return TRUE;
}

static bool8 DoubleClockWipePokeball_SouthEast1(struct Task *task)
{
    s32 x1, x2;
    u32 y;
    const s32 tan = Tan(task->tAngle * 256 / FRAMES_PER_ROTATION);

    sTransitionData->vblankDma = FALSE;
    for (y = DISPLAY_HEIGHT / 2; y < DISPLAY_HEIGHT; y++)
    {
        x1 = MultiplyBoundedToHalfwidth(DISPLAY_HEIGHT / 2 - y, tan);
        x2 = gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + DISPLAY_HEIGHT - y - 1];

        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] =
            WIN_RANGE(0, DISPLAY_WIDTH / 2 + max(x1, x2));
    }
    sTransitionData->vblankDma = TRUE;

    task->tAngle++;
    if (task->tAngle > FRAMES_PER_ROTATION * 2 / 4 - 1)
        task->tState++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_South1(struct Task *task)
{
    unsigned i;
    u32 y;

    sTransitionData->vblankDma = FALSE;
    for (y = 0; y < DISPLAY_HEIGHT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0, DISPLAY_WIDTH / 2);
    }

    for (y = 0; y < DISPLAY_HEIGHT / 2 - RADIUS_OUTER_EDGE; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(0, 0);
    }
    for (; y < DISPLAY_HEIGHT / 2 - RADIUS_INNER_EDGE; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    for (; y < DISPLAY_HEIGHT / 2 - RADIUS_BUTTON; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    for (; y < DISPLAY_HEIGHT / 2 - HALFWIDTH_BELT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0,
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y]);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    for (; y < DISPLAY_HEIGHT / 2; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    for (; y < DISPLAY_HEIGHT / 2 + HALFWIDTH_BELT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
    }
    for (; y < DISPLAY_HEIGHT / 2 + RADIUS_BUTTON; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + DISPLAY_HEIGHT - y - 1]);
    }
    for (; y < DISPLAY_HEIGHT / 2 + RADIUS_INNER_EDGE; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
    }
    for (; y < DISPLAY_HEIGHT / 2 + RADIUS_OUTER_EDGE + 2; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
    }
    for (; y < DISPLAY_HEIGHT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(0, 0);
    }
    sTransitionData->vblankDma = TRUE;

    task->data[SPRITE_ID_OFFSET + 0] = CreateSprite(&sSpriteTemplate_Mask, DISPLAY_WIDTH / 2 + MASK_SPRITE_1_X + 16, DISPLAY_HEIGHT + 2 - MASK_SPRITE_1_Y - 16, 0);
    task->data[SPRITE_ID_OFFSET + 1] = CreateSprite(&sSpriteTemplate_Mask, DISPLAY_WIDTH / 2 + MASK_SPRITE_2_X + 16, DISPLAY_HEIGHT + 2 - MASK_SPRITE_2_Y - 16, 0);
    task->data[SPRITE_ID_OFFSET + 2] = CreateSprite(&sSpriteTemplate_Mask, DISPLAY_WIDTH / 2 + MASK_SPRITE_3_X + 16, DISPLAY_HEIGHT + 2 - MASK_SPRITE_3_Y - 16, 0);
    for (i = 0; i < 3; i++)
        if (MAX_SPRITES != task->data[SPRITE_ID_OFFSET + i])
        {
            StartSpriteAnim(&gSprites[task->data[SPRITE_ID_OFFSET + i]], i);
            gSprites[task->data[SPRITE_ID_OFFSET + i]].vFlip = TRUE;
        }

    task->data[SPRITE_ID_OFFSET + 3] = CreateSprite(&sSpriteTemplate_Mask, DISPLAY_WIDTH / 2 - MASK_SPRITE_1_X - 16, DISPLAY_HEIGHT + 2 - MASK_SPRITE_1_Y - 16, 0);
    task->data[SPRITE_ID_OFFSET + 4] = CreateSprite(&sSpriteTemplate_Mask, DISPLAY_WIDTH / 2 - MASK_SPRITE_2_X - 16, DISPLAY_HEIGHT + 2 - MASK_SPRITE_2_Y - 16, 0);
    task->data[SPRITE_ID_OFFSET + 5] = CreateSprite(&sSpriteTemplate_Mask, DISPLAY_WIDTH / 2 - MASK_SPRITE_3_X - 16, DISPLAY_HEIGHT + 2 - MASK_SPRITE_3_Y - 16, 0);
    for (i = 3; i < 6; i++)
        if (MAX_SPRITES != task->data[SPRITE_ID_OFFSET + i])
        {
            StartSpriteAnim(&gSprites[task->data[SPRITE_ID_OFFSET + i]], i - 3);
            gSprites[task->data[SPRITE_ID_OFFSET + i]].hFlip = TRUE;
            gSprites[task->data[SPRITE_ID_OFFSET + i]].vFlip = TRUE;
        }

    task->tState++;
    task->tAngle++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_SouthWest1(struct Task *task)
{
    s32 x;
    u32 y;
    const s32 tan = Tan(task->tAngle * 256 / FRAMES_PER_ROTATION);

    sTransitionData->vblankDma = FALSE;
    for (y = DISPLAY_HEIGHT / 2; y < DISPLAY_HEIGHT; y++)
    {
        x = MultiplyBoundedToHalfwidth(DISPLAY_HEIGHT / 2 - y, tan);

        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] =
            WIN_RANGE(0, DISPLAY_WIDTH / 2 + x);
    }
    sTransitionData->vblankDma = TRUE;

    task->tAngle++;
    if (task->tAngle > FRAMES_PER_ROTATION * 3 / 4)
        task->tState++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_West1(struct Task *task)
{
    unsigned i;
    u32 y;

    sTransitionData->vblankDma = FALSE;
    for (y = DISPLAY_HEIGHT / 2 - RADIUS_BUTTON; y < DISPLAY_HEIGHT / 2 - HALFWIDTH_BELT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y]);
    }

    for (y = DISPLAY_HEIGHT / 2; y < DISPLAY_HEIGHT / 2 + HALFWIDTH_BELT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2,
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
    }
    for (; y < DISPLAY_HEIGHT / 2 + RADIUS_BUTTON; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + DISPLAY_HEIGHT - y - 1]);
    }
    for (; y < DISPLAY_HEIGHT / 2 + RADIUS_INNER_EDGE; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1]);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
    }
    for (; y < DISPLAY_HEIGHT / 2 + RADIUS_OUTER_EDGE + 2; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1],
            DISPLAY_WIDTH / 2);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2,
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
    }
    for (; y < DISPLAY_HEIGHT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0, 0);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(0, 0);
    }

    task->data[SPRITE_ID_OFFSET + 6] = CreateSprite(&sSpriteTemplate_Mask, DISPLAY_WIDTH / 2 - MASK_SPRITE_1_X - 16, MASK_SPRITE_1_Y + 16, 0);
    task->data[SPRITE_ID_OFFSET + 7] = CreateSprite(&sSpriteTemplate_Mask, DISPLAY_WIDTH / 2 - MASK_SPRITE_2_X - 16, MASK_SPRITE_2_Y + 16, 0);
    task->data[SPRITE_ID_OFFSET + 8] = CreateSprite(&sSpriteTemplate_Mask, DISPLAY_WIDTH / 2 - MASK_SPRITE_3_X - 16, MASK_SPRITE_3_Y + 16, 0);
    for (i = 6; i < 9; i++)
        if (MAX_SPRITES != task->data[SPRITE_ID_OFFSET + i])
        {
            StartSpriteAnim(&gSprites[task->data[SPRITE_ID_OFFSET + i]], i - 6);
            gSprites[task->data[SPRITE_ID_OFFSET + i]].hFlip = TRUE;
            gSprites[task->data[SPRITE_ID_OFFSET + i]].vFlip = FALSE;
        }

    for (i = 0; i < 3; i++)
        if (MAX_SPRITES != task->data[SPRITE_ID_OFFSET + i])
        {
            StartSpriteAnim(&gSprites[task->data[SPRITE_ID_OFFSET + i]], i);
            gSprites[task->data[SPRITE_ID_OFFSET + i]].y = DISPLAY_HEIGHT + 2 - gSprites[task->data[SPRITE_ID_OFFSET + i]].y;
            gSprites[task->data[SPRITE_ID_OFFSET + i]].vFlip = FALSE;
        }

    task->tState++;
    return TRUE;
}

static bool8 DoubleClockWipePokeball_NorthWest1(struct Task *task)
{
    s32 x;
    u32 y;
    const s32 tan = Tan(task->tAngle * 256 / FRAMES_PER_ROTATION);

    sTransitionData->vblankDma = FALSE;
    for (y = 0; y < DISPLAY_HEIGHT / 2; y++)
    {
        x = MultiplyBoundedToHalfwidth(DISPLAY_HEIGHT / 2 - y, tan);

        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] =
            WIN_RANGE(DISPLAY_WIDTH / 2 + x, DISPLAY_WIDTH / 2);
    }
    sTransitionData->vblankDma = TRUE;

    task->tAngle++;
    if (task->tAngle > FRAMES_PER_ROTATION - 1)
        task->tState++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_North1(struct Task *task)
{
    unsigned i;
    u32 y;

    sTransitionData->vblankDma = FALSE;
    for (y = 0; y < DISPLAY_HEIGHT / 2 - RADIUS_OUTER_EDGE; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0, 0);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(0, 0);
    }
    for (; y < DISPLAY_HEIGHT / 2 - RADIUS_INNER_EDGE; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y],
            DISPLAY_WIDTH / 2);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2,
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    for (; y < DISPLAY_HEIGHT / 2 - RADIUS_BUTTON; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y],
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y]);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    for (; y < DISPLAY_HEIGHT / 2 - HALFWIDTH_BELT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2,
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y]);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y],
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    for (; y < DISPLAY_HEIGHT / 2; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y],
            DISPLAY_WIDTH / 2);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2,
            DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
    }
    sTransitionData->vblankDma = TRUE;

    for (i = 1; i < 3; i++)
    {
        if (MAX_SPRITES != task->data[SPRITE_ID_OFFSET + i])
            DestroySprite(&gSprites[task->data[SPRITE_ID_OFFSET + i]]);
        task->data[SPRITE_ID_OFFSET + i] = MAX_SPRITES;
    }
    if (MAX_SPRITES != task->data[SPRITE_ID_OFFSET])
    {
        StartSpriteAnim(&gSprites[task->data[SPRITE_ID_OFFSET]], 3);
        gSprites[task->data[SPRITE_ID_OFFSET]].x = 120 - 16;
        gSprites[task->data[SPRITE_ID_OFFSET]].y = 80 - 16 + 1;
        gSprites[task->data[SPRITE_ID_OFFSET]].vFlip = FALSE;
        gSprites[task->data[SPRITE_ID_OFFSET]].hFlip = TRUE;
    }

    task->tState++;
    task->tAngle -= FRAMES_PER_ROTATION;
    task->tAngle++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_NorthEast2(struct Task *task)
{
    s32 x;
    u32 y;
    const s32 tan = Tan(task->tAngle * 256 / FRAMES_PER_ROTATION);

    sTransitionData->vblankDma = FALSE;
    for (y = DISPLAY_HEIGHT / 2 - RADIUS_OUTER_EDGE; y < DISPLAY_HEIGHT / 2; y++)
    {
        x = MultiplyBoundedToHalfwidth(DISPLAY_HEIGHT / 2 - y, tan);

        if (y < DISPLAY_HEIGHT / 2 - RADIUS_INNER_EDGE || y >= DISPLAY_HEIGHT / 2 - HALFWIDTH_BELT)
        {
            gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] =
                (x > gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y] ?
                    WIN_RANGE(0, 0) :
                    WIN_RANGE(
                        DISPLAY_WIDTH / 2 + x,
                        DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y])
                );
        }
        else
        {
            if (x < gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y])
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
                    DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y],
                    DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
            else if (x < gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y])
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
                    DISPLAY_WIDTH / 2 + x,
                    DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]);
            else
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(0, 0);

            if (y >= DISPLAY_HEIGHT / 2 - RADIUS_BUTTON)
            {
                if (x < gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y])
                    gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
                        DISPLAY_WIDTH / 2 + x,
                        DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y]);
                else
                    gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0, 0);
            }
        }
    }
    sTransitionData->vblankDma = TRUE;

    task->tAngle++;
    if (task->tAngle > FRAMES_PER_ROTATION / 4)
        task->tState++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_East2(struct Task *task)
{
    u32 y;

    sTransitionData->vblankDma = FALSE;
    for (y = DISPLAY_HEIGHT / 2 - RADIUS_BUTTON;
            y < DISPLAY_HEIGHT / 2 - HALFWIDTH_BELT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y],
            DISPLAY_WIDTH / 2);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y],
            DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y]);
    }

    if (MAX_SPRITES != task->data[SPRITE_ID_OFFSET])
    {
        StartSpriteAnim(&gSprites[task->data[SPRITE_ID_OFFSET]], 3);
        gSprites[task->data[SPRITE_ID_OFFSET]].x = 120 - 16;
        gSprites[task->data[SPRITE_ID_OFFSET]].y = 80 + 16 + 1;
        gSprites[task->data[SPRITE_ID_OFFSET]].vFlip = TRUE;
        gSprites[task->data[SPRITE_ID_OFFSET]].hFlip = TRUE;
    }

    task->tState++;
    return TRUE;
}

static bool8 DoubleClockWipePokeball_SouthEast2(struct Task *task)
{
    s32 x;
    u32 y;
    const s32 tan = Tan(task->tAngle * 256 / FRAMES_PER_ROTATION);

    sTransitionData->vblankDma = FALSE;
    for (y = DISPLAY_HEIGHT / 2; y < DISPLAY_HEIGHT / 2 + RADIUS_OUTER_EDGE; y++)
    {
        x = MultiplyBoundedToHalfwidth(DISPLAY_HEIGHT / 2 - y, tan);

        if (y < DISPLAY_HEIGHT / 2 + HALFWIDTH_BELT || y >= DISPLAY_HEIGHT / 2 + RADIUS_INNER_EDGE)
        {
            gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] =
                WIN_RANGE(
                    DISPLAY_WIDTH / 2,
                    DISPLAY_WIDTH / 2 + min(x, gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1])
                );
        }
        else
        {
            if (x > gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1])
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
                    DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1],
                    DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1]);
            else if (x > gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1])
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(
                    DISPLAY_WIDTH / 2 + gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1],
                    DISPLAY_WIDTH / 2 + x);
            else
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(0, 0);

            if (y < DISPLAY_HEIGHT / 2 + RADIUS_BUTTON)
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] =
                    WIN_RANGE(
                        DISPLAY_WIDTH / 2,
                        DISPLAY_WIDTH / 2 + min(x, gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + DISPLAY_HEIGHT - y - 1])
                    );
        }
    }
    sTransitionData->vblankDma = TRUE;

    task->tAngle++;
    if (task->tAngle > FRAMES_PER_ROTATION * 2 / 4)
        task->tState++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_South2(struct Task *task)
{
    unsigned i;

    for (i = 3; i < 9; i++)
    {
        if (MAX_SPRITES != task->data[SPRITE_ID_OFFSET + i])
            DestroySprite(&gSprites[task->data[SPRITE_ID_OFFSET + i]]);
        task->data[SPRITE_ID_OFFSET + i] = MAX_SPRITES;
    }
    if (MAX_SPRITES != task->data[SPRITE_ID_OFFSET + 0])
        DestroySprite(&gSprites[task->data[SPRITE_ID_OFFSET + 0]]);
    task->data[SPRITE_ID_OFFSET + 0] = MAX_SPRITES;

    task->tState++;
    return TRUE;
}

static bool8 DoubleClockWipePokeball_SouthWest2(struct Task *task)
{
    s32 x;
    u32 y;
    const s32 tan = Tan(task->tAngle * 256 / FRAMES_PER_ROTATION);

    sTransitionData->vblankDma = FALSE;
    for (y = DISPLAY_HEIGHT / 2; y < DISPLAY_HEIGHT / 2 + RADIUS_OUTER_EDGE; y++)
    {
        x = MultiplyBoundedToHalfwidth(DISPLAY_HEIGHT / 2 - y, tan);

        if (y < DISPLAY_HEIGHT / 2 + HALFWIDTH_BELT || y >= DISPLAY_HEIGHT / 2 + RADIUS_INNER_EDGE)
        {
            gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] =
                WIN_RANGE(
                    DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1],
                    DISPLAY_WIDTH / 2 + max(x, -gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1])
                );
        }
        else
        {
            if (x < -gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1])
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0, 0);
            else if (x < -gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1])
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
                    DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1],
                    DISPLAY_WIDTH / 2 + x);
            else
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
                    DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + DISPLAY_HEIGHT - y - 1],
                    DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + DISPLAY_HEIGHT - y - 1]);

            if (y < DISPLAY_HEIGHT / 2 + RADIUS_BUTTON)
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] =
                    WIN_RANGE(
                        DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + DISPLAY_HEIGHT - y - 1],
                        DISPLAY_WIDTH / 2 + max(x, -gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + DISPLAY_HEIGHT - y - 1])
                    );
        }
    }
    sTransitionData->vblankDma = TRUE;

    task->tAngle++;
    if (task->tAngle > FRAMES_PER_ROTATION * 3 / 4)
        task->tState++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_West2(struct Task *task)
{
    u32 y;

    sTransitionData->vblankDma = FALSE;
    for (y = DISPLAY_HEIGHT / 2; y < DISPLAY_HEIGHT; y++)
    {
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0, 0);
        gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] = WIN_RANGE(0, 0);
    }

    task->tState++;
    return TRUE;
}

static bool8 DoubleClockWipePokeball_NorthWest2(struct Task *task)
{
    s32 x;
    u32 y;
    const s32 tan = Tan(task->tAngle * 256 / FRAMES_PER_ROTATION);

    sTransitionData->vblankDma = FALSE;
    for (y = DISPLAY_HEIGHT / 2 - RADIUS_OUTER_EDGE; y < DISPLAY_HEIGHT / 2; y++)
    {
        x = MultiplyBoundedToHalfwidth(DISPLAY_HEIGHT / 2 - y, tan);

        if (y < DISPLAY_HEIGHT / 2 - RADIUS_INNER_EDGE || y >= DISPLAY_HEIGHT / 2 - HALFWIDTH_BELT)
        {
            gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] =
                WIN_RANGE(
                    DISPLAY_WIDTH / 2 + max(x, -gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y]),
                    DISPLAY_WIDTH / 2
                );
        }
        else
        {
            if (x > -gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y])
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(0, 0);
            else if (x > -gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y])
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
                    DISPLAY_WIDTH / 2 + x,
                    DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y]);
            else
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN0H_OFFSET + y] = WIN_RANGE(
                    DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_OUTER_EDGE + y],
                    DISPLAY_WIDTH / 2 - gScanlineEffectRegBuffers[0][EFFECTREG_INNER_EDGE + y]);

            if (y >= DISPLAY_HEIGHT / 2 - RADIUS_BUTTON)
                gScanlineEffectRegBuffers[0][EFFECTREG_WIN1H_OFFSET + y] =
                    WIN_RANGE(
                        DISPLAY_WIDTH / 2 + max(x, -gScanlineEffectRegBuffers[0][EFFECTREG_BUTTON + y]),
                        DISPLAY_WIDTH / 2
                    );
        }
    }
    sTransitionData->vblankDma = TRUE;

    task->tAngle++;
    if (task->tAngle > FRAMES_PER_ROTATION - 1)
        task->tState++;
    return FALSE;
}

static bool8 DoubleClockWipePokeball_End(struct Task *task)
{
    FreeSpriteTilesByTag(TILETAG_POKEBALL_FRAGMENT_MASK);
    FadeScreenBlack();
    DestroyTask(FindTaskIdByFunc(task->func));
    return FALSE;
}

//-----------------------------------------------------------------
// Mewtwo: Emerald's B_TRANSITION_BLACKHOLE_PULSATE, with the vanilla
// Blur mosaic growing along with the black hole
//-----------------------------------------------------------------

#undef tRadius
#undef tSinIndex
#undef tAmplitude
#undef tFlag
#define tRadius    data[1]
#define tSinIndex  data[5]
#define tAmplitude data[6]
#define tFlag      data[7]

static bool8 Mewtwo_Init(struct Task *task);
static bool8 Mewtwo_Main(struct Task *task);

static const TransitionStateFunc sMewtwo_Funcs[] =
{
    Mewtwo_Init,
    Mewtwo_Main,
};

static void Task_Mewtwo(u8 taskId)
{
    while (sMewtwo_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 Mewtwo_Init(struct Task *task)
{
    s32 i;

    InitTransitionData();
    ScanlineEffect_Clear();

    sTransitionData->winIn = 0;
    sTransitionData->winOut = WINOUT_WIN01_ALL;
    sTransitionData->win0H = DISPLAY_WIDTH;
    sTransitionData->win0V = DISPLAY_HEIGHT;

    for (i = 0; i < DISPLAY_HEIGHT; i++)
        gScanlineEffectRegBuffers[1][i] = 0;

    // Inside the hole only the backdrop is shown, so make it black
    gPlttBufferFaded[0] = RGB_BLACK;

    SetGpuReg(REG_OFFSET_MOSAIC, 0);
    SetGpuRegBits(REG_OFFSET_BG1CNT, BGCNT_MOSAIC);
    SetGpuRegBits(REG_OFFSET_BG2CNT, BGCNT_MOSAIC);
    SetGpuRegBits(REG_OFFSET_BG3CNT, BGCNT_MOSAIC);

    SetVBlankCallback(VBlankCB_CircularMask);

    task->tState++;
    task->tRadius = 1;
    task->tFlag = FALSE;
    return FALSE;
}

static bool8 Mewtwo_Main(struct Task *task)
{
    u16 index;
    s16 amplitude;
    u16 mosaic;

    sTransitionData->vblankDma = FALSE;
    if (task->tFlag == FALSE)
    {
        task->tFlag++;
        task->tSinIndex = 2;
        task->tAmplitude = 2;
    }

    if (task->tRadius > DISPLAY_HEIGHT)
        task->tRadius = DISPLAY_HEIGHT;

    SetCircularMask(gScanlineEffectRegBuffers[0], DISPLAY_WIDTH / 2, DISPLAY_HEIGHT / 2, task->tRadius);
    mosaic = task->tRadius * 15 / DISPLAY_HEIGHT;
    SetGpuReg(REG_OFFSET_MOSAIC, mosaic | (mosaic << 4));
    if (task->tRadius == DISPLAY_HEIGHT)
    {
        DmaStop(0);
        FadeScreenBlack();
        DestroyTask(FindTaskIdByFunc(task->func));
        return FALSE;
    }

    index = task->tSinIndex;
    if ((task->tSinIndex & 0xFF) <= 128)
    {
        amplitude = task->tAmplitude;
        task->tSinIndex += 8;
    }
    else
    {
        amplitude = task->tAmplitude - 1;
        task->tSinIndex += 16;
    }
    task->tRadius += Sin(index & 0xFF, amplitude);

    if (task->tRadius <= 0)
        task->tRadius = 1;

    if (task->tSinIndex >= 0xFF)
    {
        task->tSinIndex >>= 8;
        task->tAmplitude++;
    }

    sTransitionData->vblankDma++;
    return FALSE;
}

#undef tRadius
#undef tSinIndex
#undef tAmplitude
#undef tFlag

//-----------------------------------------------------------------
// Legendary beasts: Swords of Justice, ported from rayrobdod/pokeemerald
// (battle_transitions-expansion), tinted per beast
//-----------------------------------------------------------------

static bool8 SwordsOfJustice_Init(struct Task *);
static bool8 SwordsOfJustice_FadeToBlack(struct Task *task);
static bool8 SwordsOfJustice_SetSlashGfx(struct Task *task);
static bool8 SwordsOfJustice_AnimateSlash(struct Task *task);
static bool8 SwordsOfJustice_End(struct Task *);

static const u16 sSwordsOfJustice_Slash0_Tileset[] = INCBIN_U16("graphics/battle_transitions/swords_justice_slash_page_0.8bpp");
static const u16 sSwordsOfJustice_Slash1_Tileset[] = INCBIN_U16("graphics/battle_transitions/swords_justice_slash_page_1.8bpp");
static const u16 sSwordsOfJustice_Slash2_Tileset[] = INCBIN_U16("graphics/battle_transitions/swords_justice_slash_page_2.8bpp");
static const u16 sSwordsOfJustice_Slash0_Tilemap[] = INCBIN_U16("graphics/battle_transitions/swords_justice_slash_page_0.bin");
static const u16 sSwordsOfJustice_Slash1_Tilemap[] = INCBIN_U16("graphics/battle_transitions/swords_justice_slash_page_1.bin");
static const u16 sSwordsOfJustice_Slash2_Tilemap[] = INCBIN_U16("graphics/battle_transitions/swords_justice_slash_page_2.bin");

static const struct { const u16* tileset; u16 tilesetSize; const u16* tilemap; } sSwordsOfJustice_Slash_Tiles[] = {
    [0] = {
        .tileset = sSwordsOfJustice_Slash0_Tileset,
        .tilesetSize = sizeof(sSwordsOfJustice_Slash0_Tileset),
        .tilemap = sSwordsOfJustice_Slash0_Tilemap,
    },
    [1] = {
        .tileset = sSwordsOfJustice_Slash1_Tileset,
        .tilesetSize = sizeof(sSwordsOfJustice_Slash1_Tileset),
        .tilemap = sSwordsOfJustice_Slash1_Tilemap,
    },
    [2] = {
        .tileset = sSwordsOfJustice_Slash2_Tileset,
        .tilesetSize = sizeof(sSwordsOfJustice_Slash2_Tileset),
        .tilemap = sSwordsOfJustice_Slash2_Tilemap,
    },
};

#undef SLASH_PALETTE_SIZE
#define SLASH_PALETTE_SIZE (51)
#undef SLASHFRAMES_PREFIX
#define SLASHFRAMES_PREFIX (4)
#undef SLASHFRAMES_INCREASING
#define SLASHFRAMES_INCREASING (7)
#undef SLASHFRAMES_PEAK
#define SLASHFRAMES_PEAK (3)
#undef SLASHFRAMES_DECREASING
#define SLASHFRAMES_DECREASING (7)
#undef SLASHFRAMES_SUFFIX
#define SLASHFRAMES_SUFFIX (3)

static const u16 sSwordsOfJustice_Slash_Increasing_Palettes[SLASHFRAMES_INCREASING][SLASH_PALETTE_SIZE] = {
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_0.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_1.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_2.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_3.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_4.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_5.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_6.gbapal")
};
static const u16 sSwordsOfJustice_Slash_Peak_Palette[SLASH_PALETTE_SIZE] = INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_7.gbapal");
static const u16 sSwordsOfJustice_Slash_Decreasing_Palettes[SLASHFRAMES_DECREASING][SLASH_PALETTE_SIZE] = {
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_8.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_9.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_10.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_11.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_12.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_13.gbapal"),
    INCBIN_U16("graphics/battle_transitions/swords_justice_slash_anim_14.gbapal"),
};

#undef tSlashFrame
#define tSlashFrame data[2]
#undef tBlend
#define tBlend data[2]
#undef tScene
#define tScene data[3]
#undef tTint
#define tTint data[4]

static const TransitionStateFunc sSwordsOfJustice_Funcs[] = {
    SwordsOfJustice_Init,
    SwordsOfJustice_FadeToBlack,
    SwordsOfJustice_SetSlashGfx,
    SwordsOfJustice_AnimateSlash,
    SwordsOfJustice_SetSlashGfx,
    SwordsOfJustice_AnimateSlash,
    SwordsOfJustice_SetSlashGfx,
    SwordsOfJustice_AnimateSlash,
    SwordsOfJustice_End,
};

enum {
    SWORDS_TINT_GREEN,
    SWORDS_TINT_YELLOW,
    SWORDS_TINT_RED,
    SWORDS_TINT_CYAN,
};

static void Task_SwordsOfJustice(u8 taskId)
{
    while (sSwordsOfJustice_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static bool8 SwordsOfJustice_FadeToBlack(struct Task *task)
{
    task->tBlend += 2;
    if (task->tBlend > 16)
        task->tBlend = 16;
    BlendPalettes(PALETTES_ALL, task->tBlend, RGB_BLACK);

    if (task->tBlend >= 16)
    {
        SetGpuRegBits(REG_OFFSET_BG0CNT, BGCNT_256COLOR);
        task->tState++;
    }
    return FALSE;
}

static bool8 SwordsOfJustice_Init(struct Task *task)
{
    InitTransitionData();
    ScanlineEffect_Clear();
    SetVBlankCallback(VBlankCB_BattleTransition);

    REG_WININ = WININ_WIN0_ALL;
    REG_WINOUT = 0;
    REG_WIN0H = DISPLAY_WIDTH;
    REG_WIN0V = DISPLAY_HEIGHT;

    task->tState++;
    task->tBlend = 0;
    task->tScene = 0;
    return FALSE;
}

// The slash palettes are green (Virizion). Swap color channels to tint them for each legendary beast.
static void SwordsOfJustice_CopyTintedPalette(const u16 *palette, u16 tint)
{
    u32 i;
    for (i = 0; i < SLASH_PALETTE_SIZE; i++)
    {
        u16 c = palette[i];
        u16 w = GET_R(c), g = GET_G(c);
        switch (tint)
        {
        case SWORDS_TINT_YELLOW: c = RGB(g, g, w); break;
        case SWORDS_TINT_RED:    c = RGB(g, w, w); break;
        case SWORDS_TINT_CYAN:   c = RGB(w, g, g); break;
        }
        gPlttBufferFaded[1 + i] = c;
    }
}

static bool8 SwordsOfJustice_AnimateSlash(struct Task *task)
{
    const u16* palette = NULL;

    u16 slashFrame = task->tSlashFrame;

    if (slashFrame >= SLASHFRAMES_PREFIX)
    {
        slashFrame -= SLASHFRAMES_PREFIX;
        if (slashFrame < SLASHFRAMES_INCREASING)
        {
            palette = sSwordsOfJustice_Slash_Increasing_Palettes[slashFrame];
        }
        else
        {
            slashFrame -= SLASHFRAMES_INCREASING;
            if (slashFrame == 0)
            {
                palette = sSwordsOfJustice_Slash_Peak_Palette;
            }
            else if (slashFrame >= SLASHFRAMES_PEAK)
            {
                slashFrame -= SLASHFRAMES_PEAK;
                if (slashFrame < SLASHFRAMES_DECREASING)
                {
                    palette = sSwordsOfJustice_Slash_Decreasing_Palettes[slashFrame];
                }
                else
                {
                    slashFrame -= SLASHFRAMES_DECREASING;
                    if (slashFrame == 0)
                    {
                        CpuFill16(RGB_BLACK, &gPlttBufferFaded[1], sizeof(u16) * SLASH_PALETTE_SIZE);
                    }
                    else if (slashFrame == SLASHFRAMES_SUFFIX)
                    {
                        task->tState++;
                    }
                }
            }
        }
    }

    if (NULL != palette) {
        // The slash animation doesn't need palette fading,
        // and a todo is to fade back to the overworld with an overlaid screen-shattered overlay,
        // so preserve `gPlttBufferUnfaded` by writing to `gPlttBufferFaded` directly instead of calling `LoadPalette`
        SwordsOfJustice_CopyTintedPalette(palette, task->tTint);
    }
    task->tSlashFrame++;
    return FALSE;
}

static bool8 SwordsOfJustice_SetSlashGfx(struct Task *task)
{
    u16 *tilemap, *tileset;

    GetBg0TilesDst(&tilemap, &tileset);
    CpuCopy16(sSwordsOfJustice_Slash_Tiles[task->tScene].tileset, tileset, sSwordsOfJustice_Slash_Tiles[task->tScene].tilesetSize);
    CpuFill16(0, tilemap, BG_SCREEN_SIZE);
    CpuCopy16(sSwordsOfJustice_Slash_Tiles[task->tScene].tilemap, tilemap, 32 * DISPLAY_TILE_HEIGHT * 2);

    task->tState++;
    task->tScene++;
    task->tSlashFrame = 0;
    return FALSE;
}

static bool8 SwordsOfJustice_End(struct Task *task)
{
    DmaStop(0);
    FadeScreenBlack();
    DestroyTask(FindTaskIdByFunc(task->func));
    return FALSE;
}

static void Task_Raikou(u8 taskId)
{
    gTasks[taskId].data[4] = SWORDS_TINT_YELLOW;
    Task_SwordsOfJustice(taskId);
}

static void Task_Entei(u8 taskId)
{
    gTasks[taskId].data[4] = SWORDS_TINT_RED;
    Task_SwordsOfJustice(taskId);
}

static void Task_Suicune(u8 taskId)
{
    gTasks[taskId].data[4] = SWORDS_TINT_CYAN;
    Task_SwordsOfJustice(taskId);
}

//-----------------------------------------------------------------
// Latios / Latias: Speed Lines, ported from rayrobdod/pokeemerald
// (battle_transitions-expansion). Red tint for Latias
//-----------------------------------------------------------------

#undef Q_12_4
#define Q_12_4(n) ((s16)(n * 16))
#undef Q_12_4_TO_INT
#define Q_12_4_TO_INT(n) ((s16)(n / 16))

#undef PALTAG_SPEED_LINES
#define PALTAG_SPEED_LINES (0xFA57)
#undef TILETAG_SPEED_LINES
#define TILETAG_SPEED_LINES (0xFA57)

#undef SPEEDLINE_SMALL_FRAMES
#define SPEEDLINE_SMALL_FRAMES (4)
#undef SPEEDLINE_INITIAL_SPEED_FRAMES
#define SPEEDLINE_INITIAL_SPEED_FRAMES (12)
#undef INITIAL_VELOCITY
#define INITIAL_VELOCITY (Q_12_4(4))
#undef INITIAL_ACCELERATION
#define INITIAL_ACCELERATION (3)
#undef JERK
#define JERK (Q_12_4(0))
#undef START_FADE_VELOCITY
#define START_FADE_VELOCITY (INITIAL_VELOCITY + Q_12_4(INITIAL_ACCELERATION * 3))

static const u16 sSpeedLines_Palette[] = INCBIN_U16("graphics/battle_transitions/speedlines_bg.gbapal");
static const u32 sSpeedLines_Bg_Tileset[] = INCBIN_U32("graphics/battle_transitions/speedlines_bg.4bpp");
static const u32 sSpeedLines_Bg_Small_Tileset[] = INCBIN_U32("graphics/battle_transitions/speedlines_bg_small.4bpp");
static const u32 sSpeedLines_Sprites[] = INCBIN_U32("graphics/battle_transitions/speedlines_sprites.4bpp");

static bool8 SpeedLines_Init(struct Task *);
static bool8 SpeedLines_ConstantVelocityUntilTimerZero(struct Task *);
static bool8 SpeedLines_AccelerateUntilFadeComplete(struct Task *);
static bool8 SpeedLines_SwapToFullSize(struct Task *);
static bool8 SpeedLines_AccelerateUntilFadeStart(struct Task *);
static bool8 SpeedLines_FadeToWhite(struct Task *);
static bool8 SpeedLines_FadeWhiteToBlack(struct Task *);
static bool8 SpeedLines_End(struct Task *);
static void SpeedLines_SpriteCallback(struct Sprite* sprite);

static const struct SpriteSheet sSpriteSheet_SpeedLines =
{
    .data = sSpeedLines_Sprites,
    .size = 8 * 4 * 5 * 4,
    .tag = TILETAG_SPEED_LINES,
};

static const struct SpritePalette sSpritePalette_SpeedLines =
{
    .data = sSpeedLines_Palette,
    .tag = PALTAG_SPEED_LINES,
};

static const struct OamData sOamData_SpeedLines_16 =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(16x8),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(16x8),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
    .affineParam = 0,
};

static const struct OamData sOamData_SpeedLines_32 =
{
    .y = 0,
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(32x8),
    .x = 0,
    .matrixNum = 0,
    .size = SPRITE_SIZE(32x8),
    .tileNum = 0,
    .priority = 1,
    .paletteNum = 0,
    .affineParam = 0,
};

static const union AnimCmd sAnim_SpeedLine_0[] =
{
    ANIMCMD_FRAME(0, SPEEDLINE_SMALL_FRAMES),
    ANIMCMD_FRAME(2, 1),
    ANIMCMD_END,
};

static const union AnimCmd sAnim_SpeedLine_1[] =
{
    ANIMCMD_FRAME(4, SPEEDLINE_SMALL_FRAMES),
    ANIMCMD_FRAME(8, 1),
    ANIMCMD_END,
};

static const union AnimCmd sAnim_SpeedLine_2[] =
{
    ANIMCMD_FRAME(12, SPEEDLINE_SMALL_FRAMES),
    ANIMCMD_FRAME(16, 1),
    ANIMCMD_END,
};

#undef SPEED_LINE_SPRITE_VARIANT_COUNT
#define SPEED_LINE_SPRITE_VARIANT_COUNT (4)
static const union AnimCmd *const sAnimTable_SpeedLine[SPEED_LINE_SPRITE_VARIANT_COUNT - 1] =
{
    sAnim_SpeedLine_0,
    sAnim_SpeedLine_1,
    sAnim_SpeedLine_2,
};

static const struct SpriteTemplate sSpriteTemplate_SpeedLine_16 =
{
    .tileTag = TILETAG_SPEED_LINES,
    .paletteTag = PALTAG_SPEED_LINES,
    .oam = &sOamData_SpeedLines_16,
    .anims = sAnimTable_SpeedLine,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpeedLines_SpriteCallback,
};

static const struct SpriteTemplate sSpriteTemplate_SpeedLine_32 =
{
    .tileTag = TILETAG_SPEED_LINES,
    .paletteTag = PALTAG_SPEED_LINES,
    .oam = &sOamData_SpeedLines_32,
    .anims = sAnimTable_SpeedLine,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpeedLines_SpriteCallback,
};

#undef SPEED_LINE_BG_VARIANT_COUNT
#define SPEED_LINE_BG_VARIANT_COUNT (6)
static const u16 sSpeedLineVariantsBg[SPEED_LINE_BG_VARIANT_COUNT][4] = {
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {1, BG_TILE_H_FLIP(1), 0, 0},
    {2, 3, BG_TILE_H_FLIP(3), BG_TILE_H_FLIP(2)},
    {4, 5, BG_TILE_H_FLIP(4), 0},
    {6, 7, BG_TILE_H_FLIP(7), BG_TILE_H_FLIP(6)},
};

static const TransitionStateFunc sSpeedLines_Funcs[] = {
    SpeedLines_Init,
    SpeedLines_ConstantVelocityUntilTimerZero,
    SpeedLines_SwapToFullSize,
    SpeedLines_ConstantVelocityUntilTimerZero,
    SpeedLines_AccelerateUntilFadeStart,
    SpeedLines_FadeToWhite,
    SpeedLines_AccelerateUntilFadeComplete,
    SpeedLines_FadeWhiteToBlack,
    SpeedLines_End,
};

static void Task_SpeedLines(u8 taskId)
{
    while (sSpeedLines_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

#undef tTimer
#define tTimer data[7]
#undef tFade
#define tFade data[14]
#undef tPosition
#define tPosition data[2]
#undef tVelocity
#define tVelocity data[3]
#undef tAcceleration
#define tAcceleration data[4]
#undef tRedTint
#define tRedTint data[15]

static void SpeedLines_SwapRedBlue(u16 offset)
{
    u32 i;
    for (i = 0; i < 16; i++)
    {
        u16 c = gPlttBufferUnfaded[offset + i];
        c = RGB(GET_B(c), GET_G(c), GET_R(c));
        gPlttBufferUnfaded[offset + i] = c;
        gPlttBufferFaded[offset + i] = c;
    }
}

static bool8 SpeedLines_Init(struct Task *task)
{
    u32 i, x, y;
    u32 variant;
    u16 vflip_factor;
    u16 *tilemap, *tileset;

    InitTransitionData();
    ScanlineEffect_Clear();

    GetBg0TilesDst(&tilemap, &tileset);
    LoadPalette(sSpeedLines_Palette, BG_PLTT_ID(15), sizeof(sSpeedLines_Palette));
    if (task->tRedTint)
        SpeedLines_SwapRedBlue(BG_PLTT_ID(15));
    CpuCopy16(sSpeedLines_Bg_Small_Tileset, tileset, sizeof(sSpeedLines_Bg_Small_Tileset));

    CpuFill16(0, tilemap, BG_SCREEN_SIZE);

    x = 0;
    for (y = 0; y < DISPLAY_TILE_HEIGHT; y++)
    for (i = 0; i < 2; i++)
    {
        x += 4 + (Random() % 8);
        x %= 32;

        variant = Random() % (2 * SPEED_LINE_BG_VARIANT_COUNT);
        if (variant >= SPEED_LINE_BG_VARIANT_COUNT)
        {
            variant -= SPEED_LINE_BG_VARIANT_COUNT;
            vflip_factor = BG_TILE_V_FLIP(0);
        }
        else
        {
            vflip_factor = 0;
        }

        SET_TILE(tilemap, y, x, vflip_factor | sSpeedLineVariantsBg[variant][0]);
        x += 1;
        x %= 32;
        SET_TILE(tilemap, y, x, vflip_factor | sSpeedLineVariantsBg[variant][1]);
        x += 1;
        x %= 32;
        SET_TILE(tilemap, y, x, vflip_factor | sSpeedLineVariantsBg[variant][2]);
        x += 1;
        x %= 32;
        SET_TILE(tilemap, y, x, vflip_factor | sSpeedLineVariantsBg[variant][3]);
    }


    LoadSpritePalette(&sSpritePalette_SpeedLines);
    if (task->tRedTint && IndexOfSpritePaletteTag(PALTAG_SPEED_LINES) != 0xFF)
        SpeedLines_SwapRedBlue(OBJ_PLTT_ID(IndexOfSpritePaletteTag(PALTAG_SPEED_LINES)));
    LoadSpriteSheet(&sSpriteSheet_SpeedLines);
    x = 6 * 8;
    for (y = 0; y < DISPLAY_HEIGHT; y += 8)
    for (i = 0; i < 2; i++)
    {
        x += (4 + (Random() % 8)) * 8;
        x %= 256;

        variant = Random() % (2 * SPEED_LINE_SPRITE_VARIANT_COUNT);
        if (variant >= SPEED_LINE_SPRITE_VARIANT_COUNT)
        {
            variant -= SPEED_LINE_SPRITE_VARIANT_COUNT;
            vflip_factor = 4;
        }
        else
        {
            vflip_factor = 0;
        }

        if (variant)
        {
            u8 spriteId;
            if (1 == variant)
                spriteId = CreateSprite(&sSpriteTemplate_SpeedLine_16, x, y + vflip_factor, 0);
            else
                spriteId = CreateSprite(&sSpriteTemplate_SpeedLine_32, x, y + vflip_factor, 0);

            if (spriteId != MAX_SPRITES)
            {
                gSprites[spriteId].tTimer = 0;
                gSprites[spriteId].tPosition = Q_12_4(x);
                gSprites[spriteId].tVelocity = INITIAL_VELOCITY;
                gSprites[spriteId].tAcceleration = INITIAL_ACCELERATION;
                StartSpriteAnim(&gSprites[spriteId], variant - 1);
            }
        }
    }

    task->tTimer = SPEEDLINE_SMALL_FRAMES;
    task->tPosition = Q_12_4(0);
    task->tVelocity = INITIAL_VELOCITY;
    task->tAcceleration = INITIAL_ACCELERATION;

    task->tState++;
    return TRUE;
}

static bool8 SpeedLines_SwapToFullSize(struct Task *task)
{
    u16 *tilemap, *tileset;
    GetBg0TilesDst(&tilemap, &tileset);
    CpuCopy16(sSpeedLines_Bg_Tileset, tileset, sizeof(sSpeedLines_Bg_Tileset));
    task->tState++;
    task->tTimer = SPEEDLINE_INITIAL_SPEED_FRAMES;
    return TRUE;
}

static bool8 SpeedLines_ConstantVelocityUntilTimerZero(struct Task *task)
{
    task->tPosition += task->tVelocity;
    SetGpuReg(REG_OFFSET_BG0HOFS, Q_12_4_TO_INT(task->tPosition));

    task->tTimer--;
    if (task->tTimer <= 0) {
        task->tState++;
    }
    return FALSE;
}

static bool8 SpeedLines_AccelerateUntilFadeStart(struct Task *task)
{
    task->tAcceleration += JERK;
    task->tVelocity += task->tAcceleration;
    task->tPosition += task->tVelocity;
    SetGpuReg(REG_OFFSET_BG0HOFS, Q_12_4_TO_INT(task->tPosition));

    if (task->tVelocity > START_FADE_VELOCITY) {
        task->tState++;
    }
    return FALSE;
}

static bool8 SpeedLines_FadeToWhite(struct Task *task)
{
    BeginNormalPaletteFade(PALETTES_ALL, 2, 0, 16, RGB_WHITE);
    task->tState++;
    return TRUE;
}

static bool8 SpeedLines_AccelerateUntilFadeComplete(struct Task *task)
{
    task->tAcceleration += JERK;
    task->tVelocity += task->tAcceleration;
    task->tPosition += task->tVelocity;
    SetGpuReg(REG_OFFSET_BG0HOFS, Q_12_4_TO_INT(task->tPosition));

    if (!gPaletteFade.active)
    {
        task->tFade = 16;
        task->tState++;
    }
    return FALSE;
}

// A normal palette fade from white to black induced tearing
// i.e. different palette entries were being updated on different frames,
// which was much more noticeable when the screen is supposed to fade from one solid color to a different solid color
static bool8 SpeedLines_FadeWhiteToBlack(struct Task *task)
{
    int color = RGB(task->tFade, task->tFade, task->tFade);

    CpuFill16(color, gPlttBufferFaded, PLTT_BUFFER_SIZE * sizeof(u16));

    task->tFade -= 1;
    if (task->tFade <= 0)
        task->tState++;

    return FALSE;
}

static bool8 SpeedLines_End(struct Task *task)
{
    if (!gPaletteFade.active)
    {
        FreeSpritePaletteByTag(PALTAG_SPEED_LINES);
        FreeSpriteTilesByTag(TILETAG_SPEED_LINES);
        FadeScreenBlack();
        DestroyTask(FindTaskIdByFunc(task->func));
    }
    return FALSE;
}

static void SpeedLines_SpriteCallback(struct Sprite* sprite)
{
    if (sprite->tTimer > SPEEDLINE_INITIAL_SPEED_FRAMES + SPEEDLINE_SMALL_FRAMES)
    {
        sprite->tAcceleration += JERK;
        sprite->tVelocity += sprite->tAcceleration;
    }
    sprite->tPosition += sprite->tVelocity;
    sprite->x = Q_12_4_TO_INT(sprite->tPosition) & 0xFF;

    sprite->tTimer++;
}

static void Task_Latios(u8 taskId)
{
    Task_SpeedLines(taskId);
}

static void Task_Latias(u8 taskId)
{
    gTasks[taskId].data[15] = TRUE;
    Task_SpeedLines(taskId);
}

//-----------------------------------------------------------------
// Lugia, Ho-Oh and Deoxys: a glowing aura around the legendary, in
// the style of Emerald's Kyogre/Groudon/Rayquaza transitions
// (pret/pokeemerald). Deoxys ends with Emerald's black hole.
//-----------------------------------------------------------------

#define tAuraId     data[10]
#define tAuraTimer  data[11]
#define tAuraDelay  data[12]
#define tAuraRadius data[13]
#define tAuraSpeed  data[14]
#define tAuraFlag   data[15]

enum {
    AURA_LUGIA,
    AURA_HO_OH,
    AURA_DEOXYS,
};

struct LegendAura
{
    const u32 *gfx;
    u16 gfxSize;
    const u16 *tilemap;
    const u16 *flashPal;
    const u16 *brightenPal;
};

static const u32 sAuraLugia_Gfx[] = INCBIN_U32("graphics/battle_transitions/legend_lugia.4bpp");
static const u16 sAuraLugia_Tilemap[] = INCBIN_U16("graphics/battle_transitions/legend_lugia.bin");
static const u16 sAuraLugia_FlashPal[] = INCBIN_U16("graphics/battle_transitions/legend_lugia_pt1.gbapal");
static const u16 sAuraLugia_BrightenPal[] = INCBIN_U16("graphics/battle_transitions/legend_lugia_pt2.gbapal");
static const u32 sAuraHoOh_Gfx[] = INCBIN_U32("graphics/battle_transitions/legend_ho_oh.4bpp");
static const u16 sAuraHoOh_Tilemap[] = INCBIN_U16("graphics/battle_transitions/legend_ho_oh.bin");
static const u16 sAuraHoOh_FlashPal[] = INCBIN_U16("graphics/battle_transitions/legend_ho_oh_pt1.gbapal");
static const u16 sAuraHoOh_BrightenPal[] = INCBIN_U16("graphics/battle_transitions/legend_ho_oh_pt2.gbapal");
static const u32 sAuraDeoxys_Gfx[] = INCBIN_U32("graphics/battle_transitions/legend_deoxys.4bpp");
static const u16 sAuraDeoxys_Tilemap[] = INCBIN_U16("graphics/battle_transitions/legend_deoxys.bin");
static const u16 sAuraDeoxys_FlashPal[] = INCBIN_U16("graphics/battle_transitions/legend_deoxys_pt1.gbapal");
static const u16 sAuraDeoxys_BrightenPal[] = INCBIN_U16("graphics/battle_transitions/legend_deoxys_pt2.gbapal");

static const struct LegendAura sLegendAuras[] =
{
    [AURA_LUGIA]  = {sAuraLugia_Gfx,  sizeof(sAuraLugia_Gfx),  sAuraLugia_Tilemap,  sAuraLugia_FlashPal,  sAuraLugia_BrightenPal},
    [AURA_HO_OH]  = {sAuraHoOh_Gfx,   sizeof(sAuraHoOh_Gfx),   sAuraHoOh_Tilemap,   sAuraHoOh_FlashPal,   sAuraHoOh_BrightenPal},
    [AURA_DEOXYS] = {sAuraDeoxys_Gfx, sizeof(sAuraDeoxys_Gfx), sAuraDeoxys_Tilemap, sAuraDeoxys_FlashPal, sAuraDeoxys_BrightenPal},
};

static const s16 sAura_Vibrations[] = {-6, 4};

#define AURA_FADE_IN_FRAMES 12

static bool8 Aura_BgFadeBlack(struct Task *task)
{
    BeginNormalPaletteFade(PALETTES_BG, 1, 0, 16, RGB_BLACK);
    task->tState++;
    return FALSE;
}

static bool8 Aura_WaitFade(struct Task *task)
{
    if (!gPaletteFade.active)
        task->tState++;
    return FALSE;
}

static bool8 Aura_Init(struct Task *task)
{
    const struct LegendAura *aura = &sLegendAuras[task->tAuraId];
    u16 *tilemap, *tileset;

    GetBg0TilesDst(&tilemap, &tileset);
    CpuFill16(0, tilemap, BG_SCREEN_SIZE);
    CpuCopy16(aura->gfx, tileset, aura->gfxSize);
    LoadPalette(aura->flashPal, BG_PLTT_ID(15), PLTT_SIZE_4BPP);
    BlendPalette(BG_PLTT_ID(15), 16, 16, RGB_BLACK);
    CpuCopy16(aura->tilemap, tilemap, BG_SCREEN_SIZE);
    task->tAuraTimer = 0;
    task->tState++;
    return FALSE;
}

// Waves of light travel outward from the legendary
static bool8 Aura_PaletteFlash(struct Task *task)
{
    if (task->tAuraTimer % 3 == 0)
    {
        u16 offset = (task->tAuraTimer % 30) / 3;
        LoadPalette(&sLegendAuras[task->tAuraId].flashPal[offset * 16], BG_PLTT_ID(15), PLTT_SIZE_4BPP);
    }
    // Fade the silhouette in from black over the first frames
    if (task->tAuraTimer < AURA_FADE_IN_FRAMES)
        BlendPalette(BG_PLTT_ID(15), 16, 16 - (task->tAuraTimer * 16) / AURA_FADE_IN_FRAMES, RGB_BLACK);
    if (++task->tAuraTimer > 58)
    {
        task->tState++;
        task->tAuraTimer = 0;
    }
    return FALSE;
}

// The waves fade and the legendary lights up
static bool8 Aura_PaletteBrighten(struct Task *task)
{
    if (task->tAuraTimer % 5 == 0)
    {
        u16 offset = task->tAuraTimer / 5;
        LoadPalette(&sLegendAuras[task->tAuraId].brightenPal[offset * 16], BG_PLTT_ID(15), PLTT_SIZE_4BPP);
    }
    if (++task->tAuraTimer > 68)
    {
        task->tState++;
        task->tAuraTimer = 0;
        task->tAuraDelay = 30;
    }
    return FALSE;
}

static bool8 Aura_Countdown(struct Task *task)
{
    if (--task->tAuraDelay == 0)
        task->tState++;
    return FALSE;
}

static bool8 Aura_FadeOut(struct Task *task)
{
    BeginNormalPaletteFade(PALETTES_OBJECTS | (1 << 15), 1, 0, 16, RGB_BLACK);
    task->tState++;
    return FALSE;
}

static bool8 Aura_End(struct Task *task)
{
    if (!gPaletteFade.active)
    {
        DmaStop(0);
        FadeScreenBlack();
        DestroyTask(FindTaskIdByFunc(task->func));
    }
    return FALSE;
}

// Deoxys: the aura fades out, the area comes back dimmed and a black hole swallows it
static bool8 Deoxys_FadeAura(struct Task *task)
{
    if (++task->tAuraTimer > 20)
    {
        task->tState++;
        task->tAuraTimer = 0;
        BeginNormalPaletteFade(PALETTES_OBJECTS | (1 << 15), 2, 0, 16, RGB_BLACK);
    }
    return FALSE;
}

static bool8 Deoxys_InitBlackhole(struct Task *task)
{
    u16 i;

    ClearGpuRegBits(REG_OFFSET_DISPCNT, DISPCNT_BG0_ON);
    BlendPalettes(PALETTES_BG & ~(1 << 15), 8, RGB_BLACK);
    BlendPalettes(PALETTES_OBJECTS, 8, RGB_BLACK);
    // Inside the hole only the backdrop is shown, so make it black
    gPlttBufferFaded[0] = RGB_BLACK;

    InitTransitionData();
    ScanlineEffect_Clear();
    sTransitionData->winIn = 0;
    sTransitionData->winOut = WINOUT_WIN01_ALL;
    sTransitionData->win0H = DISPLAY_WIDTH;
    sTransitionData->win0V = DISPLAY_HEIGHT;
    for (i = 0; i < DISPLAY_HEIGHT; i++)
        gScanlineEffectRegBuffers[1][i] = 0;
    SetVBlankCallback(VBlankCB_CircularMask);

    task->tAuraFlag = FALSE;
    task->tState++;
    return FALSE;
}

static bool8 Deoxys_BlackholeVibrate(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    if (task->tAuraFlag == FALSE)
    {
        task->tAuraFlag++;
        task->tAuraRadius = 48;
        task->tAuraTimer = 0;
    }
    task->tAuraRadius += sAura_Vibrations[task->tAuraTimer];
    task->tAuraTimer = (task->tAuraTimer + 1) % (int)ARRAY_COUNT(sAura_Vibrations);
    SetCircularMask(gScanlineEffectRegBuffers[0], DISPLAY_WIDTH / 2, DISPLAY_HEIGHT / 2, task->tAuraRadius);
    if (task->tAuraRadius < 9)
    {
        task->tState++;
        task->tAuraSpeed = 1 << 8;
    }
    sTransitionData->vblankDma++;
    return FALSE;
}

static bool8 Deoxys_BlackholeGrow(struct Task *task)
{
    sTransitionData->vblankDma = FALSE;
    if (task->tAuraSpeed < 1024)
        task->tAuraSpeed += 128;
    task->tAuraRadius += task->tAuraSpeed >> 8;
    if (task->tAuraRadius > DISPLAY_HEIGHT)
        task->tAuraRadius = DISPLAY_HEIGHT;
    SetCircularMask(gScanlineEffectRegBuffers[0], DISPLAY_WIDTH / 2, DISPLAY_HEIGHT / 2, task->tAuraRadius);
    if (task->tAuraRadius == DISPLAY_HEIGHT)
    {
        DmaStop(0);
        FadeScreenBlack();
        DestroyTask(FindTaskIdByFunc(task->func));
        return FALSE;
    }
    sTransitionData->vblankDma++;
    return FALSE;
}

static const TransitionStateFunc sAura_Funcs[] =
{
    Aura_BgFadeBlack,
    Aura_WaitFade,
    Aura_Init,
    Aura_PaletteFlash,
    Aura_PaletteBrighten,
    Aura_Countdown,
    Aura_FadeOut,
    Aura_End,
};

static const TransitionStateFunc sAuraDeoxys_Funcs[] =
{
    Aura_BgFadeBlack,
    Aura_WaitFade,
    Aura_Init,
    Aura_PaletteFlash,
    Deoxys_FadeAura,
    Aura_WaitFade,
    Deoxys_InitBlackhole,
    Deoxys_BlackholeVibrate,
    Deoxys_BlackholeGrow,
};

static void Task_Lugia(u8 taskId)
{
    gTasks[taskId].tAuraId = AURA_LUGIA;
    while (sAura_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static void Task_HoOh(u8 taskId)
{
    gTasks[taskId].tAuraId = AURA_HO_OH;
    while (sAura_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

static void Task_Deoxys(u8 taskId)
{
    gTasks[taskId].tAuraId = AURA_DEOXYS;
    while (sAuraDeoxys_Funcs[gTasks[taskId].tState](&gTasks[taskId]));
}

#undef tAuraId
#undef tAuraTimer
#undef tAuraDelay
#undef tAuraRadius
#undef tAuraSpeed
#undef tAuraFlag
#undef AURA_FADE_IN_FRAMES
