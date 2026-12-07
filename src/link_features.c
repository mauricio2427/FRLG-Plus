#include "global.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_player_avatar.h"
#include "link_features.h"
#include "outfit.h"
#include "quest_log.h"
#include "sound.h"
#include "constants/quest_log.h"
#include "constants/songs.h"

// The GB Sounds and the player's outfit only exist in this hack, so they are
// turned off before linking with another game (Cable Club, Wireless Club,
// Union Room and the Two Island minigames). What the player had is kept in
// VAR_LINK_FEATURES_BACKUP, which is saved with the game, and given back when
// the player leaves the link room.

#define BACKUP_PENDING     (1 << 15)
#define BACKUP_GBS         (1 << 8)
#define BACKUP_OUTFIT_MASK 0xFF

static void RestartMapMusic(void)
{
    u16 music = GetCurrentMapMusic();

    if (music != MUS_DUMMY && music != MUS_NONE)
        PlayNewMapMusic(music);
}

static void UpdatePlayerOutfitGraphics(void)
{
    struct ObjectEvent *player = &gObjectEvents[gPlayerAvatar.objectEventId];

    if (player->active && player->isPlayer)
    {
        ObjectEventSetGraphicsId(player, GetPlayerAvatarGraphicsIdByStateId(PLAYER_AVATAR_GFX_NORMAL));
        ObjectEventTurn(player, player->facingDirection);
    }
}

// VAR_RESULT: LINK_FEATURE_* flags of what has to be turned off before linking.
void GetLinkIncompatibleFeatures(void)
{
    u16 result = 0;

    if (FlagGet(FLAG_SYS_GBS_ENABLED))
        result |= LINK_FEATURE_GBS;
    if (GetPlayerOutfit() != DEFAULT_OUTFIT)
        result |= LINK_FEATURE_OUTFIT;
    gSpecialVar_Result = result;
}

void DisableLinkIncompatibleFeatures(void)
{
    u16 backup = VarGet(VAR_LINK_FEATURES_BACKUP);
    bool8 gbsWasOn = FlagGet(FLAG_SYS_GBS_ENABLED);

    // Keep the first backup if the player was already asked before.
    if (!(backup & BACKUP_PENDING))
        backup = BACKUP_PENDING | GetPlayerOutfit();
    if (gbsWasOn)
        backup |= BACKUP_GBS;
    VarSet(VAR_LINK_FEATURES_BACKUP, backup);

    if (gbsWasOn)
    {
        FlagClear(FLAG_SYS_GBS_ENABLED);
        RestartMapMusic();
    }
    if (GetPlayerOutfit() != DEFAULT_OUTFIT)
    {
        SetPlayerOutfit(DEFAULT_OUTFIT);
        UpdatePlayerOutfitGraphics();
    }
}

// VAR_RESULT: LINK_FEATURE_* flags of what RestoreLinkIncompatibleFeatures will change.
void GetLinkFeaturesToRestore(void)
{
    u16 backup = VarGet(VAR_LINK_FEATURES_BACKUP);
    u16 result = 0;

    if (backup & BACKUP_PENDING)
    {
        if ((backup & BACKUP_GBS) && !FlagGet(FLAG_SYS_GBS_ENABLED))
            result |= LINK_FEATURE_GBS;
        if ((backup & BACKUP_OUTFIT_MASK) != GetPlayerOutfit())
            result |= LINK_FEATURE_OUTFIT;
    }
    gSpecialVar_Result = result;
}

static void RestoreFeatures(bool8 inField)
{
    u16 backup = VarGet(VAR_LINK_FEATURES_BACKUP);
    u8 outfit = backup & BACKUP_OUTFIT_MASK;

    if (!(backup & BACKUP_PENDING))
        return;
    VarSet(VAR_LINK_FEATURES_BACKUP, 0);

    if ((backup & BACKUP_GBS) && !FlagGet(FLAG_SYS_GBS_ENABLED))
    {
        FlagSet(FLAG_SYS_GBS_ENABLED);
        if (inField)
            RestartMapMusic();
    }
    if (outfit != GetPlayerOutfit() && IsOutfitUnlocked(outfit))
    {
        SetPlayerOutfit(outfit);
        if (inField)
            UpdatePlayerOutfitGraphics();
    }
}

void RestoreLinkIncompatibleFeatures(void)
{
    RestoreFeatures(TRUE);
}

// Called while loading a map from a warp, before the music and the player are
// set up. If the player left the Pokémon Center without the restore script
// running, give everything back here, without any animation.
void TryRestoreLinkFeaturesOnWarp(void)
{
    if (QL_IS_PLAYBACK_STATE)
        return;
    if (FlagGet(FLAG_SYS_IS_LINKING) || VarGet(VAR_CABLE_CLUB_STATE) != 0)
        return;
    RestoreFeatures(FALSE);
}

// The outfit change spin ends facing the way the player was facing before it.
static EWRAM_DATA u8 sFacingBeforeSpin = 0;

void SavePlayerFacingForSpin(void)
{
    sFacingBeforeSpin = gObjectEvents[gPlayerAvatar.objectEventId].facingDirection;
}

void RestorePlayerFacingAfterSpin(void)
{
    ObjectEventTurn(&gObjectEvents[gPlayerAvatar.objectEventId], sFacingBeforeSpin);
}
