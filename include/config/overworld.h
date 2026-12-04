#ifndef GUARD_CONFIG_OVERWORLD_H
#define GUARD_CONFIG_OVERWORLD_H

// Object event shadows (ported from pokefirered-expansion's dynamic overworld shadows)
#define OW_OBJECT_VANILLA_SHADOWS   FALSE   // When FALSE, every object event in the overworld has a shadow under it.
                                            // WARNING: this means every object event uses two sprites instead of one.
                                            // When TRUE, shadows only appear while jumping, like in vanilla FRLG.
#define OW_SHADOW_INTENSITY         4       // Ranges from 0 to 16, where 0 is fully transparent and 16 is black.

// Hardware blend coefficients used for shadows (shadow sprites are black and drawn semi-transparent).
#define OW_SHADOW_BLEND_EVA         (OW_SHADOW_INTENSITY)
#define OW_SHADOW_BLEND_EVB         (16 - OW_SHADOW_INTENSITY)

// Follower Pokemon (HGSS style; ported from aarant's pokeemerald followers)
#define OW_FOLLOWERS_ENABLED        TRUE    // The first conscious Pokemon in the party follows the player.
#define OW_FOLLOWERS_BOBBING        TRUE    // Followers bob up and down while walking and idling, like in HGSS.
#define OW_FOLLOWERS_DISABLE_FLAG   0       // If set to a flag ID, followers are hidden while that flag is set.

#endif // GUARD_CONFIG_OVERWORLD_H
