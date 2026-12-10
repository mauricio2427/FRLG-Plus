SouthernIsland_Exterior_MapScripts::
	.byte 0

SouthernIsland_Exterior_EventScript_Sign::
	msgbox SouthernIsland_Exterior_Text_Sign, MSGBOX_SIGN
	end

.ifdef SPANISH
SouthernIsland_Exterior_Text_Sign::
	.string "“Quienes ven sus recuerdos\n"
	.string "desvanecerse buscan grabarlos\l"
	.string "en su corazón…”$"
.else
SouthernIsland_Exterior_Text_Sign::
	.string "“Those whose memories fade seek to\n"
	.string "carve them in their hearts…”$"
.endif