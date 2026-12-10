SilphCo_3F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_3F_OnLoad
	.byte 0

SilphCo_3F_OnLoad::
	call_if_unset FLAG_SILPH_3F_DOOR_1, EventScript_Close3FDoor1
	call_if_unset FLAG_SILPH_3F_DOOR_2, EventScript_Close3FDoor2
	end

SilphCo_3F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_3F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_3F_Text_WhatAmIToDo
	release
	end

SilphCo_3F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_3F_Text_YouAndYourMonsSavedUs
	release
	end

SilphCo_3F_EventScript_FloorSign::
	msgbox SilphCo_3F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_3F_EventScript_Jose::
	trainerbattle_single TRAINER_SCIENTIST_JOSE, SilphCo_3F_Text_JoseIntro, SilphCo_3F_Text_JoseDefeat
	msgbox SilphCo_3F_Text_JosePostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_3F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_25, SilphCo_3F_Text_GruntIntro, SilphCo_3F_Text_GruntDefeat
	msgbox SilphCo_3F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_3F_EventScript_WorkerMWalking::
	msgbox SilphCo_3F_Text_WorkerMWalking, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_3F_Text_WorkerMWalking:
	.string "A veces, cuando me atasco con un\n"
	.string "problema, paseo por la oficina.\p"
	.string "¡Si pones cara seria y caminas\n"
	.string "rápido, la gente cree que haces\l"
	.string "algo importante!$"
.else
SilphCo_3F_Text_WorkerMWalking:
	.string "Sometimes, when I get stuck on\n"
	.string "a problem, I stroll the office.\p"
	.string "If you put on a serious face and\n"
	.string "walk fast, people think you're\l"
	.string "doing something important!$"
.endif

SilphCo_3F_EventScript_WorkerF::
	msgbox SilphCo_3F_Text_WorkerF, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_3F_Text_WorkerF:
	.string "La verdad, extraño un poco\n"
	.string "al EQUIPO ROCKET.\p"
	.string "Daba miedo, pero al menos tenía\n"
	.string "una excusa para no trabajar.$"
.else
SilphCo_3F_Text_WorkerF:
	.string "To be honest, I kind of miss\n"
	.string "TEAM ROCKET.\p"
	.string "It was scary, but at least I\n"
	.string "had an excuse to not work.$"
.endif

SilphCo_3F_EventScript_Scientist::
	lock
	msgbox SilphCo_3F_Text_Scientist
	release
	msgbox SilphCo_3F_Text_Scientist2, MSGBOX_NPC
	turnobject 7, DIR_NORTH
	end

.ifdef SPANISH
SilphCo_3F_Text_Scientist:
	.string "Ajá…\n"
	.string "¡No, claro que no!\l"
	.string "¡Eso jamás funcionaría…!\p"
	.string "…A menos que…\p"
	.string "Tengo que consultarlo con el equipo.\n"
	.string "Te vuelvo a llamar.$"
.else
SilphCo_3F_Text_Scientist:
	.string "Uh huh…\n"
	.string "No, of course not!\l"
	.string "There's no way that'd work…\p"
	.string "…Unless…\p"
	.string "I have to run this by the team.\n"
	.string "I'll call you back.$"
.endif

.ifdef SPANISH
SilphCo_3F_Text_Scientist2::
	.string "Perdona, tengo que hacer\n"
	.string "otra llamada.$"
.else
SilphCo_3F_Text_Scientist2::
	.string "Excuse me, I have to make\n"
	.string "another phone call.$"
.endif