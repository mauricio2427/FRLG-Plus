#ifndef GUARD_CONSTANTS_LINK_FEATURES_H
#define GUARD_CONSTANTS_LINK_FEATURES_H

// Hack-only features that are turned off before linking (see src/link_features.c)
#define LINK_FEATURE_GBS    (1 << 0)
#define LINK_FEATURE_OUTFIT (1 << 1)
#define LINK_FEATURE_BOTH   (LINK_FEATURE_GBS | LINK_FEATURE_OUTFIT)

#endif // GUARD_CONSTANTS_LINK_FEATURES_H
