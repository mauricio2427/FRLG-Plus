const struct BattleTowerTrainer gBattleTowerTrainers[] =
{
    {
        .trainerClass = FACILITY_CLASS_YOUNGSTER,
        .name = _("ALVIN"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_QUES_EXCL, EC_WORD_ARE, EC_WORD_DARN, EC_WORD_QUES, EC_WORD_HERE_GOES, 0xFFFF},
#else
        .greeting = {
            EC_WORD_ARE,
            EC_WORD_YOU,
            EC_WORD_READY,
            EC_WORD_QUES,
            EC_WORD_HERE_I_COME,
            EC_WORD_EXCL,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BIRD_KEEPER,
        .name = _("DIRK"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_OKAY, EC_WORD_OR, EC_WORD_LISTEN, EC_WORD_HOWEVER, EC_WORD_THEIR, 0xFFFF},
#else
        .greeting = {
            EC_WORD_OKAY,
            EC_WORD_I_AM,
            EC_WORD_GOING,
            EC_WORD_FOR,
            EC_WORD_IT,
            EC_WORD_EXCL,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_LADY,
        .name = _("CYBIL"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_LET_S, EC_WORD_VERY, EC_WORD_FUNNY, EC_WORD_EEK, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_YOU_RE,
            EC_WORD_A,
            EC_WORD_PUSHOVER,
            EC_WORD_LET_S,
            EC_WORD_GET,
            EC_WORD_GOING,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BLACK_BELT,
        .name = _("CHEN"),
        .teamFlags = 0x05,
#ifdef SPANISH
        .greeting = {EC_WORD_JUST, EC_WORD_SPIRIT, EC_WORD_IS, EC_WORD_VERY, EC_WORD_APPROVED, 0xFFFF},
#else
        .greeting = {
            EC_WORD_MY,
            EC_WORD_SPIRIT,
            EC_WORD_IS,
            EC_WORD_ENOUGH,
            EC_WORD_SNORT,
            EC_WORD_ARRGH,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_NINJA_BOY,
        .name = _("YOSHI"),
        .teamFlags = 0x05,
#ifdef SPANISH
        .greeting = {EC_WORD_GO, EC_WORD_TOO_LATE, EC_WORD_POKEMON, EC_WORD_FOE, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_GO,
            EC_WORD_MY,
            EC_WORD_POKEMON,
            EC_WORD_FIGHT,
            EC_WORD_THE,
            EC_WORD_BATTLE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_LASS,
        .name = _("TINA"),
        .teamFlags = 0x0A,
#ifdef SPANISH
        .greeting = {EC_WORD_HOBBY, EC_WORD_IS, EC_WORD_BORING, EC_WORD_EEK, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_STUDY,
            EC_WORD_IS,
            EC_WORD_BORING,
            EC_WORD_LET_S,
            EC_WORD_BATTLE,
            EC_WORD_NOW,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BUG_MANIAC,
        .name = _("COREY"),
        .teamFlags = 0x41,
#ifdef SPANISH
        .greeting = {EC_WORD_HEY_THERE, EC_WORD_GO_EASY, EC_WORD_JUST, EC_WORD_STRONG, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_HEY,
            EC_WORD_I,
            EC_WORD_WILL,
            EC_MOVE2(TRANSFORM),
            EC_WORD_FOR,
            EC_MOVE(STRENGTH),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_FISHERMAN,
        .name = _("GORDON"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_A, EC_WORD_VACATION, EC_WORD_NOW, EC_WORD_DEEP, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_NEED,
            EC_WORD_A,
            EC_WORD_VACATION,
            EC_WORD_RIGHT,
            EC_WORD_NOW,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_TUBER,
        .name = _("ANN"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_WE, EC_WORD_THERE, EC_WORD_LISTEN, EC_WORD_ONLY, EC_WORD_POKEMON, 0xFFFF},
#else
        .greeting = {
            EC_WORD_WE,
            EC_WORD_ALL,
            EC_WORD_ADORE,
            EC_WORD_POKEMON,
            EC_WORD_ABSOLUTELY,
            EC_WORD_TRULY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_POKEFAN_F,
        .name = _("JULIA"),
        .teamFlags = 0x42,
#ifdef SPANISH
        .greeting = {EC_WORD_ISN_T_IT_QUES, EC_WORD_VERY, EC_WORD_SADLY, EC_WORD_QUES_EXCL, EC_WORD_THESE_WERE, EC_WORD_QUES},
#else
        .greeting = {
            EC_WORD_I_AM,
            EC_WORD_A,
            EC_WORD_CUTE,
            EC_WORD_LADY,
            EC_WORD_YES,
            EC_WORD_I_AM,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_GENTLEMAN,
        .name = _("GREGORY"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_OK_QUES, EC_WORD_NITWIT, EC_WORD_MAYBE, EC_WORD_ABOUT, EC_WORD_TODAY, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_THINK,
            EC_WORD_WE,
            EC_WORD_SHOULD,
            EC_WORD_START,
            EC_WORD_TODAY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_CAMPER,
        .name = _("KEITH"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_FROM, EC_WORD_NOW, EC_WORD_LET_S, EC_WORD_JUST, EC_WORD_FRIEND, 0xFFFF},
#else
        .greeting = {
            EC_WORD_YOU_RE,
            EC_WORD_MY,
            EC_WORD_FRIEND,
            EC_WORD_FROM,
            EC_WORD_NOW,
            EC_WORD_ON,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BATTLE_GIRL,
        .name = _("KENDRA"),
        .teamFlags = 0x0A,
#ifdef SPANISH
        .greeting = {EC_WORD_ISN_T_IT_QUES, EC_WORD_MOMENTUM, EC_WORD_QUES_EXCL, EC_WORD_AND, EC_WORD_YOU, EC_WORD_QUES},
#else
        .greeting = {
            EC_WORD_I_AM,
            EC_MOVE(SWIFT),
            EC_WORD_HOW,
            EC_WORD_ABOUT,
            EC_WORD_YOU,
            EC_WORD_QUES,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_HIKER,
        .name = _("DEV"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_GWAHAHAHA, EC_WORD_ABSOLUTELY, EC_WORD_TIMES, EC_WORD_EXCITE, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_WAHAHAHA,
            EC_WORD_I_AM,
            EC_WORD_FEELING,
            EC_WORD_LIKE,
            EC_WORD_IT_S,
            EC_MOVE2(PAY_DAY),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BATTLE_GIRL,
        .name = _("CASSIE"),
        .teamFlags = 0x0A,
#ifdef SPANISH
        .greeting = {EC_WORD_LET_S, EC_WORD_APPROVED, EC_WORD_QUES_EXCL, EC_WORD_THESE_WERE, EC_WORD_QUES, 0xFFFF},
#else
        .greeting = {
            EC_WORD_YOU_RE,
            EC_WORD_STRONG,
            EC_WORD_AREN_T,
            0xFFFF,
            EC_WORD_YOU,
            EC_WORD_QUES,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PSYCHIC_M,
        .name = _("JULIAN"),
        .teamFlags = 0x05,
#ifdef SPANISH
        .greeting = {EC_WORD_HEHEHE, EC_WORD_WHERE, EC_WORD_CAN_T, EC_WORD_WIN, EC_WORD_KID, 0xFFFF},
#else
        .greeting = {
            EC_WORD_FUFUFU,
            0xFFFF,
            EC_WORD_YOU,
            EC_WORD_CAN_T,
            EC_WORD_WIN,
            EC_WORD_KID,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_LASS,
        .name = _("JOYCE"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_DOES, EC_WORD_MUCH, EC_WORD_MISS, EC_WORD_AWFULLY, EC_WORD_IDOL, 0xFFFF},
#else
        .greeting = {
            EC_WORD_BE,
            EC_WORD_KIND,
            EC_WORD_TO,
            EC_WORD_THE,
            EC_WORD_DIGITAL,
            EC_WORD_IDOL,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_GUITARIST,
        .name = _("LES"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_I, EC_WORD_ISN_T_IT_QUES, EC_WORD_BEING, EC_WORD_AND, EC_WORD_YOU, EC_WORD_NORMAL},
#else
        .greeting = {
            EC_WORD_I_AM,
            EC_WORD_GREAT,
            EC_WORD_YOU_RE,
            EC_WORD_JUST,
            EC_WORD_RATHER,
            EC_WORD_OKAY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_RICH_BOY,
        .name = _("CLINTON"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_WHOM, EC_WORD_ROUGH_SKIN, EC_WORD_A, EC_WORD_NATURAL_CURE, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_HAVE,
            EC_WORD_ROUGH_SKIN,
            EC_WORD_I,
            EC_WORD_NEED,
            EC_WORD_NATURAL_CURE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BUG_CATCHER,
        .name = _("LEWIS"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_IS, EC_WORD_CAN_WIN, EC_WORD_QUES_EXCL, EC_WORD_CAN, EC_WORD_WIN, EC_WORD_QUES},
#else
        .greeting = {
            EC_WORD_THIS,
            EC_WORD_IS,
            EC_WORD_EXCITING,
            EC_WORD_CAN,
            EC_WORD_I,
            EC_WORD_WIN,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PICNICKER,
        .name = _("RACHAEL"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_ABSOLUTELY, EC_WORD_LIKE, EC_WORD_WALK, EC_WORD_MISS, EC_WORD_TOO_LATE, EC_WORD_POKEMON},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_LIKE,
            EC_WORD_WALKING,
            EC_WORD_WITH,
            EC_WORD_MY,
            EC_WORD_POKEMON,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_COLLECTOR,
        .name = _("HAROLD"),
        .teamFlags = 0x09,
#ifdef SPANISH
        .greeting = {EC_WORD_OOPS, EC_WORD_TOO_LATE, EC_WORD_POKEMON, EC_WORD_PLUS, EC_WORD_TWIRLING, 0xFFFF},
#else
        .greeting = {
            EC_WORD_HERE,
            EC_WORD_THEY,
            EC_WORD_COME,
            EC_WORD_MY,
            EC_MOVE2(SUPERPOWER),
            EC_WORD_POKEMON,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_TUBER,
        .name = _("KIPP"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_ISN_T_IT_QUES, EC_WORD_FOR_NOW, EC_WORD_GENIUS, EC_WORD_OR, EC_WORD_LISTEN, EC_WORD_WIN},
#else
        .greeting = {
            EC_WORD_I_AM,
            EC_WORD_A,
            EC_WORD_GENIUS,
            EC_WORD_I,
            EC_WORD_SHOULD,
            EC_WORD_WIN,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_KINDLER,
        .name = _("IRWIN"),
        .teamFlags = 0x05,
#ifdef SPANISH
        .greeting = {EC_WORD_RELEASE, EC_WORD_A_TINY_BIT, EC_WORD_POWER, EC_WORD_LIE, EC_WORD_JUST, EC_WORD_FIRE},
#else
        .greeting = {
            EC_WORD_YOU,
            EC_WORD_WILL,
            EC_WORD_BE,
            EC_WORD_FEELING,
            EC_WORD_MY,
            EC_WORD_FIRE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PSYCHIC_F,
        .name = _("EILEEN"),
        .teamFlags = 0x0A,
#ifdef SPANISH
        .greeting = {EC_WORD_WONDER, EC_WORD_LISTEN, EC_WORD_SMITE, EC_WORD_NEAR, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_WILL,
            EC_MOVE(ASTONISH),
            EC_WORD_YOU,
            EC_WORD_IN,
            EC_WORD_BATTLE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SWIMMER_F,
        .name = _("ANNE"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_AROUND, EC_WORD_TIMES, EC_WORD_BUT, EC_WORD_WHERE, EC_WORD_OVER, EC_WORD_WIN},
#else
        .greeting = {
            EC_WORD_SORRY,
            EC_WORD_BUT,
            EC_WORD_YOU,
            EC_WORD_WILL,
            EC_WORD_NOT,
            EC_WORD_WIN,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BATTLE_GIRL,
        .name = _("RUTH"),
        .teamFlags = 0x06,
#ifdef SPANISH
        .greeting = {EC_WORD_NATURALLY, EC_WORD_AREN_T, EC_WORD_APPROVED, EC_WORD_LOOKS, EC_WORD_POKEMON, EC_WORD_FULL},
#else
        .greeting = {
            EC_WORD_A,
            EC_WORD_STRONG,
            EC_WORD_GIRL,
            EC_WORD_WANTS,
            EC_WORD_TOUGH,
            EC_WORD_POKEMON,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_POKEMANIAC,
        .name = _("JEREMY"),
        .teamFlags = 0x40,
#ifdef SPANISH
        .greeting = {EC_WORD_TOO_LATE, EC_WORD_POKEMON, EC_WORD_WAS, EC_WORD_VERY, EC_WORD_LATE, 0xFFFF},
#else
        .greeting = {
            EC_WORD_MY,
            EC_WORD_POKEMON,
            EC_WORD_ARE,
            EC_WORD_COOL,
            EC_WORD_YOURS,
            EC_WORD_CAN_T_WIN,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SAILOR,
        .name = _("TREVOR"),
        .teamFlags = 0x09,
#ifdef SPANISH
        .greeting = {EC_WORD_JUST, EC_WORD_RIVAL, EC_WORD_HAVEN_T, EC_WORD_ELLIPSIS_ELLIPSIS_ELLIPSIS, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_MY,
            EC_WORD_OPPONENT,
            EC_WORD_IS,
            EC_WORD_FINALLY,
            EC_WORD_HERE,
            EC_WORD_EXCELLENT,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PKMN_BREEDER,
        .name = _("COLETTE"),
        .teamFlags = 0x06,
#ifdef SPANISH
        .greeting = {EC_WORD_WILL_BE_HERE, EC_WORD_DISLIKE, EC_WORD_SINCE, EC_WORD_GOURMET, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_AM,
            EC_WORD_HUNGRY,
            EC_MOVE2(POUND),
            EC_WORD_MY,
            EC_MOVE2(BELLY_DRUM),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_HEX_MANIAC,
        .name = _("PAULA"),
        .teamFlags = 0x42,
#ifdef SPANISH
        .greeting = {EC_WORD_EXCL_EXCL, EC_WORD_DOWN, EC_WORD_YET, EC_WORD_ISN_T_IT_QUES, EC_WORD_EXCL, 0xFFFF},
#else
        .greeting = {
            EC_WORD_IT_S,
            EC_WORD_HARD,
            EC_WORD_TO,
            EC_WORD_TAKE,
            EC_WORD_UGLY,
            EC_MOVE(SPITE),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_RUIN_MANIAC,
        .name = _("STANLY"),
        .teamFlags = 0x41,
#ifdef SPANISH
        .greeting = {EC_WORD_ABSOLUTELY, EC_WORD_LIKE, EC_WORD_THAT_S, EC_WORD_ADVENTURE, EC_WORD_AND, EC_WORD_FIGHTS},
#else
        .greeting = {
            EC_WORD_ADVENTURE,
            EC_WORD_AND,
            EC_WORD_BATTLE,
            EC_WORD_ARE,
            EC_WORD_MY,
            EC_WORD_LIKES,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SWIMMER_M,
        .name = _("TROY"),
        .teamFlags = 0x09,
#ifdef SPANISH
        .greeting = {EC_WORD_WHERE, EC_WORD_CAN_T, EC_WORD_LOSS, EC_WORD_MISS, EC_WORD_FOR_NOW, EC_WORD_BOY},
#else
        .greeting = {
            EC_WORD_YOU,
            EC_WORD_CAN_T,
            EC_WORD_LOSE,
            EC_WORD_TO,
            EC_WORD_A,
            EC_WORD_KID,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_YOUNGSTER,
        .name = _("ED"),
        .teamFlags = 0x08,
#ifdef SPANISH
        .greeting = {EC_WORD_POKEMON, EC_WORD_THE, EC_WORD_A_TINY_BIT, EC_WORD_SCHOOL, EC_WORD_SHADY, 0xFFFF},
#else
        .greeting = {
            EC_WORD_POKEMON,
            EC_WORD_DAILY,
            EC_WORD_AT,
            EC_WORD_SCHOOL,
            EC_WORD_IT_S,
            EC_WORD_AWESOME,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PKMN_RANGER_F,
        .name = _("ELLEN"),
        .teamFlags = 0x04,
#ifdef SPANISH
        .greeting = {EC_WORD_QUES_EXCL, EC_WORD_WITH, EC_WORD_LISTEN, EC_WORD_AS_MUCH_AS, EC_WORD_POKEMON, EC_WORD_QUES},
#else
        .greeting = {
            EC_WORD_ARE,
            EC_WORD_YOU,
            EC_WORD_KIND,
            EC_WORD_TO,
            EC_WORD_YOUR,
            EC_WORD_POKEMON,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SWIMMER_M,
        .name = _("ARNIE"),
        .teamFlags = 0x09,
#ifdef SPANISH
        .greeting = {EC_WORD_I, EC_WORD_FIGHT, EC_WORD_MISS, EC_WORD_THEIR, EC_WORD_TOO_LATE, EC_WORD_WHEN_I_WIN},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_BATTLE,
            EC_WORD_SERIOUSLY,
            EC_WORD_BEAUTIFUL,
            EC_WORD_YOU,
            EC_MOVE(DIG),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BLACK_BELT,
        .name = _("HAL"),
        .teamFlags = 0x09,
#ifdef SPANISH
        .greeting = {EC_WORD_SIGH, EC_WORD_WILL_BE_HERE, EC_WORD_DOWNCAST, EC_WORD_SINCE, EC_WORD_ANIME, 0xFFFF},
#else
        .greeting = {
            EC_WORD_BOY,
            EC_WORD_I_AM,
            EC_WORD_TIRED,
            EC_WORD_READY,
            EC_WORD_FOR,
            EC_WORD_SLEEP,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BEAUTY,
        .name = _("LAUREN"),
        .teamFlags = 0x06,
#ifdef SPANISH
        .greeting = {EC_WORD_FOR_NOW, EC_WORD_TRAINER, EC_WORD_MEAN, EC_WORD_YOU, EC_WORD_IS, EC_WORD_CAN_WIN},
#else
        .greeting = {
            EC_WORD_A,
            EC_WORD_TRAINER,
            EC_WORD_LIKE,
            EC_WORD_YOU,
            EC_WORD_IS,
            EC_WORD_EXCITING,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_AROMA_LADY,
        .name = _("STACY"),
        .teamFlags = 0x06,
#ifdef SPANISH
        .greeting = {EC_WORD_QUES_EXCL, EC_WORD_STENCH, EC_WORD_ENOUGH, EC_MOVE(SWEET_SCENT), EC_WORD_QUES, 0xFFFF},
#else
        .greeting = {
            EC_WORD_HAVE,
            EC_WORD_YOU,
            EC_WORD_A,
            EC_WORD_STENCH,
            EC_WORD_OR,
            EC_MOVE(SWEET_SCENT),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_COLLECTOR,
        .name = _("DARYL"),
        .teamFlags = 0x81,
#ifdef SPANISH
        .greeting = {EC_WORD_AWFULLY, EC_WORD_POKEMON, EC_WORD_DASH, EC_WORD_AROUND, EC_WORD_SINCE, 0xFFFF},
#else
        .greeting = {
            EC_WORD_YOUR,
            EC_WORD_POKEMON,
            EC_WORD_ELLIPSIS_ELLIPSIS_ELLIPSIS,
            EC_WORD_I,
            EC_WORD_WANT,
            EC_WORD_IT,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SWIMMER_F,
        .name = _("KATHY"),
        .teamFlags = 0x04,
#ifdef SPANISH
        .greeting = {EC_WORD_TODAY, EC_WORD_ABSOLUTELY, EC_WORD_TALENT, EC_WORD_FEELING, EC_WORD_ABOVE, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_WILL,
            EC_WORD_TRY,
            EC_WORD_MY,
            EC_WORD_BEST,
            EC_WORD_TODAY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PKMN_RANGER_M,
        .name = _("HARRIS"),
        .teamFlags = 0x0C,
#ifdef SPANISH
        .greeting = {EC_WORD_CRIES, EC_WORD_CRIES, EC_WORD_LOL, EC_WORD_EHEHE, EC_MOVE(FAKE_TEARS), 0xFFFF},
#else
        .greeting = {
            EC_WORD_WAAAH,
            EC_WORD_WAAAH,
            EC_WORD_WAAAH,
            EC_WORD_WAAAH,
            EC_WORD_EHEHE,
            EC_MOVE(FAKE_TEARS),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_POKEFAN_M,
        .name = _("GLENN"),
        .teamFlags = 0x80,
#ifdef SPANISH
        .greeting = {EC_WORD_IN, EC_WORD_JUST, EC_WORD_MUSIC, EC_WORD_LIE, EC_WORD_TELEVISION, 0xFFFF},
#else
        .greeting = {
            EC_WORD_LISTEN,
            EC_WORD_TO,
            EC_WORD_MY,
            EC_WORD_LOUSY,
            EC_WORD_ANIME,
            EC_WORD_SONG,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BIKER,
        .name = _("NICO"),
        .teamFlags = 0x04,
#ifdef SPANISH
        .greeting = {EC_WORD_WHERE, EC_WORD_DISAPPOINT, EC_WORD_BELONGS_TO, EC_WORD_NITWIT, EC_WORD_FIGHTS, 0xFFFF},
#else
        .greeting = {
            EC_WORD_DON_T,
            EC_WORD_JUST,
            EC_WORD_BATTLE,
            EC_WORD_DO,
            EC_WORD_SOMETHING,
            EC_WORD_ELSE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_RS_PKMN_BREEDER_M,
        .name = _("BAILEY"),
        .teamFlags = 0x41,
#ifdef SPANISH
        .greeting = {EC_WORD_QUES_EXCL, EC_WORD_ARE, EC_WORD_UNDERSTAND, EC_WORD_QUES, EC_WORD_MOVE, 0xFFFF},
#else
        .greeting = {
            EC_WORD_ARE,
            EC_WORD_YOU,
            EC_WORD_BUSY,
            EC_WORD_GET,
            EC_WORD_WITH,
            EC_WORD_IT,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PARASOL_LADY,
        .name = _("ABBIE"),
        .teamFlags = 0x08,
#ifdef SPANISH
        .greeting = {EC_WORD_A_TINY_BIT, EC_MOVE(MORNING_SUN), EC_WORD_PRAISE, EC_WORD_A_LOT, EC_WORD_POWER, 0xFFFF},
#else
        .greeting = {
            EC_WORD_THE,
            EC_MOVE(MORNING_SUN),
            EC_WORD_HAS,
            EC_WORD_SO,
            EC_WORD_MUCH,
            EC_MOVE(COSMIC_POWER),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_CAMPER,
        .name = _("AL"),
        .teamFlags = 0x0C,
#ifdef SPANISH
        .greeting = {EC_WORD_EEK, EC_WORD_FOR_NOW, EC_WORD_BATTLE, EC_WORD_CAN_WIN, EC_WORD_UH_HUH, 0xFFFF},
#else
        .greeting = {
            EC_WORD_LET_S,
            EC_WORD_HAVE,
            EC_WORD_AN,
            EC_WORD_EXCITING,
            EC_WORD_BATTLE,
            EC_WORD_YEEHAW_EXCL,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_LASS,
        .name = _("PEGGY"),
        .teamFlags = 0x42,
#ifdef SPANISH
        .greeting = {EC_WORD_SINCE, EC_WORD_LIKELY_TO, EC_WORD_A_LITTLE, EC_WORD_LIE, EC_MOVE(GROWTH), 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_WANT,
            EC_WORD_TO,
            EC_WORD_SEE,
            EC_WORD_SOME,
            EC_MOVE(GROWTH),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BEAUTY,
        .name = _("NAOMI"),
        .teamFlags = 0x04,
#ifdef SPANISH
        .greeting = {EC_WORD_BE, EC_WORD_LOWS, EC_WORD_WENT, EC_WORD_BEING, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_IT,
            EC_WORD_WAS,
            EC_WORD_GREAT,
            EC_WORD_TO,
            EC_WORD_BE,
            EC_WORD_YOUNG,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_NINJA_BOY,
        .name = _("KENJI"),
        .teamFlags = 0x0C,
#ifdef SPANISH
        .greeting = {EC_WORD_WHEN, EC_WORD_WHERE, EC_WORD_GIMME, EC_WORD_FIGHTING, EC_WORD_NEAR, 0xFFFF},
#else
        .greeting = {
            EC_WORD_PLEASE,
            0xFFFF,
            EC_WORD_DON_T,
            EC_WORD_BE,
            EC_WORD_MEAN,
            EC_WORD_TO_ME,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BIKER,
        .name = _("ROSS"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_THAN, EC_WORD_JUST, EC_MOVE2(HIDDEN_POWER), 0xFFFF, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_WAKE_UP,
            EC_WORD_MY,
            EC_MOVE2(HIDDEN_POWER),
            EC_WORD_AND,
            EC_MOVE(ASTONISH),
            EC_WORD_ME,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PKMN_RANGER_F,
        .name = _("EDNA"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_THAT_S, EC_WORD_BATTLE_TOWER, EC_WORD_IS, EC_WORD_VERY, EC_WORD_GOES, 0xFFFF},
#else
        .greeting = {
            EC_WORD_BATTLE_TOWER,
            EC_WORD_IS,
            EC_WORD_SO,
            EC_WORD_ENTERTAINING,
            EC_WORD_IT_S,
            EC_WORD_AWESOME,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_RUIN_MANIAC,
        .name = _("ANTON"),
        .teamFlags = 0x41,
#ifdef SPANISH
        .greeting = {EC_WORD_BLEND, EC_WORD_THICK_FAT, EC_WORD_AND, EC_WORD_CHLOROPHYLL, EC_WORD_HMM, 0xFFFF},
#else
        .greeting = {
            EC_WORD_BLEND,
            EC_WORD_THICK_FAT,
            EC_WORD_AND,
            EC_WORD_CHLOROPHYLL,
            EC_WORD_IT_S,
            EC_WORD_TASTY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SWIMMER_M,
        .name = _("MITCH"),
        .teamFlags = 0x81,
#ifdef SPANISH
        .greeting = {EC_WORD_NATURALLY, EC_WORD_AREN_T, EC_WORD_MISS, EC_MOVE(SCARY_FACE), 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_NEXT,
            EC_WORD_A,
            EC_WORD_GIRL,
            EC_WORD_WITH,
            EC_WORD_A,
            EC_MOVE(SCARY_FACE),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_HEX_MANIAC,
        .name = _("ROD"),
        .teamFlags = 0x42,
#ifdef SPANISH
        .greeting = {EC_WORD_SINCE, EC_WORD_FOR_NOW, EC_WORD_BATTLE, EC_WORD_TOUGHNESS, EC_WORD_MMM, 0xFFFF},
#else
        .greeting = {
            EC_WORD_GIMME,
            EC_WORD_A,
            EC_WORD_TOUGH,
            EC_WORD_BATTLE,
            EC_WORD_NOT,
            EC_WORD_WIMPY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BLACK_BELT,
        .name = _("RICH"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_A_TINY_BIT, EC_WORD_WATER, EC_WORD_SHADY, EC_WORD_YES_SIR_EXCL, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_TASTY,
            EC_WORD_WATER,
            EC_WORD_IS,
            EC_WORD_HIP_AND,
            EC_WORD_HAPPENING,
            EC_WORD_YES_SIR_EXCL,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_POKEFAN_M,
        .name = _("DANIEL"),
        .teamFlags = 0x80,
#ifdef SPANISH
        .greeting = {EC_WORD_GWAH, EC_WORD_TOO_LATE, EC_WORD_REAR, EC_WORD_POKEMON, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_GO,
            EC_WORD_FOR,
            EC_WORD_IT,
            EC_WORD_MY,
            EC_WORD_LOVEY_DOVEY,
            EC_WORD_POKEMON,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PSYCHIC_F,
        .name = _("GLORIA"),
        .teamFlags = 0x82,
#ifdef SPANISH
        .greeting = {EC_WORD_FOR_NOW, EC_WORD_BATTLE, EC_WORD_NONE, EC_WORD_EEK, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_LET_S,
            EC_WORD_GET,
            EC_WORD_THIS,
            EC_WORD_FIERY,
            EC_WORD_BATTLE,
            EC_WORD_HAPPENING,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_GUITARIST,
        .name = _("NELSON"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_THAT_S, EC_WORD_MUSIC, EC_WORD_IS, EC_WORD_JUST, EC_WORD_RECEIVED, 0xFFFF},
#else
        .greeting = {
            EC_WORD_MUSIC,
            EC_WORD_IS,
            EC_WORD_MY,
            EC_WORD_ALL,
            EC_WORD_MY,
            EC_WORD_DESTINY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_KINDLER,
        .name = _("FERRIS"),
        .teamFlags = 0x41,
#ifdef SPANISH
        .greeting = {EC_WORD_WAY, EC_WORD_THIS, EC_WORD_IS, EC_WORD_VERY, EC_WORD_ANTICIPATION, 0xFFFF},
#else
        .greeting = {
            EC_WORD_GOOD,
            EC_WORD_IT,
            EC_WORD_IS,
            EC_WORD_SO,
            EC_WORD_VERY,
            EC_WORD_GOOD,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_AROMA_LADY,
        .name = _("AMANDA"),
        .teamFlags = 0x82,
#ifdef SPANISH
        .greeting = {EC_WORD_QUES_EXCL, EC_WORD_DOWN, EC_WORD_TRAINER, EC_WORD_LET_S, EC_WORD_YOU, EC_WORD_QUES},
#else
        .greeting = {
            EC_WORD_WHAT,
            EC_WORD_KIND,
            EC_WORD_OF,
            EC_WORD_TRAINER,
            EC_WORD_ARE,
            EC_WORD_YOU,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SWIMMER_M,
        .name = _("MASON"),
        .teamFlags = 0x10,
#ifdef SPANISH
        .greeting = {EC_WORD_I, EC_WORD_WHERE, EC_WORD_DOES, EC_WORD_LOSS, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_DON_T,
            EC_WORD_KNOW,
            EC_WORD_HOW,
            EC_WORD_TO,
            EC_WORD_LOSE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_DRAGON_TAMER,
        .name = _("NATE"),
        .teamFlags = 0x10,
#ifdef SPANISH
        .greeting = {EC_WORD_ONLY, EC_WORD_POKEMON, EC_WORD_DRAGON, EC_WORD_WAS, EC_WORD_THIN, 0xFFFF},
#else
        .greeting = {
            EC_WORD_DRAGON,
            EC_WORD_POKEMON,
            EC_WORD_ARE,
            EC_WORD_ALL,
            EC_WORD_THE,
            EC_MOVE(RAGE),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_LASS,
        .name = _("MIRIAM"),
        .teamFlags = 0x82,
#ifdef SPANISH
        .greeting = {EC_WORD_LET_S, EC_WORD_EXCITING, EC_WORD_APPROVED, EC_WORD_KTHX_BYE, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_YOU_RE,
            EC_WORD_TOO_STRONG,
            EC_WORD_SERIOUSLY,
            EC_WORD_IT_S,
            EC_WORD_BAD,
            EC_WORD_NEWS,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_POKEMANIAC,
        .name = _("THEO"),
        .teamFlags = 0x40,
#ifdef SPANISH
        .greeting = {EC_WORD_DASH, EC_WORD_JUST, EC_WORD_PLUSH_DOLL, EC_WORD_EVERY, EC_WORD_SILKY, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_ADORE,
            EC_WORD_MY,
            EC_WORD_MEGA,
            EC_WORD_CUTE,
            EC_WORD_PLUSH_DOLL,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SWIMMER_F,
        .name = _("PAMELA"),
        .teamFlags = 0x10,
#ifdef SPANISH
        .greeting = {EC_WORD_I_VE_ARRIVED, EC_WORD_ISN_T_IT_QUES, EC_WORD_AWFULLY, EC_WORD_IDOL, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_HERE_I_COME,
            EC_WORD_I_AM,
            EC_WORD_THE,
            EC_WORD_CUTE,
            EC_MOVE2(WATER_SPORT),
            EC_WORD_IDOL,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_POKEFAN_F,
        .name = _("ALISSA"),
        .teamFlags = 0x20,
#ifdef SPANISH
        .greeting = {EC_WORD_EXCL_EXCL, EC_WORD_DOWN, EC_WORD_BATTLE, EC_WORD_EVERY, EC_WORD_WANDERING, EC_WORD_EXCL},
#else
        .greeting = {
            EC_WORD_IT_S,
            EC_WORD_A,
            EC_WORD_PREPOSTEROUS,
            EC_WORD_MATCH,
            EC_WORD_I_AM,
            EC_WORD_SHOCKED,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_GENTLEMAN,
        .name = _("ARTHUR"),
        .teamFlags = 0x20,
#ifdef SPANISH
        .greeting = {EC_WORD_FOR_NOW, EC_WORD_BATTLE, EC_WORD_VERY, EC_WORD_ANTICIPATION, EC_WORD_WHEN, 0xFFFF},
#else
        .greeting = {
            EC_WORD_PLEASE,
            EC_WORD_GIVE,
            EC_WORD_ME,
            EC_WORD_A,
            EC_WORD_GOOD,
            EC_WORD_BATTLE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SWIMMER_F,
        .name = _("MARCY"),
        .teamFlags = 0x82,
#ifdef SPANISH
        .greeting = {EC_WORD_ISN_T_IT_QUES, EC_WORD_TIGHT, EC_WORD_WHERE, EC_WORD_OVER, EC_WORD_COME_ON, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I_AM,
            EC_WORD_BEAUTIFUL,
            EC_WORD_YOU,
            EC_WORD_CAN_T,
            EC_WORD_BEAT,
            EC_WORD_ME,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_COOLTRAINER_M,
        .name = _("MILLER"),
        .teamFlags = 0x10,
#ifdef SPANISH
        .greeting = {EC_WORD_FIGHT, EC_WORD_RIGHT, EC_WORD_FOREVER, EC_WORD_FAINTED, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_BATTLE,
            EC_WORD_DAILY,
            EC_WORD_I,
            EC_WORD_WON_T,
            EC_WORD_LOSE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BIRD_KEEPER,
        .name = _("OLIVER"),
        .teamFlags = 0x11,
#ifdef SPANISH
        .greeting = {EC_WORD_GIGGLE, EC_WORD_HEHE, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_ELLIPSIS_ELLIPSIS_ELLIPSIS,
            EC_WORD_GIGGLE,
            EC_WORD_ELLIPSIS_ELLIPSIS_ELLIPSIS,
            0xFFFF,
            0xFFFF,
            0xFFFF,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BATTLE_GIRL,
        .name = _("MOLLY"),
        .teamFlags = 0x12,
#ifdef SPANISH
        .greeting = {EC_WORD_YES, EC_WORD_MONDAY, EC_WORD_HOWEVER, EC_WORD_THAT_S, EC_WORD_TOMORROW, 0xFFFF},
#else
        .greeting = {
            EC_WORD_HOW,
            EC_WORD_ARE,
            EC_WORD_YOU,
            EC_WORD_ON,
            EC_WORD_MONDAY,
            EC_WORD_MORNING,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BUG_MANIAC,
        .name = _("JASON"),
        .teamFlags = 0x40,
#ifdef SPANISH
        .greeting = {EC_WORD_POKEMON, EC_WORD_WATER, EC_WORD_WILD, EC_WORD_BUG, EC_WORD_DASH, 0xFFFF},
#else
        .greeting = {
            EC_WORD_WATER,
            EC_WORD_AND,
            EC_WORD_BUG,
            EC_WORD_POKEMON,
            EC_WORD_ARE,
            EC_WORD_GREAT,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BATTLE_GIRL,
        .name = _("AVA"),
        .teamFlags = 0x20,
#ifdef SPANISH
        .greeting = {EC_WORD_QUES_EXCL, EC_WORD_DOWN, EC_WORD_PRESSURE, EC_WORD_QUES, EC_WORD_STATIC, 0xFFFF},
#else
        .greeting = {
            EC_WORD_WHAT,
            EC_WORD_IS,
            EC_WORD_THIS,
            EC_WORD_PRESSURE,
            EC_WORD_ELLIPSIS,
            EC_WORD_STATIC,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_FISHERMAN,
        .name = _("HANK"),
        .teamFlags = 0x10,
#ifdef SPANISH
        .greeting = {EC_WORD_LET_S, EC_WORD_FOR_NOW, EC_WORD_BOY, EC_WORD_WHERE, EC_WORD_CAN_T, EC_WORD_WIN},
#else
        .greeting = {
            EC_WORD_YOU_RE,
            EC_WORD_A,
            EC_WORD_KID,
            EC_WORD_YOU,
            EC_WORD_CAN_T,
            EC_WORD_WIN,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SAILOR,
        .name = _("PETER"),
        .teamFlags = 0x20,
#ifdef SPANISH
        .greeting = {EC_WORD_OK_QUES, EC_WORD_NITWIT, EC_WORD_IS, EC_WORD_LEFT, EC_WORD_TERRIBLE, 0xFFFF},
#else
        .greeting = {
            EC_WORD_IT_S,
            EC_WORD_SERIOUSLY,
            EC_WORD_TERRIBLE,
            EC_WORD_I,
            EC_WORD_REALLY,
            EC_WORD_THINK,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_EXPERT_F,
        .name = _("MINDY"),
        .teamFlags = 0x20,
#ifdef SPANISH
        .greeting = {EC_WORD_HAVE, EC_WORD_THIS_IS_IT_EXCL, EC_WORD_QUES_EXCL, EC_WORD_THESE_WERE, EC_WORD_QUES, 0xFFFF},
#else
        .greeting = {
            EC_WORD_YOU,
            EC_WORD_APPEAR,
            EC_WORD_TO,
            EC_WORD_TRAIN,
            EC_WORD_VERY,
            EC_WORD_WELL,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BUG_MANIAC,
        .name = _("DWIGHT"),
        .teamFlags = 0x11,
#ifdef SPANISH
        .greeting = {EC_WORD_LET_S, EC_WORD_APPROVED, EC_WORD_EXCL_EXCL, EC_WORD_DOWN, EC_WORD_HAS, EC_WORD_EXCL},
#else
        .greeting = {
            EC_WORD_ARE,
            EC_WORD_YOU,
            EC_WORD_STRONG,
            EC_WORD_YOU,
            EC_WORD_ARE,
            EC_WORD_SCARY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PKMN_BREEDER,
        .name = _("REENA"),
        .teamFlags = 0x12,
#ifdef SPANISH
        .greeting = {EC_WORD_ALWAYS, EC_WORD_FAINTED, EC_WORD_OUTSIDE, EC_WORD_TODAY, EC_WORD_WHERE, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_ALWAYS,
            EC_WORD_LOSE,
            EC_WORD_MAYBE,
            EC_WORD_TODAY,
            EC_WORD_ELLIPSIS,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PARASOL_LADY,
        .name = _("MEGAN"),
        .teamFlags = 0x10,
#ifdef SPANISH
        .greeting = {EC_WORD_WHERE, EC_WORD_ABSOLUTELY, EC_WORD_NOT, EC_WORD_AS_IF, EC_MOVE(SCARY_FACE), 0xFFFF},
#else
        .greeting = {
            EC_WORD_DON_T,
            EC_WORD_MAKE,
            EC_WORD_THAT,
            EC_MOVE(SCARY_FACE),
            EC_WORD_AT,
            EC_WORD_ME,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BATTLE_GIRL,
        .name = _("SIERRA"),
        .teamFlags = 0x04,
#ifdef SPANISH
        .greeting = {EC_WORD_PLAYS, EC_WORD_SO, EC_WORD_A_LOT, EC_WORD_WILL_BE_HERE, EC_WORD_BESIDE, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I_VE,
            EC_WORD_RUN,
            EC_WORD_A_LOT,
            EC_WORD_SO,
            EC_WORD_I_AM,
            EC_WORD_HEALTHY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PKMN_RANGER_M,
        .name = _("ARNOLD"),
        .teamFlags = 0x08,
#ifdef SPANISH
        .greeting = {EC_WORD_ABSOLUTELY, EC_WORD_TIMES, EC_WORD_BEING, EC_WORD_SMELL_YA, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I_AM,
            EC_WORD_FEELING,
            EC_WORD_AWESOME,
            EC_WORD_MY,
            EC_WORD_POKEMON,
            EC_WORD_ROCK,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BLACK_BELT,
        .name = _("XIN"),
        .teamFlags = 0x04,
#ifdef SPANISH
        .greeting = {EC_WORD_OH_KAY, EC_WORD_QUES_EXCL, EC_WORD_ARE, EC_WORD_DARN, EC_WORD_QUES, 0xFFFF},
#else
        .greeting = {
            EC_WORD_HOO_HAH,
            EC_WORD_ARE,
            EC_WORD_YOU,
            EC_WORD_READY,
            EC_WORD_TO,
            EC_WORD_ROCK,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_COOLTRAINER_F,
        .name = _("KELLY"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_ANOTHER, EC_WORD_OVER, EC_WORD_COME_ON, EC_WORD_KID, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_YOU,
            EC_WORD_COULDN_T,
            EC_WORD_BEAT,
            EC_WORD_ME,
            EC_WORD_EVER,
            EC_WORD_KID,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_COLLECTOR,
        .name = _("VANCE"),
        .teamFlags = 0x80,
#ifdef SPANISH
        .greeting = {EC_WORD_POKEMON, EC_WORD_HOWEVER, EC_WORD_THEIR, EC_WORD_AM, EC_WORD_WAAAH, 0xFFFF},
#else
        .greeting = {
            EC_WORD_POKEMON,
            EC_WORD_ALL,
            EC_WORD_OVER,
            EC_WORD_THE,
            EC_WORD_PLACE,
            EC_WORD_WOWEE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_SWIMMER_M,
        .name = _("TOBY"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_THIS, EC_WORD_WHERE, EC_WORD_IS, EC_WORD_FOR_NOW, EC_WORD_CHILD_S_PLAY, 0xFFFF},
#else
        .greeting = {
            EC_WORD_THIS,
            EC_WORD_ISN_T,
            EC_WORD_SPORTS,
            EC_WORD_IT_S,
            EC_WORD_A,
            EC_WORD_BATTLE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_GENTLEMAN,
        .name = _("NORTON"),
        .teamFlags = 0x20,
#ifdef SPANISH
        .greeting = {EC_WORD_WHOM, EC_WORD_NITWIT, EC_WORD_WIN, EC_WORD_FORGIVE, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_HAVE,
            EC_WORD_TO,
            EC_WORD_WIN,
            EC_WORD_PLEASE,
            EC_WORD_LOSE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BATTLE_GIRL,
        .name = _("ZOE"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_WHOM, EC_WORD_HAS, EC_WORD_DOES, EC_WORD_MUCH, EC_WORD_WHEN, 0xFFFF},
#else
        .greeting = {
            EC_WORD_THIS,
            EC_WORD_IS,
            EC_WORD_SCARY,
            EC_WORD_PLEASE,
            EC_WORD_BE,
            EC_WORD_NICE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_BEAUTY,
        .name = _("EMMA"),
        .teamFlags = 0x20,
#ifdef SPANISH
        .greeting = {EC_WORD_HEY_THERE, EC_WORD_WHERE, EC_WORD_ESCAPE, 0xFFFF, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_DON_T,
            EC_WORD_YOU,
            EC_MOVE(FLAIL),
            EC_WORD_YOU,
            EC_WORD_CAN_T,
            EC_MOVE(WITHDRAW),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_HIKER,
        .name = _("VINCE"),
        .teamFlags = 0x04,
#ifdef SPANISH
        .greeting = {EC_WORD_UH_HUH, EC_WORD_UH_HUH, EC_WORD_EXCL_EXCL, EC_WORD_IN, EC_WORD_EXCL, 0xFFFF},
#else
        .greeting = {
            EC_WORD_YAHOO,
            EC_WORD_YAHOO,
            EC_WORD_ARE,
            EC_WORD_YOU,
            EC_WORD_LISTENING,
            EC_WORD_QUES,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_EXPERT_M,
        .name = _("MARV"),
        .teamFlags = 0x10,
#ifdef SPANISH
        .greeting = {EC_WORD_WEAK, EC_WORD_LISTEN, EC_WORD_FIGHTS, EC_WORD_LIE, EC_WORD_WHY, EC_WORD_CORRECT},
#else
        .greeting = {
            EC_WORD_LEARN,
            EC_WORD_TO,
            EC_WORD_BATTLE,
            EC_WORD_THE,
            EC_WORD_CORRECT,
            EC_WORD_WAY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_RS_PKMN_BREEDER_M,
        .name = _("TODD"),
        .teamFlags = 0x40,
#ifdef SPANISH
        .greeting = {EC_WORD_AWFULLY, EC_WORD_WHY, EC_WORD_LIE, EC_WORD_FIGHTS, EC_WORD_IS, EC_WORD_HIGHS},
#else
        .greeting = {
            EC_WORD_THE,
            EC_WORD_WAY,
            EC_WORD_YOU,
            EC_WORD_BATTLE,
            EC_WORD_IT_S,
            EC_WORD_CHILD_S_PLAY,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_GUITARIST,
        .name = _("GAVIN"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_OH_YEAH, EC_WORD_OH_YEAH, EC_WORD_OH_YEAH, EC_WORD_DASH, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_BABY,
            EC_WORD_BABY,
            EC_WORD_BABY,
            EC_WORD_ROCK,
            EC_WORD_ME,
            EC_WORD_HARD,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_PSYCHIC_M,
        .name = _("QUINN"),
        .teamFlags = 0x08,
#ifdef SPANISH
        .greeting = {EC_WORD_WHERE, EC_WORD_ESCAPE, EC_WORD_LIE, EC_WORD_JUST, EC_WORD_STICKY_HOLD, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_HAVE,
            EC_WORD_A,
            EC_WORD_STICKY_HOLD,
            EC_WORD_ON,
            EC_WORD_YOU,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_COOLTRAINER_F,
        .name = _("JENN"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_SEARCH, EC_WORD_FOR_NOW, EC_WORD_TRAINER, EC_WORD_VERY, EC_WORD_APPROVED, 0xFFFF},
#else
        .greeting = {
            EC_WORD_I_AM,
            EC_WORD_ON,
            EC_WORD_A,
            EC_WORD_TOUGH,
            EC_WORD_TRAINER,
            EC_WORD_SEARCH,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_EXPERT_M,
        .name = _("JOEL"),
        .teamFlags = 0x10,
#ifdef SPANISH
        .greeting = {EC_WORD_ANYWHERE, EC_WORD_THE, EC_WORD_AS_MUCH_AS, EC_WORD_POKEMON, EC_WORD_AND, EC_WORD_WINS},
#else
        .greeting = {
            EC_WORD_BELIEVE,
            EC_WORD_IN,
            EC_WORD_YOUR,
            EC_WORD_POKEMON,
            EC_WORD_AND,
            EC_WORD_WIN,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_DRAGON_TAMER,
        .name = _("KYLE"),
        .teamFlags = 0x0C,
#ifdef SPANISH
        .greeting = {EC_WORD_ABSOLUTELY, EC_WORD_LIKE, EC_WORD_NATURALLY, EC_WORD_AREN_T, EC_WORD_MISS, EC_MOVE2(FORESIGHT)},
#else
        .greeting = {
            EC_WORD_I,
            EC_WORD_LIKE,
            EC_WORD_A,
            EC_WORD_GIRL,
            EC_WORD_WITH,
            EC_MOVE2(FORESIGHT),
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_COOLTRAINER_M,
        .name = _("BRET"),
        .teamFlags = 0x01,
#ifdef SPANISH
        .greeting = {EC_WORD_RELEASE, EC_WORD_JUST, EC_WORD_POWER, EC_WORD_AND, EC_WORD_AFTER, 0xFFFF},
#else
        .greeting = {
            EC_WORD_TAKE,
            EC_WORD_MY,
            EC_WORD_OVERWHELMING,
            EC_WORD_POWER,
            EC_WORD_AND,
            EC_WORD_DISAPPEAR,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_EXPERT_F,
        .name = _("CARRIE"),
        .teamFlags = 0x10,
#ifdef SPANISH
        .greeting = {EC_WORD_TRAINER, EC_WORD_BETTER, EC_WORD_NITWIT, EC_WORD_LET_S, EC_WORD_BECOMES, 0xFFFF},
#else
        .greeting = {
            EC_WORD_TRAINER,
            EC_WORD_I,
            EC_WORD_SEE,
            EC_WORD_YOU,
            EC_WORD_ARE,
            EC_WORD_CAPABLE,
        },
#endif
    },
    {
        .trainerClass = FACILITY_CLASS_LADY,
        .name = _("GILLIAN"),
        .teamFlags = 0x02,
#ifdef SPANISH
        .greeting = {EC_WORD_GWAH, EC_WORD_SENSE, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF},
#else
        .greeting = {
            EC_WORD_COME_ON,
            EC_WORD_SHOW,
            EC_WORD_ME,
            EC_WORD_AN,
            EC_WORD_EXCELLENT,
            EC_WORD_TIME,
        },
#endif
    },
};
