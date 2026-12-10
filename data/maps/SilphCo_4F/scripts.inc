.set LOCALID_MACHOP_MASTER, 13
.set TRAINER, VAR_0x8009

SilphCo_4F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_4F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_4F_MapScript_SetMasterTrainerMovementTypes
	.byte 0

SilphCo_4F_MapScript_SetMasterTrainerMovementTypes::
	setvar TRAINER, MASTER_MACHOP
	callnative ShouldChangeMasterTrainerMovementType
	call_if_eq VAR_RESULT, FALSE, SilphCo_4F_MapScript_MachopMasterMovementType
	end

SilphCo_4F_MapScript_MachopMasterMovementType::
	setobjectmovementtype LOCALID_MACHOP_MASTER, MOVEMENT_TYPE_RAISE_HAND_AND_STOP
	return

SilphCo_4F_OnLoad::
	call_if_unset FLAG_SILPH_4F_DOOR_1, EventScript_Close4FDoor1
	call_if_unset FLAG_SILPH_4F_DOOR_2, EventScript_Close4FDoor2
	end

SilphCo_4F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_4F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_4F_Text_CantYouSeeImHiding
	release
	end

SilphCo_4F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_4F_Text_TeamRocketIsGone
	release
	end

SilphCo_4F_EventScript_FloorSign::
	msgbox SilphCo_4F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_4F_EventScript_Rodney::
	trainerbattle_single TRAINER_SCIENTIST_RODNEY, SilphCo_4F_Text_RodneyIntro, SilphCo_4F_Text_RodneyDefeat
	msgbox SilphCo_4F_Text_RodneyPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_26, SilphCo_4F_Text_Grunt1Intro, SilphCo_4F_Text_Grunt1Defeat
	msgbox SilphCo_4F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_27, SilphCo_4F_Text_Grunt2Intro, SilphCo_4F_Text_Grunt2Defeat
	msgbox SilphCo_4F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_EventScript_BaldingMan::
	msgbox SilphCo_4F_Text_BaldingMan, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_4F_Text_BaldingMan:
	.string "Mi compañera de oficina trae la\n"
	.string "comida que peor huele del mundo.\p"
	.string "Ojalá se fuera a almorzar\n"
	.string "a otro sitio.$"
.else
SilphCo_4F_Text_BaldingMan:
	.string "My office mate brings the most\n"
	.string "disgusting-smelling food.\p"
	.string "I wish she would take her lunch\n"
	.string "break somewhere else.$"
.endif

SilphCo_4F_EventScript_WorkerF::
	msgbox SilphCo_4F_Text_WorkerF, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_4F_Text_WorkerF:
	.string "Entre tú y yo, intento impresionar\n"
	.string "a mi compañero de oficina.\p"
	.string "¡Le toca un ascenso, y quiero ser\n"
	.string "la primera en quien piense\l"
	.string "para ascender!$"
.else
SilphCo_4F_Text_WorkerF:
	.string "Between you and me, I'm trying\n"
	.string "to impress my office mate.\p"
	.string "He's due for a promotion, and I\n"
	.string "want to be the first one he thinks\l"
	.string "to promote!$"
.endif

SilphCo_4F_EventScript_WorkerM2::
	msgbox SilphCo_4F_Text_WorkerM2, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_4F_Text_WorkerM2:
	.string "Estoy en mi descanso, chico.\n"
	.string "Ahora no puedo darte un recorrido.$"
.else
SilphCo_4F_Text_WorkerM2:
	.string "I'm on my break, kid.\n"
	.string "I can't give you a tour now.$"
.endif

SilphCo_4F_EventScript_Scientist::
	msgbox SilphCo_4F_Text_Scientist, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_4F_Text_Scientist:
	.string "¿Qué? ¿Por qué me miras así?\p"
	.string "¿Que aquí había un CIENTÍFICO del\n"
	.string "EQUIPO ROCKET durante la toma?\p"
	.string "Bueno, está claro que no soy él.\n"
	.string "Seguro que somos muy distintos.$"
.else
SilphCo_4F_Text_Scientist:
	.string "What? Why are you looking at\n"
	.string "me like that?\p"
	.string "There was a TEAM ROCKET SCIENTIST\n"
	.string "in here during the takeover?\p"
	.string "Well, I'm obviously not him.\n"
	.string "We must look completely different.$"
.endif

SilphCo_4F_EventScript_Painting::
	goto_if_unset FLAG_HIDE_SAFFRON_CIVILIANS, SilphCo_4F_EventScript_NewPainting
	msgbox Text_Painting, MSGBOX_SIGN
	end

SilphCo_4F_EventScript_NewPainting::
	msgbox SilphCo_4F_Text_NewPainting, MSGBOX_SIGN
	end

.ifdef SPANISH
SilphCo_4F_Text_NewPainting:
	.string "Es un cuadro precioso de un POKéMON\n"
	.string "nadando en un paraíso submarino.$"
.else
SilphCo_4F_Text_NewPainting:
	.string "It's a gorgeous painting of a POKéMON\n"
	.string "swimming in an underwater paradise.$"
.endif
