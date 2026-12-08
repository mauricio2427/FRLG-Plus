#ifndef GUARD_GBS_SONG_TABLE_H
#define GUARD_GBS_SONG_TABLE_H

#include "gbs.h"
#include "constants/gbs_songs.h"

struct GBSSongMapEntry
{
    u16 songId;    // MUS_*
    u16 gbsSongId; // GBS_*
};

extern const struct Song gGBSSongTable[GBS_SONG_COUNT];
extern const struct GBSSongMapEntry gGBSSongMap[];
extern const u16 gGBSSongMapCount;

extern const struct SongHeader gbs_Music_RBYTitleScreen;
extern const struct SongHeader gbs_Music_IntroBattle;
extern const struct SongHeader gbs_Music_PalletTown;
extern const struct SongHeader gbs_Music_OaksLab;
extern const struct SongHeader gbs_Music_MeetProfOak;
extern const struct SongHeader gbs_Music_MeetRival;
extern const struct SongHeader gbs_Music_MeetRivalAlt;
extern const struct SongHeader gbs_Music_Routes1;
extern const struct SongHeader gbs_Music_Routes2;
extern const struct SongHeader gbs_Music_Routes3;
extern const struct SongHeader gbs_Music_Routes4;
extern const struct SongHeader gbs_Music_Cities1;
extern const struct SongHeader gbs_Music_Cities2;
extern const struct SongHeader gbs_Music_Vermilion;
extern const struct SongHeader gbs_Music_Lavender;
extern const struct SongHeader gbs_Music_Celadon;
extern const struct SongHeader gbs_Music_Cinnabar;
extern const struct SongHeader gbs_Music_Dungeon1;
extern const struct SongHeader gbs_Music_Dungeon2;
extern const struct SongHeader gbs_Music_Dungeon3;
extern const struct SongHeader gbs_Music_SafariZone;
extern const struct SongHeader gbs_Music_SSAnne;
extern const struct SongHeader gbs_Music_PokemonTower;
extern const struct SongHeader gbs_Music_GameCorner;
extern const struct SongHeader gbs_Music_SilphCo;
extern const struct SongHeader gbs_Music_CinnabarMansion;
extern const struct SongHeader gbs_Music_BikeRiding;
extern const struct SongHeader gbs_Music_Surfing;
extern const struct SongHeader gbs_Music_Gym;
extern const struct SongHeader gbs_Music_Pokecenter;
extern const struct SongHeader gbs_Music_IndigoPlateau;
extern const struct SongHeader gbs_Music_HallOfFame;
extern const struct SongHeader gbs_Music_Credits;
extern const struct SongHeader gbs_Music_WildBattle;
extern const struct SongHeader gbs_Music_TrainerBattle;
extern const struct SongHeader gbs_Music_GymLeaderBattle;
extern const struct SongHeader gbs_Music_FinalBattle;
extern const struct SongHeader gbs_Music_DefeatedWildMon;
extern const struct SongHeader gbs_Music_DefeatedTrainer;
extern const struct SongHeader gbs_Music_DefeatedGymLeader;
extern const struct SongHeader gbs_Music_MeetMaleTrainer;
extern const struct SongHeader gbs_Music_MeetFemaleTrainer;
extern const struct SongHeader gbs_Music_MeetEvilTrainer;
extern const struct SongHeader gbs_route2;
extern const struct SongHeader gbs_victoryroad;
extern const struct SongHeader gbs_lavendertown;
extern const struct SongHeader gbs_Music_LakeOfRage;
extern const struct SongHeader gbs_rocketbattle;
extern const struct SongHeader gbs_Music_SuicuneBattle;
extern const struct SongHeader gbs_Music_EvolutionIntro;
extern const struct SongHeader gbs_Music_Evolution;
extern const struct SongHeader gbs_Music_HoOhBattle;
extern const struct SongHeader gbs_Music_MewBattle;
extern const struct SongHeader gbs_Sfx_LevelUp;
extern const struct SongHeader gbs_Sfx_Item;
extern const struct SongHeader gbs_Sfx_GetTm;
extern const struct SongHeader gbs_Sfx_GetBadge;
extern const struct SongHeader gbs_Music_KantoGymBattle;
extern const struct SongHeader gbs_Music_KantoTrainerBattle;
extern const struct SongHeader gbs_Music_KantoWildBattle;
extern const struct SongHeader gbs_Music_AzaleaTown;
extern const struct SongHeader gbs_Music_VioletCity;
extern const struct SongHeader gbs_Music_MtMoon;
extern const struct SongHeader gbs_Music_SuccessfulCapture;
extern const struct SongHeader gbs_Music_DewfordTownRSE;
extern const struct SongHeader gbs_Music_FortreeCity;
extern const struct SongHeader gbs_Music_Route104;
extern const struct SongHeader gbs_Music_Route110;
extern const struct SongHeader gbs_Music_Route113;
extern const struct SongHeader gbs_Music_Route119;
extern const struct SongHeader gbs_Music_Route120;
extern const struct SongHeader gbs_Music_MountChimneyRSE;
extern const struct SongHeader gbs_Music_MountPyreRSE;
extern const struct SongHeader gbs_Music_CaveOfOrigin;
extern const struct SongHeader gbs_Music_AbandonedShipRSE;
extern const struct SongHeader gbs_Music_PokemonMart;
extern const struct SongHeader gbs_Music_CableCarRSE;
extern const struct SongHeader gbs_Music_LugiaBattle;
extern const struct SongHeader gbs_Music_RustboroCityGB;
extern const struct SongHeader gbs_Music_FallarborTownGB;
extern const struct SongHeader gbs_Music_VerdanturfTownGB;
extern const struct SongHeader gbs_Music_Route122GB;
extern const struct SongHeader gbs_Music_PetalburgWoodsGB;
extern const struct SongHeader gbs_Music_TrainerTowerGB;
extern const struct SongHeader gbs_Music_UnderwaterGB;
extern const struct SongHeader gbs_Music_EncounterGymLeaderGB;
extern const struct SongHeader gbs_Music_GameCornerRSGB;
extern const struct SongHeader gbs_Music_DeoxysBattleGB;
extern const struct SongHeader gbs_Music_LegendaryBattle;
extern const struct SongHeader gbs_Music_PkmnHealed;
extern const struct SongHeader gbs_Sfx_KeyItem;
extern const struct SongHeader gbs_Sfx_CaughtMon;
extern const struct SongHeader gbs_SFX_Pokedex_Rating_1;
extern const struct SongHeader gbs_SFX_Pokeflute;
extern const struct SongHeader gbs_Music_JigglypuffSong;
extern const struct SongHeader gbs_SFX_Slots_Reward;
extern const struct SongHeader gbs_Music_ShowMeAround;
extern const struct SongHeader gbs_Music_EncounterDeoxysGB;
extern const struct SongHeader gbs_Music_SchoolGB;
extern const struct SongHeader gbs_Music_VsTrainerRSGB;
extern const struct SongHeader gbs_Music_VsWildRSGB;
extern const struct SongHeader gbs_Music_BattleTowerTheme;
extern const struct SongHeader gbs_Music_BattleTowerLobby;
extern const struct SongHeader gbs_Sfx_MoveDeleted;
extern const struct SongHeader gbs_Music_ProfOaksPokemonTalk;
extern const struct SongHeader gbs_Music_GameFreakGB;
extern const struct SongHeader gbs_Music_MysteryGiftGB;
extern const struct SongHeader gbs_Music_NewGameExitGB;
extern const struct SongHeader gbs_Music_LookRocket;
extern const struct SongHeader gbs_Music_Route1;
extern const struct SongHeader gbs_Music_ViridianCity;

#endif // GUARD_GBS_SONG_TABLE_H
