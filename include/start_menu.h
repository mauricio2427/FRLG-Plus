#ifndef GUARD_START_MENU_H
#define GUARD_START_MENU_H

#include "global.h"

// Colors of the icon start menu frame (gSaveBlock2Ptr->optionsStartMenuPalette)
enum {
    START_MENU_PAL_GRAY,
    START_MENU_PAL_BLUE,
    START_MENU_PAL_RED,
    START_MENU_PAL_GREEN,
    START_MENU_PAL_GOLD,
    START_MENU_PAL_PINK,
    START_MENU_PAL_COUNT
};

void AppendToList(u8 *list, u8 *pos, u8 newEntry);
void Task_StartMenuHandleInput(u8 taskId);
void SetUpReturnToStartMenu(void);
void ShowStartMenu(void);
void Field_AskSaveTheGame(void);
void CB2_SetUpSaveAfterLinkBattle(void);

#endif // GUARD_START_MENU_H
