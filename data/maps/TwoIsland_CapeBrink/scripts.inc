TwoIsland_CapeBrink_MapScripts::
	.byte 0

CapeBrink_EventScript_Helena::
	trainerbattle_single TRAINER_PKMN_RANGER_HELENA, CapeBrink_Text_HelenaIntro, CapeBrink_Text_HelenaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, TRUE
	goto_if_eq CapeBrink_EventScript_HelenaRematch
	msgbox CapeBrink_Text_HelenaPostBattle, MSGBOX_AUTOCLOSE
	end

CapeBrink_EventScript_HelenaRematch::
	trainerbattle_rematch TRAINER_PKMN_RANGER_HELENA, CapeBrink_Text_HelenaRematchIntro, CapeBrink_Text_HelenaDefeat
	msgbox CapeBrink_Text_HelenaPostBattle, MSGBOX_AUTOCLOSE
	end

.ifdef SPANISH
CapeBrink_Text_HelenaIntro:
	.string "Estoy limpiando la playa de basura,\n"
	.string "pero puedo hacer un combate rápido.$"
.else
CapeBrink_Text_HelenaIntro:
	.string "I'm combing the beach for litter,\n"
	.string "but I guess I can do a quick battle.$"
.endif

.ifdef SPANISH
CapeBrink_Text_HelenaDefeat:
	.string "¡Me dejaste fuera de combate!$"
.else
CapeBrink_Text_HelenaDefeat:
	.string "I'm all washed up!$"
.endif

.ifdef SPANISH
CapeBrink_Text_HelenaPostBattle:
	.string "Es importante mantener los\n"
	.string "océanos libres de basura.\p"
	.string "Intenta usar cosas reutilizables\n"
	.string "o recargables para tirar menos.$"
.else
CapeBrink_Text_HelenaPostBattle:
	.string "It's important to keep the oceans\n"
	.string "clear of our trash.\p"
	.string "Try to get things that are reusable\n"
	.string "or refillable so you're throwing\l"
	.string "less stuff away.$"
.endif

.ifdef SPANISH
CapeBrink_Text_HelenaRematchIntro:
	.string "¡Buscaba basura en la playa,\n"
	.string "pero encontré a un ENTRENADOR!$"
.else
CapeBrink_Text_HelenaRematchIntro:
	.string "I'm combing the beach for litter,\n"
	.string "but found a TRAINER instead!$"
.endif

CapeBrink_EventScript_Atticus::
	trainerbattle_single TRAINER_COOLTRAINER_ATTICUS, CapeBrink_Text_AtticusIntro, CapeBrink_Text_AtticusDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, TRUE
	goto_if_eq CapeBrink_EventScript_AtticusRematch
	msgbox CapeBrink_Text_AtticusPostBattle, MSGBOX_AUTOCLOSE
	end

CapeBrink_EventScript_AtticusRematch::
	trainerbattle_rematch TRAINER_COOLTRAINER_ATTICUS, CapeBrink_Text_AtticusRematchIntro, CapeBrink_Text_AtticusDefeat
	msgbox CapeBrink_Text_AtticusPostBattle, MSGBOX_AUTOCLOSE
	end

.ifdef SPANISH
CapeBrink_Text_AtticusIntro:
	.string "En ISLA SECUNDA no pasa nada…\n"
	.string "¡Oye, cúrame el aburrimiento\l"
	.string "con un combate!$"
.else
CapeBrink_Text_AtticusIntro:
	.string "TWO ISLAND has absolutely nothing\n"
	.string "going on…\l"
	.string "Hey, cure my boredom with a battle!$"
.endif

.ifdef SPANISH
CapeBrink_Text_AtticusDefeat:
	.string "…Y ya vuelvo a aburrirme…$"
.else
CapeBrink_Text_AtticusDefeat:
	.string "…And now I'm bored again…$"
.endif

.ifdef SPANISH
CapeBrink_Text_AtticusPostBattle:
	.string "Los ENTRENADORES vienen aquí\n"
	.string "a luchar entre ellos.\p"
	.string "Esta isla es tan tranquila que\n"
	.string "no hay mucho más que hacer.$"
.else
CapeBrink_Text_AtticusPostBattle:
	.string "TRAINERS come here to battle\n"
	.string "each other.\p"
	.string "This island is so sleepy that\n"
	.string "there's not much else to do here.$"
.endif

.ifdef SPANISH
CapeBrink_Text_AtticusRematchIntro:
	.string "…Bostezo…\n"
	.string "…Qué aburrido…\p"
	.string "¿Eh, un combate?\n"
	.string "¡Claro! ¡Adelante!$"
.else
CapeBrink_Text_AtticusRematchIntro:
	.string "…Yawn…\n"
	.string "…So bored…\p"
	.string "Oh, a battle?\n"
	.string "You bet! Bring it on!$"
.endif

