#include "global.h"
#include "gflib.h"
#include "scanline_effect.h"
#include "overworld.h"
#include "link.h"
#include "pokedex.h"
#include "item_menu.h"
#include "party_menu.h"
#include "save.h"
#include "link_rfu.h"
#include "help_message.h"
#include "event_data.h"
#include "fieldmap.h"
#include "safari_zone.h"
#include "start_menu.h"
#include "menu.h"
#include "load_save.h"
#include "strings.h"
#include "menu_helpers.h"
#include "text_window.h"
#include "field_fadetransition.h"
#include "field_player_avatar.h"
#include "new_menu_helpers.h"
#include "event_object_movement.h"
#include "event_object_lock.h"
#include "script.h"
#include "quest_log.h"
#include "new_game.h"
#include "event_scripts.h"
#include "field_weather.h"
#include "field_specials.h"
#include "pokedex_screen.h"
#include "trainer_card.h"
#include "option_menu.h"
#include "save_menu_util.h"
#include "help_system.h"
#include "region_map.h"
#include "constants/songs.h"
#include "constants/field_weather.h"

enum StartMenuOption
{
    STARTMENU_POKEDEX = 0,
    STARTMENU_POKEMON,
    STARTMENU_BAG,
    STARTMENU_PLAYER,
    STARTMENU_SAVE,
    STARTMENU_OPTION,
    STARTMENU_EXIT,
    STARTMENU_RETIRE,
    STARTMENU_PLAYER2,
    MAX_STARTMENU_ITEMS
};

enum SaveCBReturn
{
    SAVECB_RETURN_CONTINUE = 0,
    SAVECB_RETURN_OKAY,
    SAVECB_RETURN_CANCEL,
    SAVECB_RETURN_ERROR
};

static EWRAM_DATA bool8 (*sStartMenuCallback)(void) = NULL;
static EWRAM_DATA u8 sStartMenuCursorPos = 0;
static EWRAM_DATA u8 sNumStartMenuItems = 0;
static EWRAM_DATA u8 sStartMenuOrder[MAX_STARTMENU_ITEMS] = {};
static EWRAM_DATA s8 sDrawStartMenuState[2] = {};
static EWRAM_DATA u8 sSafariZoneStatsWindowId = 0;
static ALIGNED(4) EWRAM_DATA u8 sSaveStatsWindowId = 0;
static EWRAM_DATA bool8 sUseIconStartMenu = FALSE;
static EWRAM_DATA bool8 sIconStartMenuShown = FALSE;

static u8 (*sSaveDialogCB)(void);
static u8 sSaveDialogDelay;
static bool8 sSaveDialogIsPrinting;

static void SetUpStartMenu_Link(void);
static void SetUpStartMenu_UnionRoom(void);
static void SetUpStartMenu_SafariZone(void);
static void SetUpStartMenu_NormalField(void);
static bool8 StartCB_HandleInput(void);
static void StartMenu_FadeScreenIfLeavingOverworld(void);
static bool8 StartMenuPokedexSanityCheck(void);
static bool8 StartMenuPokedexCallback(void);
static bool8 StartMenuPokemonCallback(void);
static bool8 StartMenuBagCallback(void);
static bool8 StartMenuPlayerCallback(void);
static bool8 StartMenuSaveCallback(void);
static bool8 StartMenuOptionCallback(void);
static bool8 StartMenuExitCallback(void);
static bool8 StartMenuSafariZoneRetireCallback(void);
static bool8 StartMenuLinkPlayerCallback(void);
static bool8 StartCB_Save1(void);
static bool8 StartCB_Save2(void);
static void StartMenu_PrepareForSave(void);
static u8 RunSaveDialogCB(void);
static void task50_save_game(u8 taskId);
static u8 SaveDialogCB_PrintAskSaveText(void);
static u8 SaveDialogCB_AskSavePrintYesNoMenu(void);
static u8 SaveDialogCB_AskSaveHandleInput(void);
static u8 SaveDialogCB_PrintAskOverwriteText(void);
static u8 SaveDialogCB_AskOverwritePrintYesNoMenu(void);
static u8 SaveDialogCB_AskReplacePreviousFilePrintYesNoMenu(void);
static u8 SaveDialogCB_AskOverwriteOrReplacePreviousFileHandleInput(void);
static u8 SaveDialogCB_PrintSavingDontTurnOffPower(void);
static u8 SaveDialogCB_DoSave(void);
static u8 SaveDialogCB_PrintSaveResult(void);
static u8 SaveDialogCB_WaitPrintSuccessAndPlaySE(void);
static u8 SaveDialogCB_ReturnSuccess(void);
static u8 SaveDialogCB_WaitPrintErrorAndPlaySE(void);
static u8 SaveDialogCB_ReturnError(void);
static void CB2_WhileSavingAfterLinkBattle(void);
static void task50_after_link_battle_save(u8 taskId);
static void PrintSaveStats(void);
static void CloseSaveStatsWindow(void);
static void CloseStartMenu(void);
static void IconStartMenu_Create(void);
static void IconStartMenu_Destroy(void);
static void IconStartMenu_DrawSafariStats(void);
static void DestroyStartMenuExtras(void);
static bool8 StartCB_HandleInput_Icons(void);

static const struct MenuAction sStartMenuActionTable[] = {
    { gText_MenuPokedex, {.u8_void = StartMenuPokedexCallback} },
    { gText_MenuPokemon, {.u8_void = StartMenuPokemonCallback} },
    { gText_MenuBag, {.u8_void = StartMenuBagCallback} },
    { gText_MenuPlayer, {.u8_void = StartMenuPlayerCallback} },
    { gText_MenuSave, {.u8_void = StartMenuSaveCallback} },
    { gText_MenuOption, {.u8_void = StartMenuOptionCallback} },
    { gText_MenuExit, {.u8_void = StartMenuExitCallback} },
    { gText_MenuRetire, {.u8_void = StartMenuSafariZoneRetireCallback} },
    { gText_MenuPlayer, {.u8_void = StartMenuLinkPlayerCallback} }
};

static const struct WindowTemplate sSafariZoneStatsWindowTemplate = {
    .bg = 0,
    .tilemapLeft = 1,
    .tilemapTop = 1,
    .width = 10,
    .height = 4,
    .paletteNum = 15,
    .baseBlock = 0x008
};

static const u8 *const sStartMenuDescPointers[] = {
    gStartMenuDesc_Pokedex,
    gStartMenuDesc_Pokemon,
    gStartMenuDesc_Bag,
    gStartMenuDesc_Player,
    gStartMenuDesc_Save,
    gStartMenuDesc_Option,
    gStartMenuDesc_Exit,
    gStartMenuDesc_Retire,
    gStartMenuDesc_Player
};

static const struct BgTemplate sBGTemplates_AfterLinkSaveMessage[] = {
    {
        .bg = 0,
        .charBaseIndex = 2,
        .mapBaseIndex = 31,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 0,
        .baseTile = 0x000
    }
};

