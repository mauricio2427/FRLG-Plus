// Player outfits.
// Based on mudskipper13's Outfit System for pokeemerald
// (https://github.com/mudskipper13/pokeemerald/tree/archive/outfits-system-vanilla),
// which also provides the grid menu and the Outfit Box menu graphics.
//
// The outfit is stored locally only (SaveBlock2) and never sent over link.

#include "global.h"
#include "gflib.h"
#include "decompress.h"
#include "event_object_movement.h"
#include "field_player_avatar.h"
#include "grid_menu.h"
#include "item.h"
#include "menu.h"
#include "menu_helpers.h"
#include "new_menu_helpers.h"
#include "outfit.h"
#include "scanline_effect.h"
#include "sound.h"
#include "task.h"
#include "text_window.h"
#include "trainer_pokemon_sprites.h"
#include "constants/event_object_movement.h"
#include "constants/items.h"
#include "constants/songs.h"
#include "constants/trainers.h"

// ---------------------------------------------------------------------------
// Outfit data
// ---------------------------------------------------------------------------

static const u8 sText_OutfitName_FRLG[] = _("KANTO STYLE");
static const u8 sText_OutfitDesc_FRLG[] = _("The usual look\nof a young\nKANTO trainer.");
static const u8 sText_OutfitName_Classic[] = _("CLASSIC");
static const u8 sText_OutfitDesc_Classic[] = _("A retro look\nfrom the original\nadventure.");

const struct Outfit gOutfits[OUTFIT_COUNT] =
{
    [OUTFIT_FRLG] =
    {
        .name = sText_OutfitName_FRLG,
        .desc = sText_OutfitDesc_FRLG,
        .unlockedByDefault = TRUE,
        .isHidden = FALSE,
        .frontPics = {TRAINER_PIC_RED, TRAINER_PIC_LEAF},
        .backPics = {TRAINER_BACK_PIC_RED, TRAINER_BACK_PIC_LEAF},
    },
    [OUTFIT_CLASSIC] =
    {
        .name = sText_OutfitName_Classic,
        .desc = sText_OutfitDesc_Classic,
        .unlockedByDefault = TRUE,
        .isHidden = FALSE,
        .frontPics = {TRAINER_PIC_RED_CLASSIC, TRAINER_PIC_GREEN_CLASSIC},
        .backPics = {TRAINER_BACK_PIC_RED_CLASSIC, TRAINER_BACK_PIC_GREEN_CLASSIC},
    },
};

// ---------------------------------------------------------------------------
// Helpers
// ---------------------------------------------------------------------------

static inline u8 GetPlayerGenderSafe(void)
{
    return gSaveBlock2Ptr->playerGender != MALE ? FEMALE : MALE;
}

u8 GetPlayerOutfit(void)
{
    u8 outfitId = gSaveBlock2Ptr->currOutfitId;

    if (outfitId >= OUTFIT_COUNT || !IsOutfitUnlocked(outfitId))
        return DEFAULT_OUTFIT;
    return outfitId;
}

void SetPlayerOutfit(u8 outfitId)
{
    if (outfitId < OUTFIT_COUNT)
        gSaveBlock2Ptr->currOutfitId = outfitId;
}

bool8 IsOutfitUnlocked(u8 outfitId)
{
    if (outfitId >= OUTFIT_COUNT)
        return FALSE;
    if (gOutfits[outfitId].unlockedByDefault)
        return TRUE;
    return (gSaveBlock2Ptr->outfitsUnlocked >> outfitId) & 1;
}

void UnlockOutfit(u8 outfitId)
{
    if (outfitId < OUTFIT_COUNT)
        gSaveBlock2Ptr->outfitsUnlocked |= 1 << outfitId;
}

void LockOutfit(u8 outfitId)
{
    if (outfitId < OUTFIT_COUNT)
        gSaveBlock2Ptr->outfitsUnlocked &= ~(1 << outfitId);
}

u16 GetPlayerFrontTrainerPicId(void)
{
    return gOutfits[GetPlayerOutfit()].frontPics[GetPlayerGenderSafe()];
}

u8 GetPlayerBackTrainerPicId(void)
{
    return gOutfits[GetPlayerOutfit()].backPics[GetPlayerGenderSafe()];
}

void BufferOutfitStrings(u8 *dest, u8 outfitId, u8 dataType)
{
    if (outfitId >= OUTFIT_COUNT)
        outfitId = DEFAULT_OUTFIT;

    if (dataType == OUTFIT_BUFFER_DESC)
        StringCopy(dest, gOutfits[outfitId].desc);
    else
        StringCopy(dest, gOutfits[outfitId].name);
}

