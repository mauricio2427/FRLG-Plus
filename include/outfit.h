#ifndef GUARD_OUTFIT_H
#define GUARD_OUTFIT_H

#include "constants/outfits.h"

// Player outfits. Based on mudskipper13's Outfit System (pokeemerald).
// None of this is ever transmitted over link: link partners, link battles,
// trades and the Union Room always use the default FRLG look.

struct Outfit
{
    const u8 *name;
    const u8 *desc;
    bool8 unlockedByDefault; // available in every save without unlocking it
    bool8 isHidden;          // not listed in the menu while locked
    u16 frontPics[GENDER_COUNT]; // TRAINER_PIC_*
    u8 backPics[GENDER_COUNT];   // TRAINER_BACK_PIC_*
};

extern const struct Outfit gOutfits[OUTFIT_COUNT];

u8 GetPlayerOutfit(void);
void SetPlayerOutfit(u8 outfitId);
bool8 IsOutfitUnlocked(u8 outfitId);
void UnlockOutfit(u8 outfitId);
void LockOutfit(u8 outfitId);
u16 GetPlayerFrontTrainerPicId(void);
u8 GetPlayerBackTrainerPicId(void);
void BufferOutfitStrings(u8 *dest, u8 outfitId, u8 dataType);
void Outfit_InitNewGame(void);
void Outfit_OnLoadSavedGame(void);

void OpenOutfitMenu(MainCallback retCB);

#endif // GUARD_OUTFIT_H