static const struct WindowTemplate sWindowTemplates_AfterLinkSaveMessage[] = {
    {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 15,
        .width = 26,
        .height = 4,
        .paletteNum = 15,
        .baseBlock = 0x198
    }, DUMMY_WIN_TEMPLATE
};

static const struct WindowTemplate sSaveStatsWindowTemplate = {
    .bg = 0,
    .tilemapLeft = 1,
    .tilemapTop = 1,
    .width = 14,
    .height = 9,
    .paletteNum = 13,
    .baseBlock = 0x008
};

static ALIGNED(2) const u8 sTextColor_StatName[] = { 1, 2, 3 };
static ALIGNED(2) const u8 sTextColor_StatValue[] = { 1, 4, 5 };
static ALIGNED(2) const u8 sTextColor_LocationHeader[] = { 1, 6, 7 };

// Unused
static void SetHasPokedexAndPokemon(void)
{
    FlagSet(FLAG_SYS_POKEDEX_GET);
    FlagSet(FLAG_SYS_POKEMON_GET);
}

static void SetUpStartMenu(void)
{
    sNumStartMenuItems = 0;
    // The icon menu is used everywhere except in link rooms and the Union Room
    sUseIconStartMenu = (IsUpdateLinkStateCBActive() != TRUE && InUnionRoom() != TRUE);
    if (IsUpdateLinkStateCBActive() == TRUE)
        SetUpStartMenu_Link();
    else if (InUnionRoom() == TRUE)
        SetUpStartMenu_UnionRoom();
    else if (GetSafariZoneFlag() == TRUE)
        SetUpStartMenu_SafariZone();
    else
        SetUpStartMenu_NormalField();
}

static void AppendToStartMenuItems(u8 newEntry)
{
    AppendToList(sStartMenuOrder, &sNumStartMenuItems, newEntry);
}

static void SetUpStartMenu_NormalField(void)
{
    if (FlagGet(FLAG_SYS_POKEDEX_GET) == TRUE)
        AppendToStartMenuItems(STARTMENU_POKEDEX);
    if (FlagGet(FLAG_SYS_POKEMON_GET) == TRUE)
        AppendToStartMenuItems(STARTMENU_POKEMON);
    AppendToStartMenuItems(STARTMENU_BAG);
    AppendToStartMenuItems(STARTMENU_PLAYER);
    AppendToStartMenuItems(STARTMENU_SAVE);
    AppendToStartMenuItems(STARTMENU_OPTION);
    if (!sUseIconStartMenu)
        AppendToStartMenuItems(STARTMENU_EXIT);
}

static void SetUpStartMenu_SafariZone(void)
{
    AppendToStartMenuItems(STARTMENU_RETIRE);
    AppendToStartMenuItems(STARTMENU_POKEDEX);
    AppendToStartMenuItems(STARTMENU_POKEMON);
    AppendToStartMenuItems(STARTMENU_BAG);
    AppendToStartMenuItems(STARTMENU_PLAYER);
    AppendToStartMenuItems(STARTMENU_OPTION);
    if (!sUseIconStartMenu)
        AppendToStartMenuItems(STARTMENU_EXIT);
}

static void SetUpStartMenu_Link(void)
{
    AppendToStartMenuItems(STARTMENU_POKEMON);
    AppendToStartMenuItems(STARTMENU_BAG);
    AppendToStartMenuItems(STARTMENU_PLAYER2);
    AppendToStartMenuItems(STARTMENU_OPTION);
    AppendToStartMenuItems(STARTMENU_EXIT);
}

static void SetUpStartMenu_UnionRoom(void)
{
    AppendToStartMenuItems(STARTMENU_POKEMON);
    AppendToStartMenuItems(STARTMENU_BAG);
    AppendToStartMenuItems(STARTMENU_PLAYER);
    AppendToStartMenuItems(STARTMENU_OPTION);
    AppendToStartMenuItems(STARTMENU_EXIT);
}

static void DrawSafariZoneStatsWindow(void)
{
    sSafariZoneStatsWindowId = AddWindow(&sSafariZoneStatsWindowTemplate);
    PutWindowTilemap(sSafariZoneStatsWindowId);
    DrawStdWindowFrame(sSafariZoneStatsWindowId, FALSE);
    ConvertIntToDecimalStringN(gStringVar1, gSafariZoneStepCounter, STR_CONV_MODE_RIGHT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar2, 600, STR_CONV_MODE_RIGHT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar3, gNumSafariBalls, STR_CONV_MODE_RIGHT_ALIGN, 2);
    StringExpandPlaceholders(gStringVar4, gText_MenuSafariStats);
    AddTextPrinterParameterized(sSafariZoneStatsWindowId, FONT_NORMAL, gStringVar4, 4, 3, 0xFF, NULL);
    CopyWindowToVram(sSafariZoneStatsWindowId, COPYWIN_GFX);
}

static void DestroySafariZoneStatsWindow(void)
{
    if (GetSafariZoneFlag())
    {
        ClearStdWindowAndFrameToTransparent(sSafariZoneStatsWindowId, FALSE);
        CopyWindowToVram(sSafariZoneStatsWindowId, COPYWIN_GFX);
        RemoveWindow(sSafariZoneStatsWindowId);
    }
}

// ---------------------------------------------------------------------------
// Icon start menu: a side bar with an icon per option and two boxes at the bottom
// (current location and selected option). Based on the "Heat" start menu from
// volromhacking/pokeemerald (start_menu_1). Link rooms and the Union Room keep the
// classic list menu.
// ---------------------------------------------------------------------------
#define TAG_START_MENU_ICONS   0x5A10
#define START_MENU_FRAME_TILE  0x2A0 // BG0 tiles 0x2A0-0x2BF, below the BG0 tilemaps
#define START_MENU_FRAME_PAL   13
#define START_MENU_TEXT_PAL    14    // Standard menu palette
#define START_MENU_ICON_X      224
#define START_MENU_ICON_Y      14
#define START_MENU_ICON_GAP    26

enum {
    ICON_POKEDEX,
    ICON_POKEMON,
    ICON_BAG_MALE,
    ICON_PLAYER,
    ICON_SAVE,
    ICON_OPTION,
    ICON_RETIRE,
    ICON_BAG_FEMALE,
    ICON_COUNT
};
#define ICON_UNSELECTED ICON_COUNT // Unselected icons follow the selected ones in the sheet

#define sItemPos  data[0]
#define sIcon     data[1]
#define sSelected data[2]