void Outfit_InitNewGame(void)
{
    gSaveBlock2Ptr->currOutfitId = DEFAULT_OUTFIT;
    gSaveBlock2Ptr->outfitsUnlocked = 0;
    AddBagItem(ITEM_OUTFIT_BOX, 1);
}

// Saves made before the outfit system existed get the OUTFIT BOX here.
void Outfit_OnLoadSavedGame(void)
{
    if (gSaveBlock2Ptr->currOutfitId >= OUTFIT_COUNT)
        gSaveBlock2Ptr->currOutfitId = DEFAULT_OUTFIT;
    if (!CheckBagHasItem(ITEM_OUTFIT_BOX, 1))
        AddBagItem(ITEM_OUTFIT_BOX, 1);
}

// ---------------------------------------------------------------------------
// Outfit Box menu
// ---------------------------------------------------------------------------

#define CURSOR_START_X (104 + 16)
#define CURSOR_START_Y (24 + 16)

enum {
    BG_UI,
    BG_MAIN,
    BG_SCROLL,
};

enum {
    STATE_BEGIN,
    STATE_RESET,
    STATE_LOADBG,
    STATE_LOADGFX,
    STATE_LOADSTR,
    STATE_LOADGRID,
    STATE_LOADSPRITE,
    STATE_WAITFADE,
    STATE_TRANSITION,
    STATE_FADE,
};

enum {
    WIN_NAME,
    WIN_DESC,
    WIN_MSGBOX,
};

#define WIN_INFO_COUNT 2 // WIN_NAME and WIN_DESC

enum {
    GFX_TS,
    GFX_INDICATOR,
    GFX_TS_SHADOW,
    GFX_CURSOR,
    GFX_COUNT,
};

#define GFXTAG_SHADOW           0x9001
#define GFXTAG_INDICATOR        0x9002
#define PALTAG_SHADOW_INDICATOR 0x9900
#define PALTAG_CURSOR           0x9920

#define PALSLOT_TRAINER_PIC 9
#define PALSLOT_TRAINER_PIC_SHADOW 10

#define MSG_WINDOW_BASE_TILE 0x100
#define MSG_WINDOW_PAL 13
#define TEXT_PAL 15

enum {
    COLORID_NORMAL,
    COLORID_MSGBOX,
};

static const u8 sFontColors[][3] = { // bgColor, textColor, shadowColor
    [COLORID_NORMAL] = {TEXT_COLOR_TRANSPARENT, TEXT_COLOR_DARK_GRAY, TEXT_COLOR_LIGHT_GRAY},
    [COLORID_MSGBOX] = {TEXT_COLOR_WHITE,       TEXT_COLOR_DARK_GRAY, TEXT_COLOR_LIGHT_GRAY},
};

struct OutfitMenuResources
{
    MainCallback retCB;
    u8 idx;
    u8 gfxState;
    u8 tilemapBuffers[2][BG_SCREEN_SIZE];
    u8 spriteIds[GFX_COUNT];
    struct GridMenu *grid;
    u8 list[OUTFIT_COUNT];
    u8 listCount;
    u8 shadowSpriteIds[9];
};

static EWRAM_DATA struct OutfitMenuResources *sOutfitMenu = NULL;

static void CB2_SetupOutfitMenu(void);
static void CB2_OutfitMenu(void);
static void VBlankCB_OutfitMenu(void);
static void SetupOutfitMenu_BGs(void);
static bool8 SetupOutfitMenu_Graphics(void);
static void SetupOutfitMenu_PrintStr(void);
static void SetupOutfitMenu_Sprites(void);
static void SetupOutfitMenu_Grids(void);
static void Task_WaitFadeInOutfitMenu(u8 taskId);
static void Task_OutfitMenuHandleInput(u8 taskId);
static void Task_CloseOutfitMenu(u8 taskId);
static u8 BuildOutfitList(void);
static void UpdateOutfitInfo(void);
static void UpdateCursorPosition(void);

static const u8 sText_OutfitLocked[] = _("???");
static const u8 sText_OutfitLockedMsg[] = _("You don't have this OUTFIT yet.\nUnlock it to be able to use it.");
static const u8 sText_OutfitError[] = _("You can't change your outfit {STR_VAR_1}");
static const u8 sText_OutfitError_Cycling[] = _("while\ncycling! You might trip over!");
static const u8 sText_OutfitError_Surfing[] = _("while\nsurfing! You might get wet!");
static const u8 sText_OutfitError_Diving[] = _("while\ndiving!");
static const u8 sText_OutfitError_Default[] = _("now!");

