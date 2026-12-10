SafariZone_NorthWest_RestHouse_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD SafariZone_NorthWest_RestHouse_MapScript_MakePC
	.byte 0

SafariZone_NorthWest_RestHouse_MapScript_MakePC::
	setmetatile 2, 0, 0x300, 1
	setmetatile 2, 1, 0x062, 1
	setmetatile 2, 2, 0x301, 0
	setmetatile 4, 0, 0x2C8, 1
	setmetatile 4, 1, 0x2CA, 1
	setmetatile 5, 0, 0x2C9, 1
	setmetatile 5, 1, 0x2CB, 1
	end

SafariZone_NorthWest_RestHouse_EventScript_OldWoman::
	msgbox SafariZone_NorthWest_RestHouse_Text_OldWoman, MSGBOX_NPC
	end

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_Text_OldWoman::
	.string "Mi nieto tiene mucha energía,\n"
	.string "¡pero llegar hasta aquí me agotó!$"
.else
SafariZone_NorthWest_RestHouse_Text_OldWoman::
	.string "My grandson has a lot of energy,\n"
	.string "but getting here has worn me out!$"
.endif

SafariZone_NorthWest_RestHouse_EventScript_LittleBoy::
	msgbox SafariZone_NorthWest_RestHouse_Text_LittleBoy, MSGBOX_NPC
	end

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_Text_LittleBoy::
	.string "¡La abuela y yo vinimos a ver\n"
	.string "a los nuevos POKéMON!\p"
	.string "¡Aquí hay muchísimos que\n"
	.string "nunca había visto!$"
.else
SafariZone_NorthWest_RestHouse_Text_LittleBoy::
	.string "Me and Grandma are here to see\n"
	.string "the new POKéMON!\p"
	.string "There are so many here I've never\n"
	.string "seen before!$"
.endif

SafariZone_NorthWest_RestHouse_EventScript_SuperNerd::
	msgbox SafariZone_NorthWest_RestHouse_Text_SuperNerd, MSGBOX_NPC
	end

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_Text_SuperNerd::
	.string "Vi un POKéMON raro y alargado\n"
	.string "escondido entre las rocas de\l"
	.string "la cresta de atrás.\p"
	.string "¡Lástima que no tengo un POKéMON\n"
	.string "que aprenda GOLPE ROCA!$"
.else
SafariZone_NorthWest_RestHouse_Text_SuperNerd::
	.string "I saw a weird, noodley POKéMON\n"
	.string "hiding in the rocks on the\l"
	.string "ridge behind us.\p"
	.string "Too bad I don't have a POKéMON\n"
	.string "that can learn ROCK SMASH!$"
.endif

SafariZone_NorthWest_RestHouse_EventScript_Lass::
	msgbox SafariZone_NorthWest_RestHouse_Text_Lass, MSGBOX_NPC
	end

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_Text_Lass::
	.string "Estas CASAS DE DESCANSO son\n"
	.string "geniales. Me encanta tumbarme aquí.\p"
	.string "¡Mientras descansamos no se cuentan\n"
	.string "los pasos, así que no se pierden!$"
.else
SafariZone_NorthWest_RestHouse_Text_Lass::
	.string "These REST HOUSES are so nice.\n"
	.string "I love sprawling out here.\p"
	.string "Our steps aren't counted while we're\n"
	.string "resting, so they're not wasted!$"
.endif

SafariZone_NorthWest_RestHouse_EventScript_Worker::
	msgbox SafariZone_NorthWest_RestHouse_Text_Worker, MSGBOX_NPC
	end

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_Text_Worker::
	.string "Pensamos que tendríamos que\n"
	.string "acondicionar toda esta zona para\l"
	.string "que fuera un buen hábitat POKéMON.\p"
	.string "Pero al talar los árboles\n"
	.string "descubrimos un paisaje precioso.\p"
	.string "¡Trajimos POKéMON raros para\n"
	.string "llenarlo! ¡Espero que lo disfrutes!$"
.else
SafariZone_NorthWest_RestHouse_Text_Worker::
	.string "We thought we'd have to landscape\n"
	.string "this whole area to make it a\l"
	.string "suitable POKéMON habitat.\p"
	.string "But we cut through the trees and\n"
	.string "discovered a lovely natural vista.\p"
	.string "We imported rare POKéMON to fill it!\n"
	.string "I hope you're enjoying yourself!$"
.endif