static const u32 sStartMenuFrameGfx[] = INCBIN_U32("graphics/start_menu/bg.4bpp");
static const u16 sStartMenuFramePals[START_MENU_PAL_COUNT][16] =
{
    [START_MENU_PAL_GRAY]  = INCBIN_U16("graphics/start_menu/bg.gbapal"),
    [START_MENU_PAL_BLUE]  = INCBIN_U16("graphics/start_menu/bg1.gbapal"),
    [START_MENU_PAL_RED]   = INCBIN_U16("graphics/start_menu/bg2.gbapal"),
    [START_MENU_PAL_GREEN] = INCBIN_U16("graphics/start_menu/bg3.gbapal"),
    [START_MENU_PAL_GOLD]  = INCBIN_U16("graphics/start_menu/bg4.gbapal"),
    [START_MENU_PAL_PINK]  = INCBIN_U16("graphics/start_menu/bg5.gbapal"),
};
static const u16 sStartMenuFrameTilemap[] = INCBIN_U16("graphics/start_menu/frame.bin");
static const u16 sStartMenuFrameTilemapSafari[] = INCBIN_U16("graphics/start_menu/frame_safari.bin");
static const u32 sStartMenuIconsGfx[] = INCBIN_U32("graphics/start_menu/icons.4bpp");
static const u16 sStartMenuIconsPal[] = INCBIN_U16("graphics/start_menu/icons.gbapal");

static const struct WindowTemplate sIconMenuLocationWindowTemplate = {
    .bg = 0,
    .tilemapLeft = 2,
    .tilemapTop = 17,
    .width = 12,
    .height = 2,
    .paletteNum = START_MENU_TEXT_PAL,
    .baseBlock = 0x2C0
};

static const struct WindowTemplate sIconMenuNameWindowTemplate = {
    .bg = 0,
    .tilemapLeft = 16,
    .tilemapTop = 17,
    .width = 7,
    .height = 2,
    .paletteNum = START_MENU_TEXT_PAL,
    .baseBlock = 0x2D8
};

static const struct WindowTemplate sIconMenuSafariWindowTemplate = {
    .bg = 0,
    .tilemapLeft = 2,
    .tilemapTop = 1,
    .width = 8,
    .height = 4,
    .paletteNum = START_MENU_TEXT_PAL,
    .baseBlock = 0x008
};

static const u8 sTextColor_IconMenu[] = { TEXT_COLOR_WHITE, TEXT_COLOR_DARK_GRAY, TEXT_COLOR_LIGHT_GRAY };

static const struct SpriteSheet sSpriteSheet_StartMenuIcons = {
    .data = sStartMenuIconsGfx,
    .size = sizeof(sStartMenuIconsGfx),
    .tag = TAG_START_MENU_ICONS
};

static const struct SpritePalette sSpritePalette_StartMenuIcons = {
    .data = sStartMenuIconsPal,
    .tag = TAG_START_MENU_ICONS
};

static const struct OamData sOam_StartMenuIcon = {
    .affineMode = ST_OAM_AFFINE_DOUBLE,
    .objMode = ST_OAM_OBJ_NORMAL,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(32x32),
    .size = SPRITE_SIZE(32x32),
    .priority = 0,
};

#define ICON_ANIM(n) static const union AnimCmd sAnim_StartMenuIcon_##n[] = { ANIMCMD_FRAME((n) * 16, 0), ANIMCMD_END };
ICON_ANIM(0)  ICON_ANIM(1)  ICON_ANIM(2)  ICON_ANIM(3)
ICON_ANIM(4)  ICON_ANIM(5)  ICON_ANIM(6)  ICON_ANIM(7)
ICON_ANIM(8)  ICON_ANIM(9)  ICON_ANIM(10) ICON_ANIM(11)
ICON_ANIM(12) ICON_ANIM(13) ICON_ANIM(14) ICON_ANIM(15)
#undef ICON_ANIM

static const union AnimCmd *const sAnims_StartMenuIcon[] = {
    sAnim_StartMenuIcon_0,  sAnim_StartMenuIcon_1,  sAnim_StartMenuIcon_2,  sAnim_StartMenuIcon_3,
    sAnim_StartMenuIcon_4,  sAnim_StartMenuIcon_5,  sAnim_StartMenuIcon_6,  sAnim_StartMenuIcon_7,
    sAnim_StartMenuIcon_8,  sAnim_StartMenuIcon_9,  sAnim_StartMenuIcon_10, sAnim_StartMenuIcon_11,
    sAnim_StartMenuIcon_12, sAnim_StartMenuIcon_13, sAnim_StartMenuIcon_14, sAnim_StartMenuIcon_15,
};

static const union AffineAnimCmd sAffineAnim_StartMenuIcon_Still[] = {
    AFFINEANIMCMD_FRAME(256, 256, 0, 0), // Reset scale and rotation
    AFFINEANIMCMD_END,
};

static const union AffineAnimCmd sAffineAnim_StartMenuIcon_Selected[] = {
    AFFINEANIMCMD_FRAME(256, 256, 0, 0),  // Reset scale and rotation
    AFFINEANIMCMD_FRAME(20, 20, 0, 5),    // Pop
    AFFINEANIMCMD_FRAME(-10, -10, 0, 10),
    AFFINEANIMCMD_FRAME(0, 0, 1, 4),
    // Wiggle loop
    AFFINEANIMCMD_FRAME(0, 0, -1, 4),
    AFFINEANIMCMD_FRAME(0, 0, 0, 2),
    AFFINEANIMCMD_FRAME(0, 0, -1, 4),
    AFFINEANIMCMD_FRAME(0, 0, 0, 2),
    AFFINEANIMCMD_FRAME(0, 0, -1, 4),
    AFFINEANIMCMD_FRAME(0, 0, 1, 4),
    AFFINEANIMCMD_FRAME(0, 0, 0, 2),
    AFFINEANIMCMD_FRAME(0, 0, 1, 4),
    AFFINEANIMCMD_FRAME(0, 0, 0, 2),
    AFFINEANIMCMD_FRAME(0, 0, 1, 4),
    AFFINEANIMCMD_JUMP(4),
};

static const union AffineAnimCmd *const sAffineAnims_StartMenuIcon[] = {
    sAffineAnim_StartMenuIcon_Still,
    sAffineAnim_StartMenuIcon_Selected,
};

static void SpriteCB_StartMenuIcon(struct Sprite *sprite);

static const struct SpriteTemplate sSpriteTemplate_StartMenuIcon = {
    .tileTag = TAG_START_MENU_ICONS,
    .paletteTag = TAG_START_MENU_ICONS,
    .oam = &sOam_StartMenuIcon,
    .anims = sAnims_StartMenuIcon,
    .images = NULL,
    .affineAnims = sAffineAnims_StartMenuIcon,
    .callback = SpriteCB_StartMenuIcon,
};

static EWRAM_DATA u8 sIconSpriteIds[MAX_STARTMENU_ITEMS] = {};
static EWRAM_DATA u8 sIconMenuNameWindowId = 0;
static EWRAM_DATA u8 sIconMenuLocationWindowId = 0;

static void SpriteCB_StartMenuIcon(struct Sprite *sprite)
{
    bool32 selected = (sprite->sItemPos == sStartMenuCursorPos);

    if (selected != sprite->sSelected)
    {
        sprite->sSelected = selected;
        StartSpriteAnim(sprite, selected ? sprite->sIcon : sprite->sIcon + ICON_UNSELECTED);
        StartSpriteAffineAnim(sprite, selected ? 1 : 0);
    }
}

