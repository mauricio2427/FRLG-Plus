EventScript_RepelWoreOff::
	checkitem VAR_LAST_REPEL_USED, 1
	goto_if_eq VAR_RESULT, TRUE, EventScript_UseAnother
	lock
	msgbox Text_RepelWoreOff, MSGBOX_SIGN
	release
	end

EventScript_UseAnother:
	lock
	msgbox Text_UseAnother, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, EventScript_UsedRepel
	release
	end

EventScript_UsedRepel:
	bufferitemname STR_VAR_1, VAR_LAST_REPEL_USED
	playse SE_REPEL
	lock
	msgbox Text_UsedNewRepel, MSGBOX_SIGN
	removeitem VAR_LAST_REPEL_USED, 1
	waitse
	callnative HandleUseExpiredRepel
	release
	end

.ifdef SPANISH
Text_RepelWoreOff::
	.string "El efecto del REPELENTE terminó…$"
.else
Text_RepelWoreOff::
	.string "REPEL's effect wore off…$"
.endif

.ifdef SPANISH
Text_UseAnother::
	.string "¡El efecto del REPELENTE terminó!\n"
	.string "¿Quieres usar otro?$"
.else
Text_UseAnother::
	.string "REPEL's effect wore off!\n"
	.string "Use another?$"
.endif

.ifdef SPANISH
Text_UsedNewRepel::
	.string "{PLAYER} usó\n"
	.string "{STR_VAR_1}.$"
.else
Text_UsedNewRepel::
	.string "{PLAYER} used the\n"
	.string "{STR_VAR_1}.$"
.endif