CapeBrink_EventScript_Deforest::
	trainerbattle_single TRAINER_FISHERMAN_DEFOREST, CapeBrink_Text_DeforestIntro, CapeBrink_Text_DeforestDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, TRUE
	goto_if_eq CapeBrink_EventScript_DeforestRematch
	msgbox CapeBrink_Text_DeforestPostBattle, MSGBOX_AUTOCLOSE
	end

CapeBrink_EventScript_DeforestRematch::
	trainerbattle_rematch TRAINER_FISHERMAN_DEFOREST, CapeBrink_Text_DeforestRematchIntro, CapeBrink_Text_DeforestRematchDefeat
	msgbox CapeBrink_Text_DeforestPostBattle, MSGBOX_AUTOCLOSE
	end

.ifdef SPANISH
CapeBrink_Text_DeforestIntro:
	.string "¡Ay! ¡No pica nada!\p"
	.string "¡Me desquitaré con tus POKéMON!$"
.else
CapeBrink_Text_DeforestIntro:
	.string "Ach! Nothing's biting!\p"
	.string "I'll take my frustration out\n"
	.string "on your POKéMON!$"
.endif

.ifdef SPANISH
CapeBrink_Text_DeforestDefeat:
	.string "¡Como pez fuera del agua!$"
.else
CapeBrink_Text_DeforestDefeat:
	.string "Like a fish out of water!$"
.endif

.ifdef SPANISH
CapeBrink_Text_DeforestPostBattle:
	.string "Con estas corrientes tan rápidas\n"
	.string "es imposible pescar, pero yo\l"
	.string "sigo intentándolo.$"
.else
CapeBrink_Text_DeforestPostBattle:
	.string "These fast-moving currents make it\n"
	.string "impossible to catch fish, but I\l"
	.string "still keep trying.$"
.endif

.ifdef SPANISH
CapeBrink_Text_DeforestRematchIntro:
	.string "¿Quieres otro combate? Claro,\n"
	.string "total, no he pescado nada.$"
.else
CapeBrink_Text_DeforestRematchIntro:
	.string "You want another battle? Sure,\n"
	.string "it's not like I've hooked anything.$"
.endif

.ifdef SPANISH
CapeBrink_Text_DeforestRematchDefeat:
	.string "¿Por qué mi POLIWHIRL no\n"
	.string "evoluciona en POLITOED?$"
.else
CapeBrink_Text_DeforestRematchDefeat:
	.string "Why won't my POLIWHIRL evolve\n"
	.string "into POLITOED?$"
.endif

CapeBrink_EventScript_Spedo::
	trainerbattle_single TRAINER_BIRD_KEEPER_SPEDO, CapeBrink_Text_SpedoIntro, CapeBrink_Text_SpedoDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, TRUE
	goto_if_eq CapeBrink_EventScript_SpedoRematch
	msgbox CapeBrink_Text_SpedoPostBattle, MSGBOX_AUTOCLOSE
	end

CapeBrink_EventScript_SpedoRematch::
	trainerbattle_rematch TRAINER_BIRD_KEEPER_SPEDO, CapeBrink_Text_SpedoRematchIntro, CapeBrink_Text_SpedoDefeat
	msgbox CapeBrink_Text_SpedoPostBattle, MSGBOX_AUTOCLOSE
	end

.ifdef SPANISH
CapeBrink_Text_SpedoIntro:
	.string "Puede que no podamos nadar ni hacer\n"
	.string "SURF, ¡pero mis POKéMON vuelan!$"
.else
CapeBrink_Text_SpedoIntro:
	.string "We may not be able to swim or\n"
	.string "SURF, but my POKéMON sure can FLY!$"
.endif

.ifdef SPANISH
CapeBrink_Text_SpedoDefeat:
	.string "¡Aterrizaje forzoso!$"
.else
CapeBrink_Text_SpedoDefeat:
	.string "Crash landing!$"
.endif

.ifdef SPANISH
CapeBrink_Text_SpedoPostBattle:
	.string "Aunque sea peligroso meterse al\n"
	.string "agua, me divierto pasando el rato\l"
	.string "en la playa.$"
.else
CapeBrink_Text_SpedoPostBattle:
	.string "Even if it's too dangerous to get\n"
	.string "in the water, I still have fun\l"
	.string "hanging out on the beach.$"
.endif

.ifdef SPANISH
CapeBrink_Text_SpedoRematchIntro:
	.string "No se puede nadar ni hacer SURF,\n"
	.string "¡así que divirtámonos luchando!$"
.else
CapeBrink_Text_SpedoRematchIntro:
	.string "Can't swim and can't SURF,\n"
	.string "so let's have fun by battling!$"
.endif

CapeBrink_EventScript_Caspara::
	trainerbattle_single TRAINER_COOLTRAINER_CASPARA, CapeBrink_Text_CasparaIntro, CapeBrink_Text_CasparaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, TRUE
	goto_if_eq CapeBrink_EventScript_CasparaRematch
	msgbox CapeBrink_Text_CasparaPostBattle, MSGBOX_AUTOCLOSE
	end