static u8 GetStartMenuIcon(u8 option)
{
    switch (option)
    {
    case STARTMENU_POKEDEX:
        return ICON_POKEDEX;
    case STARTMENU_POKEMON:
        return ICON_POKEMON;
    case STARTMENU_BAG:
        return gSaveBlock2Ptr->playerGender == MALE ? ICON_BAG_MALE : ICON_BAG_FEMALE;
    case STARTMENU_SAVE:
        return ICON_SAVE;
    case STARTMENU_OPTION:
        return ICON_OPTION;
    case STARTMENU_RETIRE:
        return ICON_RETIRE;
    case STARTMENU_PLAYER:
    case STARTMENU_PLAYER2:
    default:
        return ICON_PLAYER;
    }
}

// Prints a string centered in a window, with the small font if it doesn't fit
static void IconStartMenu_PrintCentered(u8 windowId, const u8 *str, u32 width)
{
    u8 fontId = FONT_NORMAL;
    s32 strWidth = GetStringWidth(fontId, str, 0);

    if (strWidth > (s32)width)
    {
        fontId = FONT_SMALL;
        strWidth = GetStringWidth(fontId, str, 0);
    }
    AddTextPrinterParameterized4(windowId, fontId, strWidth < (s32)width ? (width - strWidth) / 2 : 0, 1, 0, 0, sTextColor_IconMenu, TEXT_SKIP_DRAW, str);
}

static void IconStartMenu_UpdateName(void)
{
    FillWindowPixelBuffer(sIconMenuNameWindowId, PIXEL_FILL(TEXT_COLOR_WHITE));
    StringExpandPlaceholders(gStringVar4, sStartMenuActionTable[sStartMenuOrder[sStartMenuCursorPos]].text);
    IconStartMenu_PrintCentered(sIconMenuNameWindowId, gStringVar4, sIconMenuNameWindowTemplate.width * 8);
    CopyWindowToVram(sIconMenuNameWindowId, COPYWIN_GFX);
}

static void IconStartMenu_Create(void)
{
    u32 i, paletteId;
    u16 *tilemap = GetBgTilemapBuffer(0);
    const u16 *frame = GetSafariZoneFlag() ? sStartMenuFrameTilemapSafari : sStartMenuFrameTilemap;

    if (sStartMenuCursorPos >= sNumStartMenuItems)
        sStartMenuCursorPos = 0;

    // Frame
    LoadBgTiles(0, sStartMenuFrameGfx, sizeof(sStartMenuFrameGfx), START_MENU_FRAME_TILE);
    paletteId = gSaveBlock2Ptr->optionsStartMenuPalette;
    if (paletteId >= START_MENU_PAL_COUNT)
        paletteId = START_MENU_PAL_GRAY;
    LoadPalette(sStartMenuFramePals[paletteId], BG_PLTT_ID(START_MENU_FRAME_PAL), PLTT_SIZE_4BPP);
    for (i = 0; i < 32 * 20; i++)
    {
        if (frame[i] != 0)
            tilemap[i] = frame[i];
    }

    // Location box
    sIconMenuLocationWindowId = AddWindow(&sIconMenuLocationWindowTemplate);
    FillWindowPixelBuffer(sIconMenuLocationWindowId, PIXEL_FILL(TEXT_COLOR_WHITE));
    GetMapNameGeneric(gStringVar4, gMapHeader.regionMapSectionId);
    IconStartMenu_PrintCentered(sIconMenuLocationWindowId, gStringVar4, sIconMenuLocationWindowTemplate.width * 8);
    PutWindowTilemap(sIconMenuLocationWindowId);
    CopyWindowToVram(sIconMenuLocationWindowId, COPYWIN_GFX);

    // Selected option box
    sIconMenuNameWindowId = AddWindow(&sIconMenuNameWindowTemplate);
    PutWindowTilemap(sIconMenuNameWindowId);
    IconStartMenu_UpdateName();
    ScheduleBgCopyTilemapToVram(0);

    // Icons
    LoadSpriteSheet(&sSpriteSheet_StartMenuIcons);
    LoadSpritePalette(&sSpritePalette_StartMenuIcons);
    for (i = 0; i < sNumStartMenuItems; i++)
    {
        u8 spriteId = CreateSprite(&sSpriteTemplate_StartMenuIcon, START_MENU_ICON_X, START_MENU_ICON_Y + i * START_MENU_ICON_GAP, 0);

        sIconSpriteIds[i] = spriteId;
        if (spriteId == MAX_SPRITES)
            continue;
        gSprites[spriteId].sItemPos = i;
        gSprites[spriteId].sIcon = GetStartMenuIcon(sStartMenuOrder[i]);
        gSprites[spriteId].sSelected = FALSE;
        StartSpriteAnim(&gSprites[spriteId], gSprites[spriteId].sIcon + ICON_UNSELECTED);
    }
    sIconStartMenuShown = TRUE;
}

static void IconStartMenu_DrawSafariStats(void)
{
    sSafariZoneStatsWindowId = AddWindow(&sIconMenuSafariWindowTemplate);
    FillWindowPixelBuffer(sSafariZoneStatsWindowId, PIXEL_FILL(TEXT_COLOR_WHITE));
    ConvertIntToDecimalStringN(gStringVar1, gSafariZoneStepCounter, STR_CONV_MODE_RIGHT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar2, 600, STR_CONV_MODE_RIGHT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar3, gNumSafariBalls, STR_CONV_MODE_RIGHT_ALIGN, 2);
    StringExpandPlaceholders(gStringVar4, gText_MenuSafariStats);
    AddTextPrinterParameterized4(sSafariZoneStatsWindowId, FONT_NORMAL, 2, 1, 0, 0, sTextColor_IconMenu, TEXT_SKIP_DRAW, gStringVar4);
    PutWindowTilemap(sSafariZoneStatsWindowId);
    CopyWindowToVram(sSafariZoneStatsWindowId, COPYWIN_FULL);
}

static void IconStartMenu_RemoveWindow(u8 windowId)
{
    ClearWindowTilemap(windowId);
    RemoveWindow(windowId);
}

static void IconStartMenu_Destroy(void)
{
    u32 i;
    u16 *tilemap = GetBgTilemapBuffer(0);
    const u16 *frame = GetSafariZoneFlag() ? sStartMenuFrameTilemapSafari : sStartMenuFrameTilemap;

    if (!sIconStartMenuShown)
        return;
    sIconStartMenuShown = FALSE;

    for (i = 0; i < sNumStartMenuItems; i++)
    {
        if (sIconSpriteIds[i] != MAX_SPRITES)
        {
            FreeSpriteOamMatrix(&gSprites[sIconSpriteIds[i]]);
            DestroySprite(&gSprites[sIconSpriteIds[i]]);
        }
    }
    FreeSpriteTilesByTag(TAG_START_MENU_ICONS);
    FreeSpritePaletteByTag(TAG_START_MENU_ICONS);

    IconStartMenu_RemoveWindow(sIconMenuNameWindowId);
    IconStartMenu_RemoveWindow(sIconMenuLocationWindowId);
    if (GetSafariZoneFlag())
        IconStartMenu_RemoveWindow(sSafariZoneStatsWindowId);

    for (i = 0; i < 32 * 20; i++)
    {
        if (frame[i] != 0)
            tilemap[i] = 0;
    }
    ScheduleBgCopyTilemapToVram(0);
}