#ifdef SPANISH
static const u16 sTiles[] = INCBIN_U16("graphics/outfit_menu/main_es.4bpp");
#else
static const u16 sTiles[] = INCBIN_U16("graphics/outfit_menu/main.4bpp");
#endif
static const u16 sPalette[] = INCBIN_U16("graphics/outfit_menu/main.gbapal");
static const u32 sTilemap[] = INCBIN_U32("graphics/outfit_menu/main.bin.lz");
static const u16 sScrollingBG_Tiles[] = INCBIN_U16("graphics/outfit_menu/scroll.4bpp");
static const u32 sScrollingBG_Tilemap[] = INCBIN_U32("graphics/outfit_menu/scroll.bin.lz");

static const u16 sLockSprite_Gfx[] = INCBIN_U16("graphics/outfit_menu/lock.4bpp");
static const u16 sLockIndicatorSprite_Pal[] = INCBIN_U16("graphics/outfit_menu/lock.gbapal");
static const u16 sIndicatorSprite_Gfx[] = INCBIN_U16("graphics/outfit_menu/indicator.4bpp");
static const u16 sCursorSprite_Gfx[] = INCBIN_U16("graphics/outfit_menu/cursor.4bpp");
static const u32 sCursorSprite_Pal[] = INCBIN_U32("graphics/outfit_menu/cursor.gbapal.lz");
static const u16 sTSShadowPal[] = INCBIN_U16("graphics/outfit_menu/shadow.gbapal");

static const struct BgTemplate sBGTemplates[] =
{
    [BG_UI] =
    {
        .bg = 0,
        .charBaseIndex = 1,
        .mapBaseIndex = 29,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 1,
        .baseTile = 0,
    },
    [BG_MAIN] =
    {
        .bg = 1,
        .charBaseIndex = 0,
        .mapBaseIndex = 30,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 2,
        .baseTile = 0,
    },
    [BG_SCROLL] =
    {
        .bg = 2,
        .charBaseIndex = 0,
        .mapBaseIndex = 31,
        .screenSize = 0,
        .paletteMode = 0,
        .priority = 3,
        .baseTile = 0,
    },
};

static const struct WindowTemplate sWindowTemplates[] =
{
    [WIN_NAME] =
    {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 11,
        .width = 12,
        .height = 2,
        .paletteNum = TEXT_PAL,
        .baseBlock = 1,
    },
    [WIN_DESC] =
    {
        .bg = 0,
        .tilemapLeft = 0,
        .tilemapTop = 13,
        .width = 12,
        .height = 6,
        .paletteNum = TEXT_PAL,
        .baseBlock = 25,
    },
    [WIN_MSGBOX] =
    {
        .bg = 0,
        .tilemapLeft = 2,
        .tilemapTop = 15,
        .width = 26,
        .height = 4,
        .paletteNum = TEXT_PAL,
        .baseBlock = 0x90,
    },
    DUMMY_WIN_TEMPLATE,
};

static const struct SpriteSheet sLockSpriteSheet = {
    .data = sLockSprite_Gfx,
    .size = 0x200,
    .tag = GFXTAG_SHADOW,
};

static const struct SpritePalette sLockIndicatorSpritePalette = {
    .data = sLockIndicatorSprite_Pal,
    .tag = PALTAG_SHADOW_INDICATOR,
};

static const struct SpriteSheet sIndicatorSpriteSheet = {
    .data = sIndicatorSprite_Gfx,
    .size = 0x100,
    .tag = GFXTAG_INDICATOR,
};

static const struct OamData sLockSpriteOamData = {
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_BLEND,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .priority = 2,
    .shape = SPRITE_SHAPE(32x32),
    .size = SPRITE_SIZE(32x32),
};

static const struct OamData sIndicatorSpriteOamData = {
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(16x16),
    .size = SPRITE_SIZE(16x16),
};

