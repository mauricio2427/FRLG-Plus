#include "global.h"
#include "field_effect.h"
#include "field_player_avatar.h"
#include "fldeff.h"
#include "item_use.h"
#include "overworld.h"
#include "party_menu.h"
#include "event_object_movement.h"
#include "sound.h"
#include "task.h"
#include "constants/field_effects.h"
#include "constants/songs.h"

static void FieldCallback_Dig(void);
static void StartDigFieldEffect(void);
static void Task_FollowerDigDown(u8 taskId);

#define FOLLOWER_DIG_FRAMES 40

bool8 SetUpFieldMove_Dig(void)
{
    if (CanUseEscapeRopeOnCurrMap() == TRUE)
    {
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = FieldCallback_Dig;
        return TRUE;
    }
    return FALSE;
}

static void FieldCallback_Dig(void)
{
    Overworld_ResetStateAfterDigEscRope();
    FieldEffectStart(FLDEFF_USE_DIG);
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
}

bool8 FldEff_UseDig(void)
{
    // If the follower knows Dig, it digs the hole itself (cry and hop) instead of the Poke Ball animation.
    // gFieldEffectArguments[0] isn't set yet here, so use the party menu's selection.
    u8 taskId = CreateFieldEffectShowMonOrFollower(GetCursorSelectionMonId(), FALSE);

    FLDEFF_SET_FUNC_TO_DATA(StartDigFieldEffect);
    SetPlayerAvatarTransitionFlags(PLAYER_AVATAR_FLAG_ON_FOOT);
    return FALSE;
}

static void StartDigFieldEffect(void)
{
    u8 taskId;

    FieldEffectActiveListRemove(FLDEFF_USE_DIG);
    if (CanFollowerUseFieldMove(GetCursorSelectionMonId()))
    {
        // The follower digs into the ground first, so it doesn't go into its Poke Ball
        taskId = CreateTask(Task_FollowerDigDown, 8);
        gTasks[taskId].data[0] = 0;
        return;
    }
    taskId = CreateTask(Task_UseDigEscapeRopeOnField, 8);
    gTasks[taskId].data[0] = 0;
}

static void StartFollowerDigDust(struct ObjectEvent *follower)
{
    gFieldEffectArguments[0] = follower->currentCoords.x;
    gFieldEffectArguments[1] = follower->currentCoords.y;
    gFieldEffectArguments[2] = follower->currentElevation;
    gFieldEffectArguments[3] = gSprites[follower->spriteId].oam.priority;
    FieldEffectStart(FLDEFF_DUST);
}

// The follower shakes as it digs, throwing up dust, and then disappears into the ground
static void Task_FollowerDigDown(u8 taskId)
{
    s16 *data = gTasks[taskId].data;
    struct ObjectEvent *follower = GetFollowerObject();
    struct Sprite *sprite;

    if (follower != NULL && !follower->invisible)
    {
        sprite = &gSprites[follower->spriteId];
        if (data[0] == 0)
        {
            FreezeObjectEvent(follower);
            PlaySE(SE_M_DIG);
        }
        if (data[0] < FOLLOWER_DIG_FRAMES)
        {
            sprite->x2 = (data[0] & 2) ? 1 : -1;
            sprite->y2 = data[0] * 4 / FOLLOWER_DIG_FRAMES; // Sinks a bit into the hole
            if (data[0] % 8 == 0)
                StartFollowerDigDust(follower);
            data[0]++;
            return;
        }
        sprite->x2 = 0;
        sprite->y2 = 0;
        follower->invisible = TRUE;
        StartFollowerDigDust(follower);
    }
    // Then escape as usual
    data[0] = 0;
    gTasks[taskId].func = Task_UseDigEscapeRopeOnField;
}