SafariZone_NorthWest_RestHouse_EventScript_Clipboard::
	msgbox SafariZone_NorthWest_RestHouse_Text_Clipboard, MSGBOX_NPC
	end

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_Text_Clipboard::
	.string "Es un mensaje del GUARDA de la\n"
	.string "ZONA SAFARI.\p"
	.string "“¡Acabo de oír que la ZONA SAFARI\n"
	.string "de HOENN abrió un nuevo sector\l"
	.string "con POKéMON exóticos!\p"
	.string "¡No podemos permitir que nuestra\n"
	.string "querida ZONA SAFARI se quede\l"
	.string "atrás!\p"
	.string "Estoy formando un equipo para\n"
	.string "buscar lugares para ampliarla.\p"
	.string "Los empleados interesados pueden\n"
	.string "apuntarse en la oficina.”\p"
	.string "- GUARDA BAOBA$"
.else
SafariZone_NorthWest_RestHouse_Text_Clipboard::
	.string "It's a message from the SAFARI\n"
	.string "ZONE WARDEN.\p"
	.string "“I just heard that the SAFARI ZONE\n"
	.string "in HOENN has opened a new wing\l"
	.string "with exotic POKéMON!\p"
	.string "We can't allow our beloved SAFARI\n"
	.string "ZONE to become out of date!\p"
	.string "I'm putting a team together to\n"
	.string "scout for viable expansion sites.\p"
	.string "Interested employees please sign up\n"
	.string "at the office.”\p"
	.string "- WARDEN BAOBA$"
.endif

SafariZone_NorthWest_RestHouse_EventScript_Stepmonger::
	callnative SafariZoneCheckSteps
	goto_if_eq VAR_RESULT, 600, SafariZone_NorthWest_RestHouse_EventScript_StepmongerFull
	msgbox SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_0
	showmoneybox 0, 0
	msgbox SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_2
	checkmoney 750
	goto_if_eq VAR_RESULT, FALSE, SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_5
	removemoney 750
	updatemoneybox
	textcolor 3
	playfanfare MUS_LEVEL_UP
	msgbox SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_3
	waitfanfare
	call EventScript_RestorePrevTextColor
	msgbox SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_4, MSGBOX_NPC
	hidemoneybox
	callnative SafariZoneRefillSteps
	release
	end

SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_2:
	msgbox SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_2, MSGBOX_NPC
	hidemoneybox
	end

SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_5:
	msgbox FuchsiaCity_SafariZone_Entrance_Text_OopsNotEnoughMoney
	hidemoneybox
	release
	end

SafariZone_NorthWest_RestHouse_EventScript_StepmongerFull:
	msgbox SafariZone_NorthWest_RestHouse_Text_StepmongerFull, MSGBOX_NPC
	end

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_Text_StepmongerFull:
	.string "¡Bienvenido a la ZONA 4!\n"
	.string "Tienes todos tus pasos.\p"
	.string "No contamos el tiempo que pases\n"
	.string "dentro de las CASAS DE DESCANSO.\p"
	.string "¡Vuelve cuando te queden\n"
	.string "pocos pasos!$"
.else
SafariZone_NorthWest_RestHouse_Text_StepmongerFull:
	.string "Welcome to AREA 4!\nYour step allowance is full.\pWe don't count time spent\ninside REST HOUSES.\pCome back when you run low\non steps!$"
.endif

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_0:
	.string "¡Bienvenido a la ZONA 4!\n"
	.string "¿Necesitas más pasos?$"
.else
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_0:
	.string "Welcome to AREA 4!\nDo you need more steps?$"
.endif

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_1:
	.string "Puedo recargar tus pasos\n"
	.string "por ¥750.\p"
	.string "¿Quieres recargar tus pasos?$"
.else
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_1:
	.string "I can refill your step allowance\nfor ¥750.\pDo you want to refill your steps?$"
.endif

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_2:
	.string "¡Bien, te deseo mucha suerte\n"
	.string "en tu SAFARI!$"
.else
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_2:
	.string "Okay, I wish you the best of luck\non your SAFARI GAME!$"
.endif

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_3:
	.string "¡Se recargaron los pasos\n"
	.string "de {PLAYER}!$"
.else
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_3:
	.string "{PLAYER}'s steps were refilled!$"
.endif

.ifdef SPANISH
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_4:
	.string "¡Tienes todos tus pasos!\n"
	.string "¡Suerte en tu excursión salvaje!$"
.else
SafariZone_NorthWest_RestHouse_EventScript_Stepmonger_Text_4:
	.string "Your steps are topped up!\nGood luck on your wild excursion!$"
.endif