static const struct SpriteTemplate sLockSpriteTemplate = {
    .tileTag = GFXTAG_SHADOW,
    .paletteTag = PALTAG_SHADOW_INDICATOR,
    .oam = &sLockSpriteOamData,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const struct SpriteTemplate sIndicatorSpriteTemplate = {
    .tileTag = GFXTAG_INDICATOR,
    .paletteTag = PALTAG_SHADOW_INDICATOR,
    .oam = &sIndicatorSpriteOamData,
    .anims = gDummySpriteAnimTable,
    .images = NULL,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

static const struct CompressedSpritePalette sCursor_SpritePalette = {
    .data = sCursorSprite_Pal,
    .tag = PALTAG_CURSOR,
};

static const union AnimCmd sCursorAnim[] =
{
    ANIMCMD_FRAME(0, 30),
    ANIMCMD_FRAME(1, 30),
    ANIMCMD_JUMP(0)
};

static const union AnimCmd *const sCursorAnims[] = { sCursorAnim };

static const struct SpriteFrameImage sCursorPicTable[] =
{
    overworld_frame(sCursorSprite_Gfx, 8, 8, 0),
    overworld_frame(sCursorSprite_Gfx, 8, 8, 1),
};

static const struct OamData sCursor_SpriteOamData = {
    .affineMode = ST_OAM_AFFINE_OFF,
    .objMode = ST_OAM_OBJ_NORMAL,
    .mosaic = FALSE,
    .bpp = ST_OAM_4BPP,
    .shape = SPRITE_SHAPE(64x64),
    .size = SPRITE_SIZE(64x64),
    .priority = 1,
};

static const struct SpriteTemplate sCursor_SpriteTemplate = {
    .tileTag = TAG_NONE,
    .paletteTag = PALTAG_CURSOR,
    .oam = &sCursor_SpriteOamData,
    .anims = sCursorAnims,
    .images = sCursorPicTable,
    .affineAnims = gDummySpriteAffineAnimTable,
    .callback = SpriteCallbackDummy,
};

/*
_________________
|_______________|
|       | # # # |
|       | # # # |
|       | # # # |
_________________
*/
static const u8 sGridPosX[] = { (104 + 16), (152 + 16), (200 + 16) };
static const u8 sGridPosY[] = { (24 + 16),   (72 + 16), (120 + 16) };

void OpenOutfitMenu(MainCallback retCB)
{
    sOutfitMenu = AllocZeroed(sizeof(*sOutfitMenu));
    if (sOutfitMenu == NULL)
    {
        SetMainCallback2(retCB);
        return;
    }
    sOutfitMenu->retCB = retCB;
    gMain.state = STATE_BEGIN;
    SetMainCallback2(CB2_SetupOutfitMenu);
}

static void CB2_SetupOutfitMenu(void)
{
    switch (gMain.state)
    {
    case STATE_BEGIN:
        SetVBlankHBlankCallbacksToNull();
        ClearScheduledBgCopiesToVram();
        CpuFill16(0, (void *)VRAM, VRAM_SIZE);
        gMain.state++;
        break;
    case STATE_RESET:
        ScanlineEffect_Stop();
        FreeAllSpritePalettes();
        ResetPaletteFade();
        ResetSpriteData();
        ResetTasks();
        gMain.state++;
        break;
    case STATE_LOADBG:
        SetupOutfitMenu_BGs();
        sOutfitMenu->gfxState = 0;
        gMain.state++;
        break;
    case STATE_LOADGFX:
        if (SetupOutfitMenu_Graphics())
            gMain.state++;
        break;
    case STATE_LOADSTR:
        SetupOutfitMenu_PrintStr();
        gMain.state++;
        break;
    case STATE_LOADGRID:
        sOutfitMenu->listCount = BuildOutfitList();
        SetupOutfitMenu_Grids();
        sOutfitMenu->idx = sOutfitMenu->list[GridMenu_SelectedIndex(sOutfitMenu->grid)];
        gMain.state++;
        break;
    case STATE_LOADSPRITE:
        SetupOutfitMenu_Sprites();
        gMain.state++;
        break;
    case STATE_WAITFADE:
        CreateTask(Task_WaitFadeInOutfitMenu, 0);
        gMain.state++;
        break;
    case STATE_TRANSITION:
        BlendPalettes(PALETTES_ALL, 16, RGB_BLACK);
        gMain.state++;
        break;
    case STATE_FADE:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        gMain.state++;
        break;
    default:
        SetVBlankCallback(VBlankCB_OutfitMenu);
        SetMainCallback2(CB2_OutfitMenu);
        break;
    }
}

static void CB2_OutfitMenu(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    DoScheduledBgTilemapCopiesToVram();
    UpdatePaletteFade();
}

static void VBlankCB_OutfitMenu(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    ChangeBgX(BG_SCROLL, 96, BG_COORD_SUB);
    ChangeBgY(BG_SCROLL, 96, BG_COORD_SUB);
}

static void SetupOutfitMenu_BGs(void)
{
    u32 i;

    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    ResetBgsAndClearDma3BusyFlags(FALSE);
    ResetBgPositions();
    InitBgsFromTemplates(0, sBGTemplates, NELEMS(sBGTemplates));
    SetBgTilemapBuffer(BG_MAIN, sOutfitMenu->tilemapBuffers[0]);
    SetBgTilemapBuffer(BG_SCROLL, sOutfitMenu->tilemapBuffers[1]);
    ScheduleBgCopyTilemapToVram(BG_MAIN);
    ScheduleBgCopyTilemapToVram(BG_SCROLL);

    InitWindows(sWindowTemplates);
    DeactivateAllTextPrinters();
    for (i = 0; i < WIN_INFO_COUNT; i++)
    {
        FillWindowPixelBuffer(i, PIXEL_FILL(0));
        PutWindowTilemap(i);
    }
    ScheduleBgCopyTilemapToVram(BG_UI);

    SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
    ShowBg(BG_UI);
    ShowBg(BG_MAIN);
    ShowBg(BG_SCROLL);
    SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT2_ALL);
    SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(7, 11));
    SetGpuReg(REG_OFFSET_BLDY, 0);
}