// Removes the safari stats window and, if shown, the icon menu
static void DestroyStartMenuExtras(void)
{
    if (sIconStartMenuShown)
        IconStartMenu_Destroy();
    else
        DestroySafariZoneStatsWindow();
}

static bool8 StartCB_HandleInput_Icons(void)
{
    // Keep the icons' colors untouched by the weather
    if (!gPaletteFade.active)
    {
        u8 paletteNum = IndexOfSpritePaletteTag(TAG_START_MENU_ICONS);
        if (paletteNum != 0xFF)
            LoadPalette(sStartMenuIconsPal, OBJ_PLTT_ID(paletteNum), PLTT_SIZE_4BPP);
    }

    if (JOY_NEW(DPAD_UP))
    {
        PlaySE(SE_SELECT);
        sStartMenuCursorPos = (sStartMenuCursorPos == 0) ? sNumStartMenuItems - 1 : sStartMenuCursorPos - 1;
        IconStartMenu_UpdateName();
    }
    else if (JOY_NEW(DPAD_DOWN))
    {
        PlaySE(SE_SELECT);
        sStartMenuCursorPos = (sStartMenuCursorPos + 1 >= sNumStartMenuItems) ? 0 : sStartMenuCursorPos + 1;
        IconStartMenu_UpdateName();
    }
    else if (JOY_NEW(A_BUTTON))
    {
        PlaySE(SE_SELECT);
        if (!StartMenuPokedexSanityCheck())
            return FALSE;
        sStartMenuCallback = sStartMenuActionTable[sStartMenuOrder[sStartMenuCursorPos]].func.u8_void;
        StartMenu_FadeScreenIfLeavingOverworld();
    }
    else if (JOY_NEW(B_BUTTON | START_BUTTON))
    {
        DestroyStartMenuExtras();
        CloseStartMenu();
        return TRUE;
    }
    return FALSE;
}

static s8 PrintStartMenuItems(s8 *cursor_p, u8 nitems)
{
    s16 i = *cursor_p;
    do
    {
        if (sStartMenuOrder[i] == STARTMENU_PLAYER || sStartMenuOrder[i] == STARTMENU_PLAYER2)
        {
            Menu_PrintFormatIntlPlayerName(GetStartMenuWindowId(), sStartMenuActionTable[sStartMenuOrder[i]].text, 8, i * 15);
        }
        else
        {
            StringExpandPlaceholders(gStringVar4, sStartMenuActionTable[sStartMenuOrder[i]].text);
            AddTextPrinterParameterized(GetStartMenuWindowId(), FONT_NORMAL, gStringVar4, 8, i * 15, 0xFF, NULL);
        }
        i++;
        if (i >= sNumStartMenuItems)
        {
            *cursor_p = i;
            return TRUE;
        }
    } while (--nitems);
    *cursor_p = i;
    return FALSE;
}

static s8 DoDrawStartMenu(void)
{
    switch (sDrawStartMenuState[0])
    {
    case 0:
        sDrawStartMenuState[0]++;
        break;
    case 1:
        SetUpStartMenu();
        sDrawStartMenuState[0]++;
        break;
    case 2:
        LoadStdWindowFrameGfx();
        if (sUseIconStartMenu)
            IconStartMenu_Create();
        else
            DrawStdWindowFrame(CreateStartMenuWindow(sNumStartMenuItems), FALSE);
        sDrawStartMenuState[0]++;
        break;
    case 3:
        if (GetSafariZoneFlag())
        {
            if (sUseIconStartMenu)
                IconStartMenu_DrawSafariStats();
            else
                DrawSafariZoneStatsWindow();
        }
        sDrawStartMenuState[0]++;
        break;
    case 4:
        if (sUseIconStartMenu || PrintStartMenuItems(&sDrawStartMenuState[1], 2) == TRUE)
            sDrawStartMenuState[0]++;
        break;
    case 5:
        if (sUseIconStartMenu)
            return TRUE;
        sStartMenuCursorPos = Menu_InitCursor(GetStartMenuWindowId(), FONT_NORMAL, 0, 0, 15, sNumStartMenuItems, sStartMenuCursorPos);
        if (!MenuHelpers_IsLinkActive() && InUnionRoom() != TRUE && gSaveBlock2Ptr->optionsButtonMode == OPTIONS_BUTTON_MODE_HELP)
        {
            DrawHelpMessageWindowWithText(sStartMenuDescPointers[sStartMenuOrder[sStartMenuCursorPos]]);
        }
        CopyWindowToVram(GetStartMenuWindowId(), COPYWIN_MAP);
        return TRUE;
    }
    return FALSE;
}

static void DrawStartMenuInOneGo(void)
{
    sDrawStartMenuState[0] = 0;
    sDrawStartMenuState[1] = 0;
    while (!DoDrawStartMenu())
        ;
}

static void task50_startmenu(u8 taskId)
{
    if (DoDrawStartMenu() == TRUE)
        SwitchTaskToFollowupFunc(taskId);
}

static void OpenStartMenuWithFollowupFunc(TaskFunc func)
{
    u8 taskId;
    sDrawStartMenuState[0] = 0;
    sDrawStartMenuState[1] = 0;
    taskId = CreateTask(task50_startmenu, 80);
    SetTaskFuncWithFollowupFunc(taskId, task50_startmenu, func);
}

static bool8 FieldCB2_DrawStartMenu(void)
{
    if (!DoDrawStartMenu())
        return FALSE;
    FadeTransition_FadeInOnReturnToStartMenu();
    return TRUE;
}

void SetUpReturnToStartMenu(void)
{
    sDrawStartMenuState[0] = 0;
    sDrawStartMenuState[1] = 0;
    gFieldCallback2 = FieldCB2_DrawStartMenu;
}

void Task_StartMenuHandleInput(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    switch (data[0])
    {
    case 0:
        if (InUnionRoom() == TRUE)
            SetUsingUnionRoomStartMenu();
        sStartMenuCallback = StartCB_HandleInput;
        data[0]++;
        break;
    case 1:
        if (sStartMenuCallback() == TRUE)
            DestroyTask(taskId);
        break;
    }
}

void ShowStartMenu(void)
{
    if (!IsUpdateLinkStateCBActive())
    {
        FreezeObjectEvents();
        HandleEnforcedLookDirectionOnPlayerStopMoving();
        StopPlayerAvatar();
    }
    OpenStartMenuWithFollowupFunc(Task_StartMenuHandleInput);
    LockPlayerFieldControls();
}

