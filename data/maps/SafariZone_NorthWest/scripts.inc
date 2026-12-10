SafariZone_NorthWest_MapScripts::
	.byte 0

SafariZone_NorthWest_EventScript_RestHouseSign::
	msgbox SafariZone_NorthWest_Text_RestHouseSign, MSGBOX_SIGN
	end

.ifdef SPANISH
SafariZone_NorthWest_Text_RestHouseSign::
	.string "CASA DE DESCANSO\n"
	.string "¡Recupera pasos aquí dentro!$"
.else
SafariZone_NorthWest_Text_RestHouseSign::
	.string "REST HOUSE\n"
	.string "Fill up on steps inside!$"
.endif

SafariZone_NorthWest_EventScript_AreaSign::
	msgbox SafariZone_NorthWest_Text_AreaSign, MSGBOX_SIGN
	end

.ifdef SPANISH
SafariZone_NorthWest_Text_AreaSign::
	.string "ZONA 4$"
.else
SafariZone_NorthWest_Text_AreaSign::
	.string "AREA 4$"
.endif