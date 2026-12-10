EventScript_CutTree::
	goto_if_questlog EventScript_ReleaseEnd
	lockall
	goto_if_unset FLAG_BADGE02_GET, EventScript_CantCutTree
	checkpartymove MOVE_CUT
	goto_if_eq VAR_RESULT, PARTY_SIZE, EventScript_CantCutTree
	setfieldeffectargument 0, VAR_RESULT
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	buffermovename STR_VAR_2, MOVE_CUT
	msgbox Text_CutTreeDown, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_DontCutTree
	msgbox Text_MonUsedMove
	closemessage
	dofieldeffect FLDEFF_USE_CUT_ON_TREE
	waitstate
	goto EventScript_CutTreeDown
	end

EventScript_FldEffCut::
	lockall
	dofieldeffect FLDEFF_USE_CUT_ON_TREE
	waitstate
	goto EventScript_CutTreeDown
	end

EventScript_CutTreeDown::
	applymovement VAR_LAST_TALKED, Movement_CutTreeDown
	waitmovement 0
	removeobject VAR_LAST_TALKED
	releaseall
	end

Movement_CutTreeDown::
	cut_tree
	step_end

EventScript_CantCutTree::
	msgbox Text_TreeCanBeCutDown, MSGBOX_SIGN
	releaseall
	end

EventScript_DontCutTree::
	closemessage
	releaseall
	end

.ifdef SPANISH
Text_CutTreeDown::
	.string "Parece que puedes CORTAR\n"
	.string "este árbol.\p"
	.string "¿Usas CORTE?$"
.else
Text_CutTreeDown::
	.string "This tree looks like it can be CUT\n"
	.string "down!\p"
	.string "Would you like to CUT it?$"
.endif

.ifdef SPANISH
Text_MonUsedMove::
	.string "{STR_VAR_1} usó {STR_VAR_2}.$"
.else
Text_MonUsedMove::
	.string "{STR_VAR_1} used {STR_VAR_2}!$"
.endif

.ifdef SPANISH
Text_TreeCanBeCutDown::
	.string "Parece que puedes CORTAR\n"
	.string "este árbol.$"
.else
Text_TreeCanBeCutDown::
	.string "This tree looks like it can be CUT\n"
	.string "down!$"
.endif

EventScript_RockSmash::
	goto_if_questlog EventScript_ReleaseEnd
	lockall
	goto_if_unset FLAG_BADGE06_GET, EventScript_CantSmashRock
	checkpartymove MOVE_ROCK_SMASH
	goto_if_eq VAR_RESULT, PARTY_SIZE, EventScript_CantSmashRock
	setfieldeffectargument 0, VAR_RESULT
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	buffermovename STR_VAR_2, MOVE_ROCK_SMASH
	msgbox Text_UseRockSmash, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_DontSmashRock
	msgbox Text_MonUsedMove
	closemessage
	dofieldeffect FLDEFF_USE_ROCK_SMASH
	waitstate
	goto EventScript_UseRockSmash
	end

EventScript_FldEffRockSmash::
	lockall
	dofieldeffect FLDEFF_USE_ROCK_SMASH
	waitstate
	goto EventScript_UseRockSmash
	end

EventScript_UseRockSmash::
	applymovement VAR_LAST_TALKED, Movement_BreakRock
	waitmovement 0
	removeobject VAR_LAST_TALKED
	special RockSmashWildEncounter
	goto_if_eq VAR_RESULT, FALSE, EventScript_RockSmashNoEncounter
	waitstate
	releaseall
	end

EventScript_RockSmashNoEncounter::
	releaseall
	end

Movement_BreakRock::
	rock_smash_break
	step_end

EventScript_CantSmashRock::
	msgbox Text_MonMaySmashRock, MSGBOX_SIGN
	end

EventScript_DontSmashRock::
	closemessage
	releaseall
	end

.ifdef SPANISH
Text_UseRockSmash::
	.string "Parece que se puede romper esta\n"
	.string "roca. ¿Usas GOLPE ROCA?$"
.else
Text_UseRockSmash::
	.string "This rock appears to be breakable.\n"
	.string "Would you like to use ROCK SMASH?$"
.endif

.ifdef SPANISH
Text_MonMaySmashRock::
	.string "Es una roca muy dura, pero un\n"
	.string "POKéMON podría hacerla añicos.$"
