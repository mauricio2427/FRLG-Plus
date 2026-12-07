#ifndef GUARD_LINK_FEATURES_H
#define GUARD_LINK_FEATURES_H

#include "constants/link_features.h"

void GetLinkIncompatibleFeatures(void);
void DisableLinkIncompatibleFeatures(void);
void GetLinkFeaturesToRestore(void);
void RestoreLinkIncompatibleFeatures(void);
void TryRestoreLinkFeaturesOnWarp(void);
void SavePlayerFacingForSpin(void);
void RestorePlayerFacingAfterSpin(void);

#endif // GUARD_LINK_FEATURES_H
