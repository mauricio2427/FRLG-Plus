@ These are event scripts. They should not be moved to C.

#include "constants/global.h"
#include "constants/flags.h"
#include "constants/moves.h"
#include "constants/songs.h"
#include "constants/species.h"
#include "constants/vars.h"
#include "constants/items.h"
#include "constants/region_map_sections.h"
	.include "asm/macros.inc"
	.include "asm/macros/event.inc"
	.include "constants/constants.inc"

	.section .rodata
	
	.align 2
MysteryEventScript_StampCard::
	setvaddress MysteryEventScript_StampCard
	setorcopyvar VAR_RESULT, 1
	specialvar VAR_0x8008, GetMysteryGiftCardStat
	setorcopyvar VAR_RESULT, 0
	specialvar VAR_0x8009, GetMysteryGiftCardStat
	subvar VAR_0x8008, VAR_0x8009
	buffernumberstring STR_VAR_1, VAR_0x8008
	lock
	faceplayer
	vmessage sText_MysteryGiftStampCard
	waitmessage
	waitbuttonpress
	release
	end

.ifdef SPANISH
sText_MysteryGiftStampCard:
	.string "Gracias por usar el sistema de\n"
	.string "TARJETA SELLOS.\p"
	.string "Te faltan {STR_VAR_1} para completar\n"
	.string "tu TARJETA SELLOS.$"
.else
sText_MysteryGiftStampCard:
	.string "Thank you for using the STAMP CARD\n"
	.string "System.\p"
	.string "You have {STR_VAR_1} more to collect to\n"
	.string "fill your STAMP CARD.$"
.endif

MysteryEventScript_SurfPichu::
	setvaddress MysteryEventScript_SurfPichu
	vgoto_if_unset FLAG_MYSTERY_GIFT_DONE, SurfPichu_GiveIfPossible
	returnram

SurfPichu_GiveIfPossible:
	specialvar VAR_EVENT_PICHU_SLOT, CalculatePlayerPartyCount
	vgoto_if_eq VAR_EVENT_PICHU_SLOT, PARTY_SIZE, SurfPichu_FullParty
	setflag FLAG_MYSTERY_GIFT_DONE
	vcall SurfPichu_GiveEgg
	lock
	faceplayer
	vmessage sText_MysteryGiftEgg
	waitmessage
	waitbuttonpress
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	release
	end

SurfPichu_FullParty:
	lock
	faceplayer
	vmessage sText_FullParty
	waitmessage
	waitbuttonpress
	release
	end

SurfPichu_GiveEgg:
	giveegg SPECIES_PICHU
	setmonmodernfatefulencounter VAR_EVENT_PICHU_SLOT
	setmonmetlocation VAR_EVENT_PICHU_SLOT, METLOC_FATEFUL_ENCOUNTER
	vgoto_if_eq VAR_EVENT_PICHU_SLOT, 1, SurfPichu_Slot1
	vgoto_if_eq VAR_EVENT_PICHU_SLOT, 2, SurfPichu_Slot2
	vgoto_if_eq VAR_EVENT_PICHU_SLOT, 3, SurfPichu_Slot3
	vgoto_if_eq VAR_EVENT_PICHU_SLOT, 4, SurfPichu_Slot4
	vgoto_if_eq VAR_EVENT_PICHU_SLOT, 5, SurfPichu_Slot5
	return

SurfPichu_Slot1:
	setmonmove 1, 2, MOVE_SURF
	return

SurfPichu_Slot2:
	setmonmove 2, 2, MOVE_SURF
	return

SurfPichu_Slot3:
	setmonmove 3, 2, MOVE_SURF
	return

SurfPichu_Slot4:
	setmonmove 4, 2, MOVE_SURF
	return

SurfPichu_Slot5:
	setmonmove 5, 2, MOVE_SURF
	return

.ifdef SPANISH
sText_MysteryGiftEgg:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.\p"
	.string "¡El CENTRO POKéMON te hace\n"
	.string "un regalo: un HUEVO POKéMON!\p"
	.string "Cuídalo con amor y cariño.$"
.else
sText_MysteryGiftEgg:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.\p"
	.string "From the POKéMON CENTER we\n"
	.string "have a gift - a POKéMON EGG!\p"
	.string "Please raise it with love and\n"
	.string "kindness.$"