.else
Text_MonMaySmashRock::
	.string "It's a rugged rock, but a POKéMON\n"
	.string "may be able to smash it.$"
.endif

EventScript_StrengthBoulder::
	goto_if_questlog EventScript_ReleaseEnd
	lockall
	goto_if_unset FLAG_BADGE04_GET, EventScript_CantMoveBoulder
	goto_if_set FLAG_SYS_USE_STRENGTH, EventScript_AlreadyUsedStrength
	checkpartymove MOVE_STRENGTH
	goto_if_eq VAR_RESULT, PARTY_SIZE, EventScript_CantMoveBoulder
	setfieldeffectargument 0, VAR_RESULT
	msgbox Text_UseStrength, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_DontUseStrength
	closemessage
	dofieldeffect FLDEFF_USE_STRENGTH
	waitstate
	goto EventScript_UseStrength
	end

EventScript_FldEffStrength::
	lockall
	dofieldeffect FLDEFF_USE_STRENGTH
	waitstate
	goto EventScript_UseStrength
	end

EventScript_UseStrength::
	setflag FLAG_SYS_USE_STRENGTH
	msgbox Text_MonUsedStrengthCanMoveBoulders, MSGBOX_SIGN
	end

EventScript_CantMoveBoulder::
	msgbox Text_MonMayPushBoulder, MSGBOX_SIGN
	end

EventScript_AlreadyUsedStrength::
	msgbox Text_StrengthMadeMovingBouldersPossible, MSGBOX_SIGN
	end

EventScript_DontUseStrength::
	closemessage
	releaseall
	end

.ifdef SPANISH
Text_UseStrength::
	.string "Es una roca enorme, pero un\n"
	.string "POKéMON podría moverla.\p"
	.string "¿Usas FUERZA?$"
.else
Text_UseStrength::
	.string "It's a big boulder, but a POKéMON\n"
	.string "may be able to push it aside.\p"
	.string "Would you like to use STRENGTH?$"
.endif

.ifdef SPANISH
Text_MonUsedStrengthCanMoveBoulders::
	.string "{STR_VAR_1} usó FUERZA.\p"
	.string "La FUERZA de {STR_VAR_1} logró\n"
	.string "desplazar la roca a un lado.$"
.else
Text_MonUsedStrengthCanMoveBoulders::
	.string "{STR_VAR_1} used STRENGTH!\p"
	.string "{STR_VAR_1}'s STRENGTH made it\n"
	.string "possible to move boulders around!$"
.endif

.ifdef SPANISH
Text_MonMayPushBoulder::
	.string "Es una roca enorme, pero un\n"
	.string "POKéMON podría apartarla.$"
.else
Text_MonMayPushBoulder::
	.string "It's a big boulder, but a POKéMON\n"
	.string "may be able to push it aside.$"
.endif

.ifdef SPANISH
Text_StrengthMadeMovingBouldersPossible::
	.string "Usar FUERZA permitió desplazar\n"
	.string "la roca a un lado.$"
.else
Text_StrengthMadeMovingBouldersPossible::
	.string "STRENGTH made it possible to move\n"
	.string "boulders around.$"
.endif

EventScript_Waterfall::
	goto_if_questlog EventScript_ReleaseEnd
	lockall
	checkpartymove MOVE_WATERFALL
	goto_if_eq VAR_RESULT, PARTY_SIZE, EventScript_WaterCrashingDown
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	setfieldeffectargument 0, VAR_RESULT
	msgbox Text_UseWaterfall, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_EndWaterfall
	msgbox Text_MonUsedWaterfall
	dofieldeffect FLDEFF_USE_WATERFALL
	goto EventScript_EndWaterfall

EventScript_CantUseWaterfall::
	lockall
EventScript_WaterCrashingDown:
	msgbox Text_WallOfWaterCrashingDown
EventScript_EndWaterfall:
	releaseall
	end

.ifdef SPANISH
Text_WallOfWaterCrashingDown::
	.string "Un muro de agua cae con un\n"
	.string "rugido ensordecedor.$"
.else
Text_WallOfWaterCrashingDown::
	.string "A wall of water is crashing down\n"
	.string "with a mighty roar.$"
.endif

.ifdef SPANISH
Text_UseWaterfall::
	.string "Es una gran cascada.\n"
	.string "¿Quieres usar CASCADA?$"
.else
Text_UseWaterfall::
	.string "It's a large waterfall.\n"
	.string "Would you like to use WATERFALL?$"
