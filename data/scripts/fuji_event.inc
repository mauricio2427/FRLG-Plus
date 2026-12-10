EventScript_FujiOutside::
	lock
	faceplayer
	msgbox EventScript_FujiOutside_Text_0, MSGBOX_YESNO
EventScript_FujiOutside_2:
	compare VAR_RESULT, NO
	goto_if_eq EventScript_FujiOutside_3
	msgbox EventScript_FujiOutside_Text_2, MSGBOX_DEFAULT
	checkitemspace ITEM_OLD_SEA_MAP, 1
	compare VAR_RESULT, FALSE
	goto_if_eq EventScript_FujiOutside_6
	giveitem_msg EventScript_FujiOutside_Text_3, ITEM_OLD_SEA_MAP, 1, MUS_OBTAIN_KEY_ITEM
	setflag FLAG_RECEIVED_OLD_SEA_MAP
	msgbox EventScript_FujiOutside_Text_4, MSGBOX_NPC
	getplayerxy VAR_RESULT, VAR_0x8003
	compare VAR_RESULT, 9
	goto_if_ne EventScript_FujiOutside_9
	applymovement 4, Movement_FujiToHouseAroundPlayer
	waitmovement 0
EventScript_FujiOutside_8:
	opendoor 10, 11
	waitdooranim
	applymovement 4, PalletTown_Movement_OakEnterLab
	waitmovement 0
	closedoor 10, 11
	waitdooranim
	setflag FLAG_HIDE_LAVENDER_OUTSIDE_FUJI
	clearflag FLAG_HIDE_POKEHOUSE_FUJI
	release
	end

EventScript_FujiOutside_3:
	msgbox EventScript_FujiOutside_Text_1, MSGBOX_YESNO
	goto EventScript_FujiOutside_2

EventScript_FujiOutside_6:
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MustMakeRoomForThis, MSGBOX_DEFAULT
	release
	end

EventScript_FujiOutside_9:
	applymovement 4, Movement_FujiToHouse
	waitmovement 0
	goto EventScript_FujiOutside_8


Movement_FujiToHouse:
	walk_right
	walk_right
	face_up
	step_end

Movement_FujiToHouseAroundPlayer:
	walk_down
	walk_right
	walk_right
	walk_up
	step_end

.ifdef SPANISH
EventScript_FujiOutside_Text_0:
	.string "SR. FUJI: ¡{PLAYER}!\n"
	.string "¿Cómo va tu aventura?\p"
	.string "¡Ah, tus POKéMON y tú son los\n"
	.string "CAMPEONES de la LIGA POKéMON!\p"
	.string "¡Felicidades!\n"
	.string "Cualquiera puede ver el gran\l"
	.string "cariño que les tienes a tus POKéMON.\p"
	.string "Tengo un favor que pedirte.\p"
	.string "Hay una isla lejos de KANTO\n"
	.string "donde vive cierto POKéMON.\p"
	.string "En el pasado, los humanos\n"
	.string "maltrataron a ese POKéMON.\p"
	.string "Esperaba que te hicieras su amigo\n"
	.string "y le mostraras que los humanos\l"
	.string "pueden ser amables y buenos.\p"
	.string "¿Harías esto por mí?$"
.else
EventScript_FujiOutside_Text_0:
	.string "MR. FUJI: {PLAYER}!\nHow is your quest going?\pAh, you and your POKéMON are\nthe POKéMON LEAGUE CHAMPIONS!\pCongratulations!\nYour deep love for your POKéMON\lis obvious to anyone.\pI have a favor to ask.\pThere is an island far from KANTO\nwhere a certain POKéMON lives.\pThat POKéMON was mistreated by\nhumans in the past.\pI was hoping you would befriend\nthat POKéMON and show it that\lhumans can be kind and gentle.\pWill you do this for me?$"
.endif

.ifdef SPANISH
EventScript_FujiOutside_Text_1:
	.string "Ayudar a este POKéMON es muy\n"
	.string "importante para mí, {PLAYER}.\p"
	.string "Por favor, dime que me ayudarás.$"
.else
EventScript_FujiOutside_Text_1:
	.string "Helping this POKéMON is very\nimportant to me, {PLAYER}.\pPlease tell me you'll help.$"
.endif

.ifdef SPANISH
EventScript_FujiOutside_Text_2:
	.string "SR. FUJI: Gracias, {PLAYER}.\p"
	.string "Tengo un mapa viejo de la isla.\n"
	.string "Seguro que te hiciste amigo de\l"
	.string "algún marinero en tus viajes.\p"
	.string "Él podrá leer este mapa\n"
	.string "y llevarte hasta allí.$"
.else
EventScript_FujiOutside_Text_2:
	.string "MR. FUJI: Thank you, {PLAYER}.\pI have an old map to the island.\nI'm sure you've befriended a sailor\lor two during your quest.\pThey will be able to read this\nmap and take you there.$"
.endif

.ifdef SPANISH
EventScript_FujiOutside_Text_3:
	.string "¡{PLAYER} obtuvo el MAPA VIEJO\n"
	.string "de manos del SR. FUJI!$"
.else
EventScript_FujiOutside_Text_3:
	.string "{PLAYER} received an OLD SEA MAP\nfrom MR. FUJI.$"
.endif

.ifdef SPANISH
EventScript_FujiOutside_Text_4:
	.string "SR. FUJI: Sé que tratarás a ese\n"
	.string "POKéMON con amor y cariño.\p"
	.string "Gracias, {PLAYER}.$"
.else
EventScript_FujiOutside_Text_4:
	.string "MR. FUJI: I know you will treat that\nPOKéMON with love and kindness.\pThank you, {PLAYER}.$"
.endif