.endif

.ifdef SPANISH
sText_FullParty:
	.string "Vaya, parece que tu equipo\n"
	.string "está lleno.\p"
	.string "Ven a verme cuando hayas dejado\n"
	.string "un POKéMON en el PC.$"
.else
sText_FullParty:
	.string "Oh, your party appears to be full.\p"
	.string "Please come see me after storing\n"
	.string "a POKéMON on a PC.$"
.endif

MysteryEventScript_VisitingTrainer::
	setvaddress MysteryEventScript_VisitingTrainer
	special ValidateEReaderTrainer
	vgoto_if_eq VAR_RESULT, 0, MysteryEventScript_VisitingTrainerArrived
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainer
	waitmessage
	waitbuttonpress
	release
	end

MysteryEventScript_VisitingTrainerArrived:
	lock
	faceplayer
	vmessage sText_MysteryGiftVisitingTrainer_2
	waitmessage
	waitbuttonpress
	release
	end

.ifdef SPANISH
sText_MysteryGiftVisitingTrainer:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.\p"
	.string "Con esta TARJETA MISTERIOSA podrás\n"
	.string "participar en una encuesta en una\l"
	.string "TIENDA POKéMON.\p"
	.string "Usa las encuestas para invitar\n"
	.string "a ENTRENADORES a ARCHI7.\p"
	.string "…Te daré una contraseña secreta\n"
	.string "para una encuesta:\p"
	.string "“DOY NINGUNA\n"
	.string "FORMIDABLE ENTRENADOR”\p"
	.string "Escríbela en una encuesta y envíala\n"
	.string "al SISTEMA DE COMUNICACIÓN\l"
	.string "INALÁMBRICA.$"
.else
sText_MysteryGiftVisitingTrainer:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.\p"
	.string "By holding this WONDER CARD, you\n"
	.string "may take part in a survey at a\l"
	.string "POKéMON MART.\p"
	.string "Use these surveys to invite\n"
	.string "TRAINERS to the SEVII ISLANDS.\p"
	.string "…Let me give you a secret\n"
	.string "password for a survey:\p"
	.string "“GIVE ME\n"
	.string "AWESOME TRAINER”\p"
	.string "Write that in on a survey and send\n"
	.string "it to the WIRELESS\l"
	.string "COMMUNICATION SYSTEM.$"
.endif

.ifdef SPANISH
sText_MysteryGiftVisitingTrainer_2:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.\p"
	.string "Un ENTRENADOR llegó a ARCHI7\n"
	.string "buscándote.\p"
	.string "Esperamos que disfrutes luchando\n"
	.string "contra el ENTRENADOR visitante.\p"
	.string "Puedes invitar a otros ENTRENADORES\n"
	.string "escribiendo otras contraseñas.\p"
	.string "Intenta buscar otras contraseñas\n"
	.string "que funcionen.$"
.else
sText_MysteryGiftVisitingTrainer_2:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.\p"
	.string "A TRAINER has arrived in the SEVII\n"
	.string "ISLANDS looking for you.\p"
	.string "We hope you will enjoy\n"
	.string "battling the visiting TRAINER.\p"
	.string "You may invite other TRAINERS by\n"
	.string "entering other passwords.\p"
	.string "Try looking for other passwords\n"
	.string "that may work.$"
.endif

MysteryEventScript_BattleCard::
	setvaddress MysteryEventScript_BattleCard
	vgoto_if_set FLAG_MYSTERY_GIFT_DONE, MysteryEventScript_BattleCardInfo
	setorcopyvar VAR_RESULT, 2
	specialvar VAR_0x8008, GetMysteryGiftCardStat
	vgoto_if_ne VAR_0x8008, 3, MysteryEventScript_BattleCardInfo
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard_2
	waitmessage
	waitbuttonpress
	giveitem ITEM_POTION
	release
	setflag FLAG_MYSTERY_GIFT_DONE
	end

MysteryEventScript_BattleCardInfo:
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard
	waitmessage
	waitbuttonpress
	release
	end

