SilphCo_10F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_10F_OnLoad
	.byte 0

SilphCo_10F_OnLoad::
	call_if_unset FLAG_SILPH_10F_DOOR, EventScript_Close10FDoor
	end

SilphCo_10F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_10F_EventScript_WorkerFRocketsGone
	msgbox SilphCo_10F_Text_WaaaImScared
	release
	end

SilphCo_10F_EventScript_WorkerFRocketsGone::
	msgbox SilphCo_10F_Text_KeepMeCryingASecret
	release
	end

SilphCo_10F_EventScript_FloorSign::
	msgbox SilphCo_10F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_10F_EventScript_Travis::
	trainerbattle_single TRAINER_SCIENTIST_TRAVIS, SilphCo_10F_Text_TravisIntro, SilphCo_10F_Text_TravisDefeat
	msgbox SilphCo_10F_Text_TravisPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_10F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_39, SilphCo_10F_Text_GruntIntro, SilphCo_10F_Text_GruntDefeat
	msgbox SilphCo_10F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_10F_EventScript_WorkerBro::
	msgbox SilphCo_10F_Text_WorkerBro, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_10F_Text_WorkerBro:
	.string "¡Soy uno de los cuatro HERMANOS\n"
	.string "SILPH!\p"
	.string "¡Soy el conserje!\n"
	.string "¡Mantengo todo este lugar reluciente!$"
.else
SilphCo_10F_Text_WorkerBro:
	.string "I am one of the four SILPH\n"
    .string "BROTHERS!\p"
	.string "I'm a janitor!\n"
	.string "I keep this whole place sparkling!$"
.endif

SilphCo_10F_EventScript_WorkerM::
	msgbox SilphCo_10F_Text_WorkerM, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_10F_Text_WorkerM:
	.string "¡Ah!\n"
	.string "¡Me asustaste!\p"
	.string "…\n"
	.string "¿Que qué hago?\l"
	.string "…Vale, me pillaste.\p"
	.string "Nunca quise ser oficinista,\n"
	.string "¡quería ser artista!\p"
	.string "Estoy cambiando algunos cuadros\n"
	.string "de aquí por algunos míos para\l"
	.string "ver si a la gente le gustan.\p"
	.string "Tranquilo, estoy guardando los\n"
	.string "cuadros viejos en el almacén.\p"
	.string "Nunca me llevaría a casa unas\n"
	.string "obras tan poco originales.$"
.else
SilphCo_10F_Text_WorkerM:
	.string "Ahh!\n"
	.string "You startled me!\p"
	.string "…\n"
	.string "What am I doing?\l"
	.string "…Okay, you caught me.\p"
	.string "I never wanted to be an office\n"
	.string "drone, I wanted to be an artist!\p"
	.string "I'm replacing some of the paintings\n"
	.string "around here with some of my own\l"
	.string "to see if people like them.\p"
	.string "Don't worry, I'm putting the old\n"
	.string "paintings in storage.\p"
	.string "I'd never take such derivative\n"
	.string "work home for myself.$"
.endif

SilphCo_10F_EventScript_Painting::
	goto_if_unset FLAG_HIDE_SAFFRON_CIVILIANS, SilphCo_10F_EventScript_NewPainting
	msgbox Text_Painting, MSGBOX_SIGN
	end

SilphCo_10F_EventScript_NewPainting::
	msgbox SilphCo_10F_Text_NewPainting, MSGBOX_SIGN
	end

.ifdef SPANISH
SilphCo_10F_Text_NewPainting:
	.string "Es un cuadro precioso de un paisaje\n"
	.string "frondoso y verde al atardecer.$"
.else
SilphCo_10F_Text_NewPainting:
	.string "It's a gorgeous painting of a lush,\n"
	.string "verdant landscape at sunset.$"
.endif