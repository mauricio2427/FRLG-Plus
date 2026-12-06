#ifndef GUARD_MAP_NAME_POPUP_H
#define GUARD_MAP_NAME_POPUP_H

#include "global.h"

void ShowMapNamePopup(bool32 palIntoFadedBuffer);
void DismissMapNamePopup(void);

// HGSS-style location signs, also used by the map preview screens
#define MAP_NAME_SIGN_WIDTH      17 // tiles
#define MAP_NAME_SIGN_HEIGHT     4  // tiles
#define MAP_NAME_SIGN_COLOR_BLACK 13
void MapNameSign_LoadPalette(u8 mapsec, u8 paletteNum);
void MapNameSign_Draw(u8 windowId, u8 mapsec, const u8 *name, u8 backgroundColor);

#endif //GUARD_MAP_NAME_POPUP_H
