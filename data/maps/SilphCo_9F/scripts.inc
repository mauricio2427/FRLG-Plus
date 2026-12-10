SilphCo_9F_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_9F_OnLoad
	.byte 0

SilphCo_9F_OnLoad::
	call_if_unset FLAG_SILPH_9F_DOOR_1, EventScript_Close9FDoor1
	call_if_unset FLAG_SILPH_9F_DOOR_2, EventScript_Close9FDoor2
	call_if_unset FLAG_SILPH_9F_DOOR_3, EventScript_Close9FDoor3
	call_if_unset FLAG_SILPH_9F_DOOR_4, EventScript_Close9FDoor4
	end

SilphCo_9F_EventScript_HealWoman::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_9F_EventScript_HealWomanRocketsGone
	msgbox SilphCo_9F_Text_YouShouldTakeQuickNap
	closemessage
	call EventScript_OutOfCenterPartyHeal
	msgbox SilphCo_9F_Text_DontGiveUp
	release
	end

SilphCo_9F_EventScript_HealWomanRocketsGone::
	msgbox SilphCo_9F_Text_ThankYouSoMuch
	release
	end

SilphCo_9F_EventScript_FloorSign::
	msgbox SilphCo_9F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_9F_EventScript_Ed::
	trainerbattle_single TRAINER_SCIENTIST_ED, SilphCo_9F_Text_EdIntro, SilphCo_9F_Text_EdDefeat
	msgbox SilphCo_9F_Text_EdPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_37, SilphCo_9F_Text_Grunt1Intro, SilphCo_9F_Text_Grunt1Defeat
	msgbox SilphCo_9F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_38, SilphCo_9F_Text_Grunt2Intro, SilphCo_9F_Text_Grunt2Defeat
	msgbox SilphCo_9F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_EventScript_Woman::
	msgbox SilphCo_9F_Text_Woman, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_9F_Text_Woman:
	.string "Ah, hola.\n"
	.string "¿Tus padres trabajan aquí?\p"
	.string "SILPH S.A. ofrece guardería para\n"
	.string "los empleados que la necesitan.\p"
	.string "Por suerte, estábamos de excursión\n"
	.string "cuando llegaron los ROCKET.$"
.else
SilphCo_9F_Text_Woman:
	.string "Oh, hello.\n"
	.string "Do your parents work here?\p"
	.string "SILPH CO. provides childcare\n"
	.string "for workers who need it.\p"
	.string "Fortunately, we were out on\n"
	.string "a trip when the ROCKETS came.$"
.endif

SilphCo_9F_EventScript_GBAKid::
	msgbox SilphCo_9F_Text_GBAKid, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_9F_Text_GBAKid:
	.string "Oye, ¿no eres el ENTRENADOR que\n"
	.string "detuvo al EQUIPO ROCKET?\l"
	.string "¿Qué haces aquí otra vez?\p"
	.string "¿Se te pasó alguna de las cosas\n"
	.string "que dejaron los ROCKET?$"
.else
SilphCo_9F_Text_GBAKid:
	.string "Hey, aren't you the TRAINER\n"
	.string "that stopped TEAM ROCKET?\l"
	.string "What are you doing back here?\p"
	.string "Did you miss some of the stuff\n"
	.string "the ROCKETS dropped?$"
.endif

SilphCo_9F_EventScript_LittleGirl::
	msgbox SilphCo_9F_Text_LittleGirl, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_9F_Text_LittleGirl:
	.string "Si un tipo malo se apoderara de\n"
	.string "esta sala, ¿sabes qué haría yo?\p"
	.string "¡Le diría que se fuera a su casa,\n"
	.string "pero gritando muy fuerte!\l"
	.string "¡Tendría que hacerme caso!$"
.else
SilphCo_9F_Text_LittleGirl:
	.string "If a mean guy took over this room,\n"
	.string "you know what I'd do?\p"
	.string "I tell him to go home, but I'd\n"
	.string "be really loud!\l"
	.string "He'd have to listen after that!$"
.endif

SilphCo_9F_EventScript_LittleBoy::
	msgbox SilphCo_9F_Text_LittleBoy, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_9F_Text_LittleBoy:
	.string "¿Cuál es tu POKéMON favorito?\p"
	.string "Yo no tengo favorito, pero sí\n"
	.string "uno que me gusta menos.\p"
	.string "…\n"
	.string "Es SEEL…$"