.endif

.ifdef SPANISH
Text_MonUsedWaterfall::
	.string "¡{STR_VAR_1} usó CASCADA!$"
.else
Text_MonUsedWaterfall::
	.string "{STR_VAR_1} used WATERFALL.$"
.endif

EventScript_DeepWater::
	lockall
	checkpartymove MOVE_DIVE
	goto_if_eq VAR_RESULT, PARTY_SIZE, EventScript_MayGoUnderwater
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	setfieldeffectargument 0, VAR_RESULT
	setfieldeffectargument 1, 1
	msgbox Text_SeaIsDeepUseDive, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_EndDive
	msgbox Text_MonUsedDive
	dofieldeffect FLDEFF_USE_DIVE
	goto EventScript_EndDive
	end

EventScript_CantDive::
	lockall
EventScript_MayGoUnderwater:
	msgbox Text_MonMayGoUnderwater
EventScript_EndDive:
	releaseall
	end

EventScript_TrySurface::
	lockall
	checkpartymove MOVE_DIVE
	goto_if_eq VAR_RESULT, PARTY_SIZE, EventScript_CantSurface
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	setfieldeffectargument 0, VAR_RESULT
	setfieldeffectargument 1, 1
	msgbox Text_LightFilteringUseDive, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_EndSurface
	msgbox Text_MonUsedDive
	dofieldeffect FLDEFF_USE_DIVE
	goto EventScript_EndSurface
	end

EventScript_CantSurface::
	lockall
	msgbox Text_MonMaySurface, MSGBOX_DEFAULT
	goto EventScript_EndSurface
	end

EventScript_ObstacleCantSurface::
	lockall
	msgbox Text_DiveCantBeUsedHere
EventScript_EndSurface:
	releaseall
	end

.ifdef SPANISH
Text_MonMayGoUnderwater::
	.string "Aquí el mar es profundo. Un POKéMON\n"
	.string "podría sumergirse.$"
.else
Text_MonMayGoUnderwater::
	.string "The sea is deep here. A POKéMON\n"
	.string "may be able to go underwater.$"
.endif

.ifdef SPANISH
Text_SeaIsDeepUseDive::
	.string "Aquí el mar es profundo.\n"
	.string "¿Quieres usar BUCEO?$"
.else
Text_SeaIsDeepUseDive::
	.string "The sea is deep here.\n"
	.string "Would you like to use DIVE?$"
.endif

.ifdef SPANISH
Text_MonUsedDive::
	.string "¡{STR_VAR_1} usó BUCEO!$"
.else
Text_MonUsedDive::
	.string "{STR_VAR_1} used DIVE.$"
.endif

.ifdef SPANISH
Text_MonMaySurface::
	.string "La luz se filtra desde arriba.\n"
	.string "Un POKéMON podría salir a la\l"
	.string "superficie.$"
.else
Text_MonMaySurface::
	.string "Light is filtering down from above.\n"
	.string "A POKéMON may be able to surface.$"
.endif

.ifdef SPANISH
Text_LightFilteringUseDive::
	.string "La luz se filtra desde arriba.\n"
	.string "¿Quieres usar BUCEO?$"
.else
Text_LightFilteringUseDive::
	.string "Light is filtering down from above.\n"
	.string "Would you like to use DIVE?$"
.endif

.ifdef SPANISH
Text_DiveCantBeUsedHere::
	.string "Hay un obstáculo arriba.\n"
	.string "Aquí no se puede usar BUCEO.$"
.else
Text_DiveCantBeUsedHere::
	.string "There is an obstacle above.\n"
	.string "DIVE can't be used here.$"
.endif

EventScript_FailSweetScent::
	msgbox Text_LooksLikeNothingHere, MSGBOX_SIGN
	end

.ifdef SPANISH
Text_LooksLikeNothingHere::
	.string "Parece que aquí no hay nada…$"
.else
Text_LooksLikeNothingHere::
	.string "Looks like there's nothing here…$"
.endif
    
EventScript_EnableAutoRun::
    msgbox AutoRunEnabled MSGBOX_SIGN
    end
.ifdef SPANISH
AutoRunEnabled:
    .string "El Botón R activa o desactiva la\n"
    .string "carrera automática. Ahora está\l"
    .string "activada.$"
.else
AutoRunEnabled:
    .string "Pressing R toggles running by default.\nAuto running is now enabled.$"
.endif