.ifdef SPANISH
sText_MysteryGiftBattleCountCard:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.\p"
	.string "Tu TARJETA COMBATES registra\n"
	.string "tus combates contra ENTRENADORES\l"
	.string "con la misma TARJETA.\p"
	.string "Busca y lucha contra ENTRENADORES\n"
	.string "que tengan la misma TARJETA que tú.\p"
	.string "Puedes ver la clasificación general\n"
	.string "leyendo las NOTICIAS.\p"
	.string "¡Anímate a probarlo!$"
.else
sText_MysteryGiftBattleCountCard:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.\p"
	.string "Your BATTLE COUNT CARD keeps\n"
	.string "track of your battle record against\l"
	.string "TRAINERS with the same CARD.\p"
	.string "Look for and battle TRAINERS who\n"
	.string "have the same CARD as you.\p"
	.string "You may check the overall rankings\n"
	.string "by reading the NEWS.\p"
	.string "Please do give it a try!$"
.endif

.ifdef SPANISH
sText_MysteryGiftBattleCountCard_2:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.\p"
	.string "¡Felicidades!\p"
	.string "¡Ganaste un premio por vencer\n"
	.string "en tres combates!\p"
	.string "Esperamos que te animes a\n"
	.string "luchar un poco más.$"
.else
sText_MysteryGiftBattleCountCard_2:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.\p"
	.string "Congratulations!\p"
	.string "You have won a prize for winning\n"
	.string "three battles!\p"
	.string "We hope you will be inspired to\n"
	.string "battle some more.$"
.endif

MysteryEventScript_AuroraTicket::
	setvaddress MysteryEventScript_AuroraTicket
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_AURORA_TICKET, AuroraTicket_Obtained
	vgoto_if_set FLAG_FOUGHT_DEOXYS, AuroraTicket_Obtained
	checkitem ITEM_AURORA_TICKET, 1
	vgoto_if_eq VAR_RESULT, TRUE, AuroraTicket_Obtained
	vmessage sText_AuroraTicket1
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_AURORA_TICKET, 1
	vgoto_if_eq VAR_RESULT, FALSE, AuroraTicket_NoBagSpace
	giveitem ITEM_AURORA_TICKET
	setflag FLAG_ENABLE_SHIP_BIRTH_ISLAND
	setflag FLAG_RECEIVED_AURORA_TICKET
	vmessage sText_AuroraTicket2
	waitmessage
	waitbuttonpress
	release
	end

AuroraTicket_NoBagSpace:
	vmessage sText_AuroraTicketNoPlace
	waitmessage
	waitbuttonpress
	release
	end

AuroraTicket_Obtained:
	vmessage sText_AuroraTicketGot
	waitmessage
	waitbuttonpress
	release
	end

.ifdef SPANISH
sText_AuroraTicket1:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.\p"
	.string "Tú debes de ser {PLAYER}.\n"
	.string "Aquí hay un boleto para ti.$"
.else
sText_AuroraTicket1:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.\p"
	.string "You must be {PLAYER}.\n"
	.string "There is a ticket here for you.$"
.endif

.ifdef SPANISH
sText_AuroraTicket2:
	.string "Parece que sirve para el puerto\n"
	.string "de CIUDAD CARMÍN.\p"
	.string "¿Por qué no lo pruebas y ves\n"
	.string "de qué se trata?$"
.else
sText_AuroraTicket2:
	.string "It appears to be for use at the\n"
	.string "VERMILION CITY port.\p"
	.string "Why not give it a try and see what\n"
	.string "it is about?$"
.endif

.ifdef SPANISH
sText_AuroraTicketGot:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.$"
.else
sText_AuroraTicketGot:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.$"
.endif

.ifdef SPANISH
sText_AuroraTicketNoPlace:
	.string "Lo siento, {PLAYER}. El BOLSILLO de\n"
	.string "OBJ. CLAVE de tu MOCHILA está lleno.\p"
	.string "Guarda algo en tu PC y vuelve\n"
	.string "a por esto.$"
.else
sText_AuroraTicketNoPlace:
	.string "Oh, I'm sorry, {PLAYER}. Your BAG's\n"
	.string "KEY ITEMS POCKET is full.\p"
	.string "Please store something on your PC,\n"
	.string "then come back for this.$"