.else
SilphCo_9F_Text_LittleBoy:
	.string "What's your favorite POKéMON?\p"
	.string "I don't have one, but I do have\n"
	.string "a least favorite.\p"
	.string "…\n"
	.string "It's SEEL…$"
.endif

SilphCo_9F_EventScript_SeelGirl::
	msgbox SilphCo_9F_Text_SeelGirl, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_9F_Text_SeelGirl:
	.string "Mi SEEL se pone celoso cuando paso\n"
	.string "tiempo con otros niños.\p"
	.string "Mi amigo se pone celoso cuando\n"
	.string "paso tiempo con SEEL.\p"
	.string "¡No hay manera de ganar!$"
.else
SilphCo_9F_Text_SeelGirl:
	.string "My SEEL gets jealous when I spend\n"
	.string "time with other kids.\p"
	.string "My friend gets jealous when I spend\n"
	.string "time with SEEL.\p"
	.string "I just can't win!$"
.endif

SilphCo_9F_EventScript_Newbie::
	msgbox SilphCo_9F_Text_Newbie, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_9F_Text_Newbie:
	.string "Soy un empleado recién contratado.\n"
	.string "Me cuesta orientarme por aquí.\p"
	.string "¿Y a quién se le ocurrió poner\n"
	.string "estas baldosas, eh?\p"
	.string "Intento ir al dispensador de agua\n"
	.string "y de repente estoy cuatro pisos\l"
	.string "más arriba y totalmente perdido.$"
.else
SilphCo_9F_Text_Newbie:
	.string "I'm new a brand new hire.\n"
	.string "It's hard learning my way around.\p"
	.string "And who decided these pads were\n"
	.string "a good idea, anyway?\p"
	.string "I try to go to the water cooler\n"
	.string "and suddenly I'm four floors up\l"
	.string "and totally lost.$"
.endif

SilphCo_9F_EventScript_WorkerF::
	msgbox SilphCo_9F_Text_WorkerF
	release
	end

.ifdef SPANISH
SilphCo_9F_Text_WorkerF:
	.string "No puedo creer que te enfrentaras\n"
	.string "a todos esos ROCKET.\p"
	.string "¡Eres muy valiente!$"
.else
SilphCo_9F_Text_WorkerF:
	.string "I can't believe you fought\n"
	.string "all those ROCKETS.\p"
	.string "You're so brave!$"
.endif

SilphCo_9F_EventScript_BragWorkerM::
	msgbox SilphCo_9F_Text_BragWorkerM
	release
	end

.ifdef SPANISH
SilphCo_9F_Text_BragWorkerM:
	.string "¡PIDGEY y yo nos enfrentamos solos\n"
	.string "a dos SOLDADOS ROCKET!\p"
	.string "¡Entre los dos tenían dos RHYDON\n"
	.string "enormes y cuatro GYARADOS gigantes!\p"
	.string "Pero no les sirvió de nada,\n"
	.string "¡PIDGEY y yo los barrimos!\p"
	.string "Dudo que vuelvan pronto después\n"
	.string "de la paliza que se llevaron.$"
.else
SilphCo_9F_Text_BragWorkerM:
	.string "PIDGEY and I took on two\n"
	.string "of those ROCKET GRUNTS solo!\p"
	.string "They had two big RHYDON and four\n"
	.string "humongous GYARADOS between them!\p"
	.string "It was no use, though, PIDGEY\n"
	.string "and I wiped the floor with them.\p"
	.string "I doubt they'll be back any time\n"
	.string "soon after the thrashing they got.$"
.endif

SilphCo_9F_EventScript_Scientist::
	msgbox SilphCo_9F_Text_Scientist, MSGBOX_NPC
	end

.ifdef SPANISH
SilphCo_9F_Text_Scientist:
	.string "Yo recuerdo esa historia distinto.\p"
	.string "Era un SOLDADO ROCKET con un\n"
	.string "RATTATA y un ZUBAT.\p"
	.string "PIDGEY perdió tan mal que el\n"
	.string "SOLDADO dijo que ni valía la\l"
	.string "pena robarlo.\p"
	.string "Luego los metió a los dos en\n"
	.string "un armario de limpieza.$"
.else
SilphCo_9F_Text_Scientist:
	.string "I remember this story differently.\p"
	.string "It was one ROCKET GRUNT with a\n"
	.string "RATTATA and a ZUBAT.\p"
	.string "PIDGEY lost so badly that the\n"
	.string "GRUNT said it wasn't worth stealing.\p"
	.string "Then he shoved them both\n"
	.string "in a utility closet.$"
.endif