static bool8 SetupOutfitMenu_Graphics(void)
{
    switch (sOutfitMenu->gfxState)
    {
    case 0:
        ResetTempTileDataBuffers();
        LoadBgTiles(BG_MAIN, sTiles, sizeof(sTiles), 0);
        LoadBgTiles(BG_MAIN, sScrollingBG_Tiles, sizeof(sScrollingBG_Tiles), 0x51);
        LoadMenuMessageWindowGfx(WIN_MSGBOX, MSG_WINDOW_BASE_TILE, BG_PLTT_ID(MSG_WINDOW_PAL));
        sOutfitMenu->gfxState++;
        break;
    case 1:
        if (FreeTempTileDataBuffersIfPossible() != TRUE)
        {
            LZDecompressWram(sTilemap, sOutfitMenu->tilemapBuffers[0]);
            LZDecompressWram(sScrollingBG_Tilemap, sOutfitMenu->tilemapBuffers[1]);
            sOutfitMenu->gfxState++;
        }
        break;
    case 2:
        LoadPalette(sPalette, BG_PLTT_ID(0), PLTT_SIZE_4BPP);
        LoadPalette(GetTextWindowPalette(2), BG_PLTT_ID(TEXT_PAL), PLTT_SIZE_4BPP);
        sOutfitMenu->gfxState++;
        break;
    default:
        return TRUE;
    }
    return FALSE;
}

static void PrintText(u8 windowId, u8 x, u8 y, u8 colorId, const u8 *str)
{
    AddTextPrinterParameterized4(windowId, FONT_NORMAL, x, y, 0, 0, sFontColors[colorId], TEXT_SKIP_DRAW, str);
    CopyWindowToVram(windowId, COPYWIN_GFX);
}

static void SetupOutfitMenu_PrintStr(void)
{
    PrintText(WIN_NAME, 4, 0, COLORID_NORMAL, gOutfits[GetPlayerOutfit()].name);
    PrintText(WIN_DESC, 4, 0, COLORID_NORMAL, gOutfits[GetPlayerOutfit()].desc);
}

static void GrayOutPalette(u32 palSlot)
{
    // Skip color 0 (transparent)
    u32 offset = OBJ_PLTT_ID(palSlot) + 1;
    TintPalette_GrayScale(&gPlttBufferUnfaded[offset], 15);
    CpuCopy16(&gPlttBufferUnfaded[offset], &gPlttBufferFaded[offset], 15 * sizeof(u16));
}

static void DrawTrainerSprite(bool8 update, bool8 unlocked)
{
    u16 picId = gOutfits[sOutfitMenu->idx].frontPics[gSaveBlock2Ptr->playerGender != MALE ? FEMALE : MALE];

    if (update)
    {
        FreeAndDestroyTrainerPicSprite(sOutfitMenu->spriteIds[GFX_TS]);
        FreeAndDestroyTrainerPicSprite(sOutfitMenu->spriteIds[GFX_TS_SHADOW]);
    }

    sOutfitMenu->spriteIds[GFX_TS] = CreateTrainerPicSprite(picId, TRUE, 48, 48, PALSLOT_TRAINER_PIC, TAG_NONE);
    sOutfitMenu->spriteIds[GFX_TS_SHADOW] = CreateTrainerPicSprite(picId, TRUE, 50, 48, PALSLOT_TRAINER_PIC_SHADOW, TAG_NONE);
    LoadPalette(sTSShadowPal, OBJ_PLTT_ID(PALSLOT_TRAINER_PIC_SHADOW), PLTT_SIZE_4BPP);
    gSprites[sOutfitMenu->spriteIds[GFX_TS_SHADOW]].oam.objMode = ST_OAM_OBJ_BLEND;
    gSprites[sOutfitMenu->spriteIds[GFX_TS_SHADOW]].oam.priority = 2;
    if (!unlocked)
        GrayOutPalette(PALSLOT_TRAINER_PIC);
}

