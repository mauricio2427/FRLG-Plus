SafariZone_NorthEast_MapScripts::
	.byte 0

SafariZone_NorthEast_EventScript_AreaSign::
	msgbox SafariZone_NorthEast_Text_AreaSign, MSGBOX_SIGN
	end

.ifdef SPANISH
SafariZone_NorthEast_Text_AreaSign::
	.string "ZONA 5$"
.else
SafariZone_NorthEast_Text_AreaSign::
	.string "AREA 5$"
.endif

SafariZone_NorthEast_EventScript_RoughTerrainSign::
	msgbox SafariZone_NorthEast_Text_RoughTerrainSign, MSGBOX_SIGN
	end

.ifdef SPANISH
SafariZone_NorthEast_Text_RoughTerrainSign::
	.string "¡AVISO!\p"
	.string "¡Terreno accidentado más adelante!\n"
	.string "¡Ten cuidado al explorar!$"
.else
SafariZone_NorthEast_Text_RoughTerrainSign::
	.string "NOTICE!\p"
	.string "Rough terrain ahead!\n"
	.string "Exercise caution while exploring!$"
.endif