static bool8 StartCB_HandleInput(void)
{
    if (sUseIconStartMenu)
        return StartCB_HandleInput_Icons();
    if (JOY_NEW(DPAD_UP))
    {
        PlaySE(SE_SELECT);
        sStartMenuCursorPos = Menu_MoveCursor(-1);
        if (!MenuHelpers_IsLinkActive() && InUnionRoom() != TRUE && gSaveBlock2Ptr->optionsButtonMode == OPTIONS_BUTTON_MODE_HELP)
        {
            PrintTextOnHelpMessageWindow(sStartMenuDescPointers[sStartMenuOrder[sStartMenuCursorPos]], 2);
        }
    }
    if (JOY_NEW(DPAD_DOWN))
    {
        PlaySE(SE_SELECT);
        sStartMenuCursorPos = Menu_MoveCursor(+1);
        if (!MenuHelpers_IsLinkActive() && InUnionRoom() != TRUE && gSaveBlock2Ptr->optionsButtonMode == OPTIONS_BUTTON_MODE_HELP)
        {
            PrintTextOnHelpMessageWindow(sStartMenuDescPointers[sStartMenuOrder[sStartMenuCursorPos]], 2);
        }
    }
    if (JOY_NEW(A_BUTTON))
    {
        PlaySE(SE_SELECT);
        if (!StartMenuPokedexSanityCheck())
            return FALSE;
        sStartMenuCallback = sStartMenuActionTable[sStartMenuOrder[sStartMenuCursorPos]].func.u8_void;
        StartMenu_FadeScreenIfLeavingOverworld();
        return FALSE;
    }
    if (JOY_NEW(B_BUTTON | START_BUTTON))
    {
        DestroySafariZoneStatsWindow();
        DestroyHelpMessageWindow_();
        CloseStartMenu();
        return TRUE;
    }
    return FALSE;
}

static void StartMenu_FadeScreenIfLeavingOverworld(void)
{
    if (sStartMenuCallback != StartMenuSaveCallback
     && sStartMenuCallback != StartMenuExitCallback
     && sStartMenuCallback != StartMenuSafariZoneRetireCallback)
    {
        StopPokemonLeagueLightingEffectTask();
        FadeScreen(FADE_TO_BLACK, 0);
    }
}

static bool8 StartMenuPokedexSanityCheck(void)
{
    if (sStartMenuActionTable[sStartMenuOrder[sStartMenuCursorPos]].func.u8_void == StartMenuPokedexCallback && GetNationalPokedexCount(0) == 0)
        return FALSE;
    return TRUE;
}

static bool8 StartMenuPokedexCallback(void)
{
    if (!gPaletteFade.active)
    {
        IncrementGameStat(GAME_STAT_CHECKED_POKEDEX);
        PlayRainStoppingSoundEffect();
        DestroyStartMenuExtras();
        CleanupOverworldWindowsAndTilemaps();
        SetMainCallback2(CB2_OpenPokedexFromStartMenu);
        return TRUE;
    }
    return FALSE;
}

static bool8 StartMenuPokemonCallback(void)
{
    if (!gPaletteFade.active)
    {
        PlayRainStoppingSoundEffect();
        DestroyStartMenuExtras();
        CleanupOverworldWindowsAndTilemaps();
        SetMainCallback2(CB2_PartyMenuFromStartMenu);
        return TRUE;
    }
    return FALSE;
}

static bool8 StartMenuBagCallback(void)
{
    if (!gPaletteFade.active)
    {
        PlayRainStoppingSoundEffect();
        DestroyStartMenuExtras();
        CleanupOverworldWindowsAndTilemaps();
        SetMainCallback2(CB2_BagMenuFromStartMenu);
        return TRUE;
    }
    return FALSE;
}

static bool8 StartMenuPlayerCallback(void)
{
    if (!gPaletteFade.active)
    {
        PlayRainStoppingSoundEffect();
        DestroyStartMenuExtras();
        CleanupOverworldWindowsAndTilemaps();
        ShowPlayerTrainerCard(CB2_ReturnToFieldWithOpenMenu);
        return TRUE;
    }
    return FALSE;
}

static bool8 StartMenuSaveCallback(void)
{
    sStartMenuCallback = StartCB_Save1;
    return FALSE;
}

static bool8 StartMenuOptionCallback(void)
{
    if (!gPaletteFade.active)
    {
        PlayRainStoppingSoundEffect();
        DestroyStartMenuExtras();
        CleanupOverworldWindowsAndTilemaps();
        SetMainCallback2(CB2_OptionsMenuFromStartMenu);
        gMain.savedCallback = CB2_ReturnToFieldWithOpenMenu;
        return TRUE;
    }
    return FALSE;
}

static bool8 StartMenuExitCallback(void)
{
    DestroyStartMenuExtras();
    DestroyHelpMessageWindow_();
    CloseStartMenu();
    return TRUE;
}

static bool8 StartMenuSafariZoneRetireCallback(void)
{
    DestroyStartMenuExtras();
    DestroyHelpMessageWindow_();
    CloseStartMenu();
    SafariZoneRetirePrompt();
    return TRUE;
}


static bool8 StartMenuLinkPlayerCallback(void)
{
    if (!gPaletteFade.active)
    {
        PlayRainStoppingSoundEffect();
        CleanupOverworldWindowsAndTilemaps();
        ShowTrainerCardInLink(gLocalLinkPlayerId, CB2_ReturnToFieldWithOpenMenu);
        return TRUE;
    }
    return FALSE;
}

static bool8 StartCB_Save1(void)
{
    BackupHelpContext();
    SetHelpContext(HELPCONTEXT_SAVE);
    DestroyStartMenuExtras();
    StartMenu_PrepareForSave();
    sStartMenuCallback = StartCB_Save2;
    return FALSE;
}

static bool8 StartCB_Save2(void)
{
    switch (RunSaveDialogCB())
    {
    case SAVECB_RETURN_CONTINUE:
        break;
    case SAVECB_RETURN_OKAY:
        ClearDialogWindowAndFrameToTransparent(0, TRUE);
        ClearPlayerHeldMovementAndUnfreezeObjectEvents();
        UnlockPlayerFieldControls();
        RestoreHelpContext();
        return TRUE;
    case SAVECB_RETURN_CANCEL:
        ClearDialogWindowAndFrameToTransparent(0, FALSE);
        DrawStartMenuInOneGo();
        RestoreHelpContext();
        sStartMenuCallback = StartCB_HandleInput;
        break;
    case SAVECB_RETURN_ERROR:
        ClearDialogWindowAndFrameToTransparent(0, TRUE);
        ClearPlayerHeldMovementAndUnfreezeObjectEvents();
        UnlockPlayerFieldControls();
        RestoreHelpContext();
        return TRUE;
    }
    return FALSE;
}

static void StartMenu_PrepareForSave(void)
{
    SaveMapView();
    sSaveDialogCB = SaveDialogCB_PrintAskSaveText;
    sSaveDialogIsPrinting = FALSE;
}