CapeBrink_EventScript_CasparaRematch::
	trainerbattle_rematch TRAINER_COOLTRAINER_CASPARA, CapeBrink_Text_CasparaRematchIntro, CapeBrink_Text_CasparaDefeat
	msgbox CapeBrink_Text_CasparaPostBattle, MSGBOX_AUTOCLOSE
	end

.ifdef SPANISH
CapeBrink_Text_CasparaIntro:
	.string "¡Oye! ¡Me tapas el sol!\n"
	.string "¡Fuera de aquí, niño!$"
.else
CapeBrink_Text_CasparaIntro:
	.string "Hey! You're in my sun!\n"
	.string "Get out of here, kid!$"
.endif

.ifdef SPANISH
CapeBrink_Text_CasparaDefeat:
	.string "Genial, ahora vete a otro sitio.$"
.else
CapeBrink_Text_CasparaDefeat:
	.string "Great, now go somewhere else.$"
.endif

.ifdef SPANISH
CapeBrink_Text_CasparaPostBattle:
	.string "El sol es muy malo para la piel,\n"
	.string "sobre todo sin protector solar.\p"
	.string "A veces me pregunto si broncearme\n"
	.string "así vale la pena.$"
.else
CapeBrink_Text_CasparaPostBattle:
	.string "The sun is really bad for you,\n"
	.string "especially without sunscreen.\p"
	.string "Sometimes I wonder if tanning\n"
	.string "like this is really worth it.$"
.endif

.ifdef SPANISH
CapeBrink_Text_CasparaRematchIntro:
	.string "No tienes que seguir molestándome,\n"
	.string "esa silla de allí está libre.\p"
	.string "¿Otro combate?\n"
	.string "…Si así te vas, está bien.$"
.else
CapeBrink_Text_CasparaRematchIntro:
	.string "You don't have to keep bothering me,\n"
	.string "that chair over there is free.\p"
	.string "Another battle?\n"
	.string "…If it makes you go away, then fine.$"
.endif

CapeBrink_EventScript_Sedef::
	trainerbattle_single TRAINER_SWIMMER_FEMALE_SEDEF, CapeBrink_Text_SedefIntro, CapeBrink_Text_SedefDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	compare VAR_RESULT, TRUE
	goto_if_eq CapeBrink_EventScript_SedefRematch
	msgbox CapeBrink_Text_SedefPostBattle, MSGBOX_AUTOCLOSE
	end

CapeBrink_EventScript_SedefRematch::
	trainerbattle_rematch TRAINER_SWIMMER_FEMALE_SEDEF, CapeBrink_Text_SedefRematchIntro, CapeBrink_Text_SedefDefeat
	msgbox CapeBrink_Text_SedefPostBattle, MSGBOX_AUTOCLOSE
	end

.ifdef SPANISH
CapeBrink_Text_SedefIntro:
	.string "¡Soy el mejor NADADOR del mundo!\n"
	.string "¡Mira cómo hundo a tus POKéMON!$"
.else
CapeBrink_Text_SedefIntro:
	.string "I'm the best SWIMMER in the world!\n"
	.string "Watch me sink your POKéMON!$"
.endif

.ifdef SPANISH
CapeBrink_Text_SedefDefeat:
	.string "¡Me atrapó la corriente!$"
.else
CapeBrink_Text_SedefDefeat:
	.string "Caught in a riptide!$"
.endif

.ifdef SPANISH
CapeBrink_Text_SedefPostBattle:
	.string "Podría nadar en estas corrientes\n"
	.string "sin problemas, solo que prefiero\l"
	.string "estar tumbado aquí.$"
.else
CapeBrink_Text_SedefPostBattle:
	.string "I could easily swim in these\n"
	.string "currents, I just prefer lying here.$"
.endif

.ifdef SPANISH
CapeBrink_Text_SedefRematchIntro:
	.string "¡Soy el mejor descansando del mundo!\n"
	.string "¡Te venceré mientras duermo!$"
.else
CapeBrink_Text_SedefRematchIntro:
	.string "I'm the best relaxer in the world!\n"
	.string "I'll beat you while snoozing!$"
.endif

CapeBrink_EventScript_Tuber::
	msgbox CapeBrink_Text_Tuber, MSGBOX_NPC
	end

.ifdef SPANISH
CapeBrink_Text_Tuber:
	.string "Esta playa es famosa por atraer\n"
	.string "a ENTRENADORES fuertes de todas\l"
	.string "partes.\p"
	.string "Me gusta ver sus combates\n"
	.string "desde aquí arriba.$"
.else
CapeBrink_Text_Tuber:
	.string "This beach is famous for attracting\n"
	.string "strong TRAINERS from all over.\p"
	.string "I like watching their battles\n"
	.string "from up here.$"
.endif