static void SetupOutfitMenu_Sprites(void)
{
    DrawTrainerSprite(FALSE, IsOutfitUnlocked(sOutfitMenu->idx));

    LoadSpriteSheet(&sIndicatorSpriteSheet);
    sOutfitMenu->spriteIds[GFX_INDICATOR] = CreateSprite(&sIndicatorSpriteTemplate, 16, 80, 0);
    gSprites[sOutfitMenu->spriteIds[GFX_INDICATOR]].invisible = (GetPlayerOutfit() != sOutfitMenu->idx);

    LoadCompressedSpritePalette(&sCursor_SpritePalette);
    sOutfitMenu->spriteIds[GFX_CURSOR] = CreateSprite(&sCursor_SpriteTemplate, CURSOR_START_X, CURSOR_START_Y, 0);
    StartSpriteAnim(&gSprites[sOutfitMenu->spriteIds[GFX_CURSOR]], 0);
    UpdateCursorPosition();
}

static u8 BuildOutfitList(void)
{
    u8 i, count = 0;

    for (i = 0; i < OUTFIT_COUNT; i++)
    {
        if (gOutfits[i].isHidden && !IsOutfitUnlocked(i))
            continue;
        sOutfitMenu->list[count++] = i;
    }
    return count;
}

static void GetGridCellPos(u32 col, u32 row, u32 *x, u32 *y)
{
    *x = (col < NELEMS(sGridPosX)) ? sGridPosX[col] : sGridPosX[0] + 8;
    *y = (row < NELEMS(sGridPosY)) ? sGridPosY[row] : sGridPosY[0] + 16;
}

static void ForAllCB_DrawShadowSprites(u32 idx, u32 col, u32 row)
{
    u32 x, y;

    if (idx >= sOutfitMenu->listCount)
        return;

    GetGridCellPos(col, row, &x, &y);
    sOutfitMenu->shadowSpriteIds[idx] = CreateSprite(&sLockSpriteTemplate, x, y, 2);
}

static void SpriteCB_Overworld(struct Sprite *sprite)
{
    u32 idx = sprite->data[0];
    u32 outfitId = sOutfitMenu->list[sOutfitMenu->grid->topLeftItemIndex + idx];

    // Walk in place only while selected and unlocked
    if (idx == sOutfitMenu->grid->selectedItem && IsOutfitUnlocked(outfitId))
        StartSpriteAnimIfDifferent(sprite, ANIM_STD_GO_SOUTH);
    else
        StartSpriteAnimIfDifferent(sprite, ANIM_STD_FACE_SOUTH);
}

static void ForEachCB_PopulateOutfitOverworlds(u32 idx, u32 col, u32 row)
{
    u32 listIdx = sOutfitMenu->grid->topLeftItemIndex + idx;
    u32 outfitId, gfxId, x, y;
    u8 spriteId;

    if (listIdx >= sOutfitMenu->listCount)
        return;

    outfitId = sOutfitMenu->list[listIdx];
    gfxId = GetPlayerAvatarGraphicsIdByOutfitStateIdAndGender(outfitId, PLAYER_AVATAR_GFX_NORMAL, gSaveBlock2Ptr->playerGender != MALE ? FEMALE : MALE);
    GetGridCellPos(col, row, &x, &y);

    spriteId = CreateObjectGraphicsSprite(gfxId, SpriteCB_Overworld, x, y, 1);
    sOutfitMenu->grid->iconSpriteIds[idx] = spriteId;
    if (spriteId == MAX_SPRITES)
        return;

    gSprites[spriteId].data[0] = idx;
    gSprites[spriteId].oam.priority = 1;
    if (!IsOutfitUnlocked(outfitId))
        GrayOutPalette(gSprites[spriteId].oam.paletteNum);
}

