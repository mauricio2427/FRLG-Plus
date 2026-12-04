#ifndef GUARD_FOLLOWER_HELPER_H
#define GUARD_FOLLOWER_HELPER_H

// Follower Pokemon interaction: messages, emotes and reactions to the environment.
// Ported from aarant's pokeemerald followers and adapted to Kanto / the Sevii Islands.

enum {
    FOLLOWER_EMOTION_HAPPY,
    FOLLOWER_EMOTION_NEUTRAL,
    FOLLOWER_EMOTION_SAD,
    FOLLOWER_EMOTION_UPSET,
    FOLLOWER_EMOTION_ANGRY,
    FOLLOWER_EMOTION_PENSIVE,
    FOLLOWER_EMOTION_LOVE,
    FOLLOWER_EMOTION_SURPRISE,
    FOLLOWER_EMOTION_CURIOUS,
    FOLLOWER_EMOTION_MUSIC,
    FOLLOWER_EMOTION_POISONED,
    FOLLOWER_EMOTION_COUNT,
};

struct FollowerMsgInfo {
    const u8 *text;
    const u8 *script; // NULL: just show the message
};

struct ScriptContext;

bool8 ScrFunc_GetFollowerAction(struct ScriptContext *ctx);
bool8 ScrFunc_FollowerEmote(struct ScriptContext *ctx);
bool8 ScrFunc_HideFollower(struct ScriptContext *ctx);

#endif // GUARD_FOLLOWER_HELPER_H
