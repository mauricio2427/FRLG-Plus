@ TODO: sin traducir
PewterCity_Gym_Text_BrockIntro::
    .string "So, you're here. I'm BROCK.\n"
    .string "I'm PEWTER's GYM LEADER.\p"
    .string "My rock-hard willpower is evident\n"
    .string "even in my POKéMON.\p"
    .string "My POKéMON are all rock hard, and\n"
    .string "have true-grit determination.\p"
    .string "That's right - my POKéMON are all\n"
    .string "the ROCK type!\p"
    .string "Fuhaha! You're going to challenge\n"
    .string "me knowing that you'll lose?\p"
    .string "That's the TRAINER's honor that\n"
    .string "compels you to challenge me.\p"
    .string "Fine, then!\n"
    .string "Show me your best!{PLAY_BGM}{MUS_ENCOUNTER_GYM_LEADER}$"

@ NOTE: This defeat text actually causes a buffer overflow. It's too long for the gDisplayedStringBattle
@ buffer that it's put into, and it stomps all over the gBattleTextBuffs after, as well as the otherwise
@ unused array after that, sFlickerArray. Perhaps that's the reason why said array exists.
@ TODO: sin traducir
PewterCity_Gym_Text_BrockDefeat::
    .string "I took you for granted, and so\n"
    .string "I lost.\p"
    .string "As proof of your victory, I confer\n"
    .string "on you this…the official POKéMON\l"
    .string "LEAGUE BOULDERBADGE.\p"
    .string "{FONT_NORMAL}{PLAYER} received the BOULDERBADGE\n"
    .string "from BROCK!{PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}\p"
    .string "{FONT_MALE}Just having the BOULDERBADGE makes\n"
    .string "your POKéMON more powerful.\p"
    .string "It also enables the use of the\n"
    .string "move FLASH outside of battle.\p"
    .string "Of course, a POKéMON must know the\n"
    .string "move FLASH to use it.$"

PewterCity_Gym_Text_TakeThisWithYou::
    .string "¡Espera!\n"
    .string "¡Lleva esto contigo!$"

PewterCity_Gym_Text_ReceivedTM39FromBrock::
    .string "¡{PLAYER} obtuvo la MT39\n"
    .string "de manos de BROCK!$"

@ TODO: sin traducir
PewterCity_Gym_Text_ExplainTM39::
    .string "A TM, Technical Machine, contains a\n"
    .string "technique for POKéMON.\p"
    .string "Using a TM teaches the move it\n"
    .string "contains to a POKéMON.\p"
    .string "A TM is good forever, it can be\n"
    .string "used as many times as you want.\p"
    .string "Anyways…\n"
    .string "TM39 contains ROCK TOMB.\p"
    .string "It hurls boulders at the foe and\n"
    .string "lowers its SPEED.$"

PewterCity_Gym_Text_BrockPostBattle::
    .string "¡En el mundo hay todo tipo de\n"
    .string "ENTRENADORES!\p"
    .string "¡Pareces ser muy hábil\n"
    .string "entrenando POKéMON!\p"
    .string "¡Vete al GIMNASIO de CELESTE y\n"
    .string "pon a prueba tus habilidades!$"

PewterCity_Gym_Text_DontHaveRoomForThis::
    .string "¡No tienes lugar para esto!$"

PewterCity_Gym_Text_LiamIntro::
    .string "¡Alto ahí, enclenque!\p"
    .string "¡Todavía estás a años luz de retar\n"
    .string "a BROCK!$"

PewterCity_Gym_Text_LiamDefeat::
    .string "¡Vaya!\p"
    .string "¡Años luz no son tiempo!\n"
    .string "¡Miden distancia!$"

PewterCity_Gym_Text_LiamPostBattle::
    .string "¡Eres bastante fuerte, pero no\n"
    .string "tanto como BROCK!$"

PewterCity_Gym_Text_LetMeTakeYouToTheTop::
    .string "¡Puedo decirte lo que necesitas\n"
    .string "para ser un campeón de POKéMON!\p"
    .string "¡No soy ENTRENADOR, pero puedo\n"
    .string "decirte cómo ganar!\p"
    .string "¡Déjame que te lleve a la\n"
    .string "victoria!$"

PewterCity_Gym_Text_LetsGetHappening::
    .string "¡Muy bien!\n"
    .string "¡Allá vamos!$"

PewterCity_Gym_Text_TryDifferentPartyOrders::
    .string "¡El 1.{SUPER_ER} POKéMON que sale a luchar\n"
    .string "es el primero de la LISTA\l"
    .string "de los POKéMON!\p"
    .string "¡Cambiar el orden de los POKéMON\n"
    .string "podría facilitarte las cosas\l"
    .string "en combate!$"

PewterCity_Gym_Text_ItsFreeLetsGetHappening::
    .string "¡Es gratis!\n"
    .string "¡Vamos!$"

PewterCity_Gym_Text_YoureChampMaterial::
    .string "¡Lo sabía!\n"
    .string "¡Tienes talento!$"

PewterCity_Gym_Text_GymStatue::
    .string "LÍDER del GIMNASIO POKéMON\n"
    .string "de PLATEADA: BROCK\p"
    .string "ENTRENADOR GANADOR:\n"
    .string "{RIVAL}$"

PewterCity_Gym_Text_GymStatuePlayerWon::
    .string "LÍDER del GIMNASIO POKéMON\n"
    .string "de PLATEADA: BROCK\p"
    .string "ENTRENADORES GANADORES:\n"
    .string "{RIVAL} y {PLAYER}$"