static void ForAllCB_FreeOutfitOverworlds(u32 idx, u32 col, u32 row)
{
    u8 spriteId = sOutfitMenu->grid->iconSpriteIds[idx];

    if (spriteId != SPRITE_NONE && spriteId < MAX_SPRITES && gSprites[spriteId].inUse)
        DestroySprite(&gSprites[spriteId]);

    sOutfitMenu->grid->iconSpriteIds[idx] = SPRITE_NONE;
}

static void InputCB_UpDownScroll(void)
{
    sOutfitMenu->idx = sOutfitMenu->list[GridMenu_SelectedIndex(sOutfitMenu->grid)];
    GridMenu_ForAll(sOutfitMenu->grid, ForAllCB_FreeOutfitOverworlds);
    GridMenu_ForEach(sOutfitMenu->grid, ForEachCB_PopulateOutfitOverworlds);
    UpdateOutfitInfo();
    if (!IsSEPlaying())
        PlaySE(SE_BAG_CURSOR);
}

static void InputCB_Move(void)
{
    sOutfitMenu->idx = sOutfitMenu->list[GridMenu_SelectedIndex(sOutfitMenu->grid)];
    UpdateOutfitInfo();
    if (!IsSEPlaying())
        PlaySE(SE_BAG_CURSOR);
}

static void InputCB_Fail(void)
{
    sOutfitMenu->idx = sOutfitMenu->list[GridMenu_SelectedIndex(sOutfitMenu->grid)];
    if (!IsSEPlaying())
        PlaySE(SE_BOO);
}

static void SetupOutfitMenu_Grids(void)
{
    u32 i, dir;

    sOutfitMenu->grid = GridMenu_Init(3, 3, sOutfitMenu->listCount);

    // Start on the worn outfit
    for (i = 0; i < sOutfitMenu->listCount; i++)
    {
        if (sOutfitMenu->list[i] == GetPlayerOutfit())
        {
            GridMenu_SetIndex(sOutfitMenu->grid, i);
            break;
        }
    }

    LoadSpriteSheet(&sLockSpriteSheet);
    LoadSpritePalette(&sLockIndicatorSpritePalette);
    GridMenu_ForEach(sOutfitMenu->grid, ForEachCB_PopulateOutfitOverworlds);
    GridMenu_ForAll(sOutfitMenu->grid, ForAllCB_DrawShadowSprites);
    for (dir = DIRECTION_UP; dir < DIRECTION_END; dir++)
    {
        GridMenu_SetInputCallback(sOutfitMenu->grid, InputCB_Move, dir, TYPE_MOVE);
        GridMenu_SetInputCallback(sOutfitMenu->grid, InputCB_Fail, dir, TYPE_FAIL);
    }
    GridMenu_SetInputCallback(sOutfitMenu->grid, InputCB_UpDownScroll, DIRECTION_UP, TYPE_SCROLL);
    GridMenu_SetInputCallback(sOutfitMenu->grid, InputCB_UpDownScroll, DIRECTION_DOWN, TYPE_SCROLL);
}

static void UpdateOutfitInfo(void)
{
    FillWindowPixelBuffer(WIN_NAME, PIXEL_FILL(0));
    FillWindowPixelBuffer(WIN_DESC, PIXEL_FILL(0));

    if (!IsOutfitUnlocked(sOutfitMenu->idx))
    {
        PrintText(WIN_NAME, 4, 0, COLORID_NORMAL, sText_OutfitLocked);
        PrintText(WIN_DESC, 4, 0, COLORID_NORMAL, sText_OutfitLocked);
    }
    else
    {
        PrintText(WIN_NAME, 4, 0, COLORID_NORMAL, gOutfits[sOutfitMenu->idx].name);
        PrintText(WIN_DESC, 4, 0, COLORID_NORMAL, gOutfits[sOutfitMenu->idx].desc);
    }
    gSprites[sOutfitMenu->spriteIds[GFX_INDICATOR]].invisible = (GetPlayerOutfit() != sOutfitMenu->idx);

    DrawTrainerSprite(TRUE, IsOutfitUnlocked(sOutfitMenu->idx));
}

static void Task_WaitFadeInOutfitMenu(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        PlaySE(SE_HELP_OPEN);
        gTasks[taskId].func = Task_OutfitMenuHandleInput;
    }
}

#define tTimer data[0]

static void Task_WaitMessage(u8 taskId)
{
    if (--gTasks[taskId].tTimer == 0 || JOY_NEW(A_BUTTON | B_BUTTON))
    {
        ClearDialogWindowAndFrame(WIN_MSGBOX, TRUE);
        PutWindowTilemap(WIN_NAME);
        PutWindowTilemap(WIN_DESC);
        UpdateOutfitInfo();
        ScheduleBgCopyTilemapToVram(BG_UI);
        gTasks[taskId].func = Task_OutfitMenuHandleInput;
    }
}