.endif

MysteryEventScript_MysticTicket::
	setvaddress MysteryEventScript_MysticTicket
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_MYSTIC_TICKET, MysticTicket_Obtained
	vgoto_if_set FLAG_FOUGHT_LUGIA, MysticTicket_Obtained
	vgoto_if_set FLAG_FOUGHT_HO_OH, MysticTicket_Obtained
	checkitem ITEM_MYSTIC_TICKET, 1
	vgoto_if_eq VAR_RESULT, TRUE, MysticTicket_Obtained
	vmessage sText_MysticTicket2
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_MYSTIC_TICKET, 1
	vgoto_if_eq VAR_RESULT, FALSE, MysticTicket_NoBagSpace
	giveitem ITEM_MYSTIC_TICKET
	setflag FLAG_ENABLE_SHIP_NAVEL_ROCK
	setflag FLAG_RECEIVED_MYSTIC_TICKET
	vmessage sText_MysticTicket1
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_NoBagSpace:
	vmessage sText_MysticTicketNoPlace
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_Obtained:
	vmessage sText_MysticTicketGot
	waitmessage
	waitbuttonpress
	release
	end

.ifdef SPANISH
sText_MysticTicket2:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.\p"
	.string "Tú debes de ser {PLAYER}.\n"
	.string "Aquí hay un boleto para ti.$"
.else
sText_MysticTicket2:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.\p"
	.string "You must be {PLAYER}.\n"
	.string "There is a ticket here for you.$"
.endif

.ifdef SPANISH
sText_MysticTicket1:
	.string "Parece que sirve para el puerto\n"
	.string "de CIUDAD CARMÍN.\p"
	.string "¿Por qué no lo pruebas y ves\n"
	.string "de qué se trata?$"
.else
sText_MysticTicket1:
	.string "It appears to be for use at the\n"
	.string "VERMILION CITY port.\p"
	.string "Why not give it a try and see what\n"
	.string "it is about?$"
.endif

.ifdef SPANISH
sText_MysticTicketGot:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.$"
.else
sText_MysticTicketGot:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.$"
.endif

.ifdef SPANISH
sText_MysticTicketNoPlace:
	.string "Lo siento, {PLAYER}. El BOLSILLO de\n"
	.string "OBJ. CLAVE de tu MOCHILA está lleno.\p"
	.string "Guarda algo en tu PC y vuelve\n"
	.string "a por esto.$"
.else
sText_MysticTicketNoPlace:
	.string "Oh, I'm sorry, {PLAYER}. Your BAG's\n"
	.string "KEY ITEMS POCKET is full.\p"
	.string "Please store something on your PC,\n"
	.string "then come back for this.$"
.endif

MysteryEventScript_AlteringCave::
	setvaddress MysteryEventScript_AlteringCave
	addvar VAR_ALTERING_CAVE_WILD_SET, 1
	vgoto_if_ne VAR_ALTERING_CAVE_WILD_SET, 10, MysteryEventScript_AlteringCave_
	setvar VAR_ALTERING_CAVE_WILD_SET, 0
MysteryEventScript_AlteringCave_:
	lock
	faceplayer
	vmessage sText_MysteryGiftAlteringCave
	waitmessage
	waitbuttonpress
	release
	end

.ifdef SPANISH
sText_MysteryGiftAlteringCave:
	.string "Gracias por acceder al sistema\n"
	.string "del REGALO MISTERIOSO.\p"
	.string "Últimamente hay rumores de que\n"
	.string "aparecen POKéMON raros.\p"
	.string "Los rumores hablan de la CUEVA\n"
	.string "CAMBIANTE de ISLA AISLADA.\p"
	.string "¿Por qué no vas y compruebas\n"
	.string "si son ciertos?$"
.else
sText_MysteryGiftAlteringCave:
	.string "Thank you for using the MYSTERY\n"
	.string "GIFT System.\p"
	.string "Recently, there have been rumors\n"
	.string "of rare POKéMON appearances.\p"
	.string "The rumors are about ALTERING\n"
	.string "CAVE on OUTCAST ISLAND.\p"
	.string "Why not visit there and check if\n"
	.string "the rumors are indeed true?$"
.endif