static u8 RunSaveDialogCB(void)
{
    if (RunTextPrinters_CheckPrinter0Active() == TRUE)
        return 0;
    sSaveDialogIsPrinting = FALSE;
    return sSaveDialogCB();
}

void Field_AskSaveTheGame(void)
{
    BackupHelpContext();
    SetHelpContext(HELPCONTEXT_SAVE);
    StartMenu_PrepareForSave();
    CreateTask(task50_save_game, 80);
}

static void PrintSaveTextWithFollowupFunc(const u8 *str, bool8 (*saveDialogCB)(void))
{
    StringExpandPlaceholders(gStringVar4, str);
    LoadMessageBoxAndFrameGfx(0, TRUE);
    AddTextPrinterForMessage(TRUE);
    sSaveDialogIsPrinting = TRUE;
    sSaveDialogCB = saveDialogCB;
}

static void task50_save_game(u8 taskId)
{
    switch (RunSaveDialogCB())
    {
    case 0:
        return;
    case 2:
    case 3:
        gSpecialVar_Result = FALSE;
        break;
    case 1:
        gSpecialVar_Result = TRUE;
        break;
    }
    DestroyTask(taskId);
    ScriptContext_Enable();
    RestoreHelpContext();
}

static void CloseSaveMessageWindow(void)
{
    ClearDialogWindowAndFrame(0, TRUE);
}

static void CloseSaveStatsWindow_(void)
{
    CloseSaveStatsWindow();
}

static void SetSaveDialogDelayTo60Frames(void)
{
    sSaveDialogDelay = 60;
}

