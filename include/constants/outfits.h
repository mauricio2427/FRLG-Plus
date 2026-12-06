#ifndef GUARD_CONSTANTS_OUTFITS_H
#define GUARD_CONSTANTS_OUTFITS_H

// Player outfits. Based on mudskipper13's Outfit System for pokeemerald.
// The outfit is only stored locally: it is never sent over link, so other
// games (and vanilla FRLG/RSE) always see the player's default look.

#define OUTFIT_FRLG     0 // Default FireRed/LeafGreen Red/Leaf
#define OUTFIT_CLASSIC  1 // Gen 1 Red/Green
#define OUTFIT_COUNT    2

#define DEFAULT_OUTFIT  OUTFIT_FRLG

// ScrCmd modes
#define OUTFIT_CHECK_UNLOCKED 0
#define OUTFIT_CHECK_WORN     1

#define OUTFIT_BUFFER_NAME 0
#define OUTFIT_BUFFER_DESC 1

#endif // GUARD_CONSTANTS_OUTFITS_H
