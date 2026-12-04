#include "global.h"
#include "field_effect.h"
#include "field_player_avatar.h"
#include "fldeff.h"
#include "party_menu.h"
#include "overworld.h"
#include "event_object_movement.h"

static void FieldCallback_Teleport(void);
static void StartTeleportFieldEffect(void);

bool8 SetUpFieldMove_Teleport(void)
{
    if (Overworld_MapTypeAllowsTeleportAndFly(gMapHeader.mapType) == TRUE)
    {
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = FieldCallback_Teleport;
        return TRUE;
    }
    return FALSE;
}

static void FieldCallback_Teleport(void)
{
    Overworld_ResetStateAfterTeleport();
    FieldEffectStart(FLDEFF_USE_TELEPORT);
    gFieldEffectArguments[0] = (u32)GetCursorSelectionMonId();
}

bool8 FldEff_UseTeleport(void)
{
    // If the follower knows Teleport, it uses it itself (cry and hop) instead of the Poke Ball animation.
    // gFieldEffectArguments[0] isn't set yet here, so use the party menu's selection.
    u8 taskId = CreateFieldEffectShowMonOrFollower(GetCursorSelectionMonId(), FALSE);
    FLDEFF_SET_FUNC_TO_DATA(StartTeleportFieldEffect);
    SetPlayerAvatarTransitionFlags(PLAYER_AVATAR_FLAG_ON_FOOT);
    return FALSE;
}

static void StartTeleportFieldEffect(void)
{
    FieldEffectActiveListRemove(FLDEFF_USE_TELEPORT);
    if (CanFollowerUseFieldMove(GetCursorSelectionMonId()))
        CreateTeleportFieldEffectTaskWithFollower(); // The follower teleports away with the player
    else
        CreateTeleportFieldEffectTask();
}