static bool8 SaveDialog_Wait60FramesOrAButtonHeld(void)
{
    sSaveDialogDelay--;
    if (JOY_HELD(A_BUTTON))
    {
        PlaySE(SE_SELECT);
        return TRUE;
    }
    else if (sSaveDialogDelay == 0)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

static bool8 SaveDialog_Wait60FramesThenCheckAButtonHeld(void)
{
    if (sSaveDialogDelay == 0)
    {
        if (JOY_HELD(A_BUTTON))
        {
            return TRUE;
        }
        else
        {
            return FALSE;
        }
    }
    else
    {
        sSaveDialogDelay--;
        return FALSE;
    }
}

static u8 SaveDialogCB_PrintAskSaveText(void)
{
    if (GetStartMenuWindowId() != WINDOW_NONE)
        ClearStdWindowAndFrame(GetStartMenuWindowId(), FALSE);
    RemoveStartMenuWindow();
    DestroyHelpMessageWindow(0);
    PrintSaveStats();
    PrintSaveTextWithFollowupFunc(gText_WouldYouLikeToSaveTheGame, SaveDialogCB_AskSavePrintYesNoMenu);
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_AskSavePrintYesNoMenu(void)
{
    DisplayYesNoMenuDefaultYes();
    sSaveDialogCB = SaveDialogCB_AskSaveHandleInput;
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_AskSaveHandleInput(void)
{
    switch (Menu_ProcessInputNoWrapClearOnChoose())
    {
    case 0:
        if ((gSaveFileStatus != SAVE_STATUS_EMPTY && gSaveFileStatus != SAVE_STATUS_INVALID) || !gDifferentSaveFile)
            sSaveDialogCB = SaveDialogCB_PrintAskOverwriteText;
        else
            sSaveDialogCB = SaveDialogCB_PrintSavingDontTurnOffPower;
        break;
    case 1:
    case -1:
        CloseSaveStatsWindow_();
        CloseSaveMessageWindow();
        return SAVECB_RETURN_CANCEL;
    }
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_PrintAskOverwriteText(void)
{
    if (gDifferentSaveFile == TRUE)
        PrintSaveTextWithFollowupFunc(gText_DifferentGameFile, SaveDialogCB_AskReplacePreviousFilePrintYesNoMenu);
    else
        PrintSaveTextWithFollowupFunc(gText_AlreadySaveFile_WouldLikeToOverwrite, SaveDialogCB_AskOverwritePrintYesNoMenu);
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_AskOverwritePrintYesNoMenu(void)
{
    DisplayYesNoMenuDefaultYes();
    sSaveDialogCB = SaveDialogCB_AskOverwriteOrReplacePreviousFileHandleInput;
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_AskReplacePreviousFilePrintYesNoMenu(void)
{
    DisplayYesNoMenuDefaultNo();
    sSaveDialogCB = SaveDialogCB_AskOverwriteOrReplacePreviousFileHandleInput;
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_AskOverwriteOrReplacePreviousFileHandleInput(void)
{
    switch (Menu_ProcessInputNoWrapClearOnChoose())
    {
    case 0:
        sSaveDialogCB = SaveDialogCB_PrintSavingDontTurnOffPower;
        break;
    case 1:
    case -1:
        CloseSaveStatsWindow_();
        CloseSaveMessageWindow();
        return SAVECB_RETURN_CANCEL;
    }
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_PrintSavingDontTurnOffPower(void)
{
    SaveQuestLogData();
    PrintSaveTextWithFollowupFunc(gText_SavingDontTurnOffThePower, SaveDialogCB_DoSave);
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_DoSave(void)
{
    IncrementGameStat(GAME_STAT_SAVED_GAME);
    if (gDifferentSaveFile == TRUE)
    {
        TrySavingData(SAVE_OVERWRITE_DIFFERENT_FILE);
        gDifferentSaveFile = FALSE;
    }
    else
    {
        TrySavingData(SAVE_NORMAL);
    }
    sSaveDialogCB = SaveDialogCB_PrintSaveResult;
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_PrintSaveResult(void)
{
    if (gSaveAttemptStatus == SAVE_STATUS_OK)
        PrintSaveTextWithFollowupFunc(gText_PlayerSavedTheGame, SaveDialogCB_WaitPrintSuccessAndPlaySE);
    else
        PrintSaveTextWithFollowupFunc(gText_SaveError_PleaseExchangeBackupMemory, SaveDialogCB_WaitPrintErrorAndPlaySE);
    SetSaveDialogDelayTo60Frames();
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_WaitPrintSuccessAndPlaySE(void)
{
    if (!RunTextPrinters_CheckPrinter0Active())
    {
        PlaySE(SE_SAVE);
        sSaveDialogCB = SaveDialogCB_ReturnSuccess;
    }
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_ReturnSuccess(void)
{
    if (!IsSEPlaying() && SaveDialog_Wait60FramesOrAButtonHeld())
    {
        CloseSaveStatsWindow_();
        return SAVECB_RETURN_OKAY;
    }
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_WaitPrintErrorAndPlaySE(void)
{
    if (!RunTextPrinters_CheckPrinter0Active())
    {
        PlaySE(SE_BOO);
        sSaveDialogCB = SaveDialogCB_ReturnError;
    }
    return SAVECB_RETURN_CONTINUE;
}

static u8 SaveDialogCB_ReturnError(void)
{
    if (!SaveDialog_Wait60FramesThenCheckAButtonHeld())
        return SAVECB_RETURN_CONTINUE;
    CloseSaveStatsWindow_();
    return SAVECB_RETURN_ERROR;
}

static void VBlankCB_WhileSavingAfterLinkBattle(void)
{
    TransferPlttBuffer();
}

bool32 DoSetUpSaveAfterLinkBattle(u8 *state)
{
    switch (*state)
    {
    case 0:
        SetGpuReg(REG_OFFSET_DISPCNT, 0);
        SetVBlankCallback(NULL);
        ScanlineEffect_Stop();
        DmaFill16Defvars(3, 0, (void *)PLTT, PLTT_SIZE);
        DmaFillLarge16(3, 0, (void *)VRAM, VRAM_SIZE, 0x1000);
        break;
    case 1:
        ResetSpriteData();
        ResetTasks();
        ResetPaletteFade();
        ScanlineEffect_Clear();
        break;
    case 2:
        ResetBgsAndClearDma3BusyFlags(FALSE);
        InitBgsFromTemplates(0, sBGTemplates_AfterLinkSaveMessage, NELEMS(sBGTemplates_AfterLinkSaveMessage));
        InitWindows(sWindowTemplates_AfterLinkSaveMessage);
        LoadStdWindowGfx(0, 0x008, BG_PLTT_ID(15));
        break;
    case 3:
        ShowBg(0);
        BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);
        SetVBlankCallback(VBlankCB_WhileSavingAfterLinkBattle);
        EnableInterrupts(INTR_FLAG_VBLANK);
        break;
    case 4:
        return TRUE;
    }
    (*state)++;
    return FALSE;
}

void CB2_SetUpSaveAfterLinkBattle(void)
{
    if (DoSetUpSaveAfterLinkBattle(&gMain.state))
    {
        CreateTask(task50_after_link_battle_save, 80);
        SetMainCallback2(CB2_WhileSavingAfterLinkBattle);
    }
}

static void CB2_WhileSavingAfterLinkBattle(void)
{
    RunTasks();
    UpdatePaletteFade();
}

static void task50_after_link_battle_save(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    if (!gPaletteFade.active)
    {
        switch (data[0])
        {
        case 0:
            FillWindowPixelBuffer(0, PIXEL_FILL(1));
            AddTextPrinterParameterized2(0, FONT_NORMAL, gText_SavingDontTurnOffThePower2, 0xFF, NULL, TEXT_COLOR_DARK_GRAY, TEXT_COLOR_WHITE, TEXT_COLOR_LIGHT_GRAY);
            DrawTextBorderOuter(0, 0x008, 15);
            PutWindowTilemap(0);
            CopyWindowToVram(0, COPYWIN_FULL);
            BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
            if (gWirelessCommType != 0 && InUnionRoom())
                data[0] = 5;
            else
                data[0] = 1;
            break;
        case 1:
            SetContinueGameWarpStatusToDynamicWarp();
            WriteSaveBlock2();
            data[0] = 2;
            break;
        case 2:
            if (WriteSaveBlock1Sector())
            {
                ClearContinueGameWarpStatus2();
                data[0] = 3;
            }
            break;
        case 3:
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
            data[0] = 4;
            break;
        case 4:
            FreeAllWindowBuffers();
            SetMainCallback2(gMain.savedCallback);
            DestroyTask(taskId);
            break;
        case 5:
            CreateTask(Task_LinkFullSave, 5);
            data[0] = 6;
            break;
        case 6:
            if (!FuncIsActiveTask(Task_LinkFullSave))
                data[0] = 3;
            break;
        }
    }
}

static void PrintSaveStats(void)
{
    u8 y;
    u8 x;
    sSaveStatsWindowId = AddWindow(&sSaveStatsWindowTemplate);
    LoadStdWindowGfx(sSaveStatsWindowId, 0x21D, BG_PLTT_ID(13));
    DrawStdFrameWithCustomTileAndPalette(sSaveStatsWindowId, FALSE, 0x21D, 13);
    SaveStatToString(SAVE_STAT_LOCATION, gStringVar4, 8);
    x = (u32)(112 - GetStringWidth(FONT_NORMAL, gStringVar4, -1)) / 2;
    AddTextPrinterParameterized3(sSaveStatsWindowId, FONT_NORMAL, x, 0, sTextColor_LocationHeader, -1, gStringVar4);
    x = (u32)(112 - GetStringWidth(FONT_NORMAL, gStringVar4, -1)) / 2;
    AddTextPrinterParameterized3(sSaveStatsWindowId, FONT_SMALL, 2, 14, sTextColor_StatName, -1, gSaveStatName_Player);
    SaveStatToString(SAVE_STAT_NAME, gStringVar4, 2);
    Menu_PrintFormatIntlPlayerName(sSaveStatsWindowId, gStringVar4, 60, 14);
    AddTextPrinterParameterized3(sSaveStatsWindowId, FONT_SMALL, 2, 28, sTextColor_StatName, -1, gSaveStatName_Badges);
    SaveStatToString(SAVE_STAT_BADGES, gStringVar4, 2);
    AddTextPrinterParameterized3(sSaveStatsWindowId, FONT_SMALL, 60, 28, sTextColor_StatValue, -1, gStringVar4);
    y = 42;
    if (FlagGet(FLAG_SYS_POKEDEX_GET) == TRUE)
    {
        AddTextPrinterParameterized3(sSaveStatsWindowId, FONT_SMALL, 2, 42, sTextColor_StatName, -1, gSaveStatName_Pokedex);
        SaveStatToString(SAVE_STAT_POKEDEX, gStringVar4, 2);
        AddTextPrinterParameterized3(sSaveStatsWindowId, FONT_SMALL, 60, 42, sTextColor_StatValue, -1, gStringVar4);
        y = 56;
    }
    AddTextPrinterParameterized3(sSaveStatsWindowId, FONT_SMALL, 2, y, sTextColor_StatName, -1, gSaveStatName_Time);
    SaveStatToString(SAVE_STAT_TIME, gStringVar4, 2);
    AddTextPrinterParameterized3(sSaveStatsWindowId, FONT_SMALL, 60, y, sTextColor_StatValue, -1, gStringVar4);
    CopyWindowToVram(sSaveStatsWindowId, COPYWIN_GFX);
}

static void CloseSaveStatsWindow(void)
{
    ClearStdWindowAndFrame(sSaveStatsWindowId, FALSE);
    RemoveWindow(sSaveStatsWindowId);
}

static void CloseStartMenu(void)
{
    PlaySE(SE_SELECT);
    if (GetStartMenuWindowId() != WINDOW_NONE)
        ClearStdWindowAndFrame(GetStartMenuWindowId(), TRUE);
    RemoveStartMenuWindow();
    ClearPlayerHeldMovementAndUnfreezeObjectEvents();
    UnlockPlayerFieldControls();
}

void AppendToList(u8 *list, u8 *cursor, u8 newEntry)
{
    list[*cursor] = newEntry;
    (*cursor)++;
}