static void PrintMessage(u8 taskId, const u8 *str, bool8 expandPlaceholders)
{
    const u8 *txt = str;

    if (expandPlaceholders)
    {
        StringExpandPlaceholders(gStringVar4, str);
        txt = gStringVar4;
    }

    DrawDialogFrameWithCustomTileAndPalette(WIN_MSGBOX, TRUE, MSG_WINDOW_BASE_TILE, MSG_WINDOW_PAL);
    PrintText(WIN_MSGBOX, 0, 1, COLORID_MSGBOX, txt);
    gTasks[taskId].tTimer = 90;
    gTasks[taskId].func = Task_WaitMessage;
}

static void PrintCantChangeOutfit(u8 taskId)
{
    if (gPlayerAvatar.flags & (PLAYER_AVATAR_FLAG_MACH_BIKE | PLAYER_AVATAR_FLAG_ACRO_BIKE))
        StringCopy(gStringVar1, sText_OutfitError_Cycling);
    else if (gPlayerAvatar.flags & PLAYER_AVATAR_FLAG_SURFING)
        StringCopy(gStringVar1, sText_OutfitError_Surfing);
    else if (gPlayerAvatar.flags & PLAYER_AVATAR_FLAG_UNDERWATER)
        StringCopy(gStringVar1, sText_OutfitError_Diving);
    else
        StringCopy(gStringVar1, sText_OutfitError_Default);

    PrintMessage(taskId, sText_OutfitError, TRUE);
}

static void UpdateCursorPosition(void)
{
    u32 row = sOutfitMenu->grid->selectedItem / sOutfitMenu->grid->maxCols;
    u32 col = sOutfitMenu->grid->selectedItem % sOutfitMenu->grid->maxCols;

    gSprites[sOutfitMenu->spriteIds[GFX_CURSOR]].x = CURSOR_START_X + (col * 48);
    gSprites[sOutfitMenu->spriteIds[GFX_CURSOR]].y = CURSOR_START_Y + (row * 48);
}

static void WearOutfit(u8 outfitId)
{
    struct ObjectEvent *player = &gObjectEvents[gPlayerAvatar.objectEventId];

    SetPlayerOutfit(outfitId);
    // The field respawns the player with its stored graphics id
    if (player->active && player->isPlayer)
        player->graphicsId = GetPlayerAvatarGraphicsIdByStateId(PLAYER_AVATAR_GFX_NORMAL);
}

static void Task_OutfitMenuHandleInput(u8 taskId)
{
    if (JOY_NEW(B_BUTTON | START_BUTTON))
    {
        PlaySE(SE_HELP_CLOSE);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
        gTasks[taskId].func = Task_CloseOutfitMenu;
        return;
    }

    if (JOY_NEW(A_BUTTON))
    {
        if (!IsOutfitUnlocked(sOutfitMenu->idx))
        {
            PlaySE(SE_BOO);
            PrintMessage(taskId, sText_OutfitLockedMsg, FALSE);
        }
        else if (GetPlayerOutfit() == sOutfitMenu->idx)
        {
            PlaySE(SE_SELECT);
        }
        else if (!(gPlayerAvatar.flags & PLAYER_AVATAR_FLAG_ON_FOOT))
        {
            PlaySE(SE_BOO);
            PrintCantChangeOutfit(taskId);
        }
        else
        {
            PlaySE(SE_SUCCESS);
            WearOutfit(sOutfitMenu->idx);
            gSprites[sOutfitMenu->spriteIds[GFX_INDICATOR]].invisible = FALSE;
        }
        return;
    }

    GridMenu_HandleInput(sOutfitMenu->grid);
    UpdateCursorPosition();
}

#undef tTimer

static void FreeOutfitMenuResources(void)
{
    FreeAndDestroyTrainerPicSprite(sOutfitMenu->spriteIds[GFX_TS]);
    FreeAndDestroyTrainerPicSprite(sOutfitMenu->spriteIds[GFX_TS_SHADOW]);
    GridMenu_Destroy(sOutfitMenu->grid);
    FREE_AND_SET_NULL(sOutfitMenu);
    ResetSpriteData();
    FreeAllSpritePalettes();
    FreeAllWindowBuffers();
}

static void Task_CloseOutfitMenu(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        SetMainCallback2(sOutfitMenu->retCB);
        FreeOutfitMenuResources();
        DestroyTask(taskId);
    }
}
