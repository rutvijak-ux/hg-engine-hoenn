#include "../include/constants/pokemon_nickname.h"
#include "../include/trainer_data.h"

const TrainerData sTrainerData[] = {
    [0] = {
        .name = "-",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_ETHAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = 0,
            .battleType = SINGLE_BATTLE,
        },
    },

    [1] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_TORCHIC,
                .ballSeal = 0,
            },
        },
    },

    [2] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_TORCHIC,
                .ballSeal = 0,
            },
        },
    },

    [3] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_MUDKIP,
                .ballSeal = 0,
            },
        },
    },

    [4] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_MUDKIP,
                .ballSeal = 0,
            },
        },
    },

    [5] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_TREECKO,
                .ballSeal = 0,
            },
        },
    },

    [6] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_TREECKO,
                .ballSeal = 0,
            },
        },
    },

    [7] = {
        .name = "Calvin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_POOCHYENA,
                .ballSeal = 0,
            },
        },
    },

    [8] = {
        .name = "Rick",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 4,
                .species = SPECIES_WURMPLE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 4,
                .species = SPECIES_CATERPIE,
                .ballSeal = 0,
            },
        },
    },

    [9] = {
        .name = "Tiana",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 4,
                .species = SPECIES_BUNNELBY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 4,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
        },
    },

    [10] = {
        .name = "Allen",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 4,
                .species = SPECIES_ZIGZAGOON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 3,
                .species = SPECIES_STARLY,
                .ballSeal = 0,
            },
        },
    },

    [11] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 9,
                .species = SPECIES_PURRLOIN,
                .ballSeal = 0,
            },
        },
    },

    [12] = {
        .name = "Lyle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 3,
                .species = SPECIES_WURMPLE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 3,
                .species = SPECIES_SCATTERBUG,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 3,
                .species = SPECIES_WURMPLE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 3,
                .species = SPECIES_KRICKETOT,
                .ballSeal = 0,
            },
        },
    },

    [13] = {
        .name = "James",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_NINCADA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_VENIPEDE,
                .ballSeal = 0,
            },
        },
    },

    [14] = {
        .name = "Ivan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 7,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
        },
    },

    [15] = {
        .name = "Billy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_BIDOOF,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 7,
                .species = SPECIES_SEEDOT,
                .ballSeal = 0,
            },
        },
    },

    [16] = {
        .name = "Haley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_LOTAD,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
        },
    },

    [17] = {
        .name = "Winston",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_RICH_BOY,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 7,
                .species = SPECIES_LILLIPUP,
                .ballSeal = 0,
            },
        },
    },

    [18] = {
        .name = "Cindy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LADY,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 7,
                .species = SPECIES_GLAMEOW,
                .ballSeal = 0,
            },
        },
    },

    [19] = {
        .name = "Gina & Mia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TWINS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_SEEDOT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_LOTAD,
                .ballSeal = 0,
            },
        },
    },

    [20] = {
        .name = "Darian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 9,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
        },
    },

    [21] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_LOTAD,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_TORCHIC,
                .ballSeal = 0,
            },
        },
    },

    [22] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_LOTAD,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_TORCHIC,
                .ballSeal = 0,
            },
        },
    },

    [23] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_MUDKIP,
                .ballSeal = 0,
            },
        },
    },

    [24] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_MUDKIP,
                .ballSeal = 0,
            },
        },
    },

    [25] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_TREECKO,
                .ballSeal = 0,
            },
        },
    },

    [26] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_TREECKO,
                .ballSeal = 0,
            },
        },
    },

    [27] = {
        .name = "Josh",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 10,
                .species = SPECIES_ROGGENROLA,
                .ballSeal = 0,
            },
        },
    },

    [28] = {
        .name = "Tommy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 120,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_GEODUDE,
                .ballSeal = 0,
            },
            {
                .ivs = 120,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_DWEBBLE,
                .ballSeal = 0,
            },
        },
    },

    [29] = {
        .name = "Marc",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 130,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_GEODUDE,
                .ballSeal = 0,
            },
            {
                .ivs = 130,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_ROGGENROLA,
                .ballSeal = 0,
            },
        },
    },

    [30] = {
        .name = "Roxanne",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_ROXANNE,
            .items = { ITEM_POTION, ITEM_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_ROGGENROLA,
                .item = ITEM_NONE,
                .moves = { MOVE_MUD_SLAP, MOVE_SAND_ATTACK, MOVE_HARDEN, MOVE_ROCK_TOMB },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_ANORITH,
                .item = ITEM_NONE,
                .moves = { MOVE_FURY_CUTTER, MOVE_ROCK_BLAST, MOVE_HARDEN, MOVE_SAND_ATTACK },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_LILEEP,
                .item = ITEM_NONE,
                .moves = { MOVE_ACID, MOVE_INGRAIN, MOVE_CONFUSE_RAY, MOVE_ROCK_TOMB },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_NOSEPASS,
                .item = ITEM_ORAN_BERRY,
                .moves = { MOVE_BLOCK, MOVE_HARDEN, MOVE_THUNDER_WAVE, MOVE_ROCK_TOMB },
                .ballSeal = 0,
            },
        },
    },

    [31] = {
        .name = "Joey",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 7,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 9,
                .species = SPECIES_TIMBURR,
                .ballSeal = 0,
            },
        },
    },

    [32] = {
        .name = "Jose",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_WURMPLE,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_SEWADDLE,
                .ballSeal = 0,
            },
        },
    },

    [33] = {
        .name = "Jerry",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 9,
                .species = SPECIES_RALTS,
                .ballSeal = 0,
            },
        },
    },

    [34] = {
        .name = "Clark",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_GEODUDE,
                .ballSeal = 0,
            },
        },
    },

    [35] = {
        .name = "Janice",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 9,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [36] = {
        .name = "Karen",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 9,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
        },
    },

    [37] = {
        .name = "Sarah",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LADY,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_LOTAD,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_PURRLOIN,
                .ballSeal = 0,
            },
        },
    },

    [38] = {
        .name = "Dawson",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_RICH_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_ZIGZAGOON,
                .moves = { MOVE_GROWL, MOVE_TACKLE, MOVE_SAND_ATTACK, MOVE_TAIL_WHIP },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = MON_WITH_FORM(SPECIES_MEOWTH, 1),
                .moves = { MOVE_GROWL, MOVE_FAKE_OUT, MOVE_FEINT, MOVE_SCRATCH },
                .ballSeal = 0,
            },
        },
    },

    [39] = {
        .name = "Devan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_GEODUDE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_ROGGENROLA,
                .ballSeal = 0,
            },
        },
    },

    [40] = {
        .name = "Johnson",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 8,
                .species = SPECIES_BIDOOF,
                .ballSeal = 0,
            },
        },
    },

    [41] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_PURRLOIN,
                .ballSeal = 0,
            },
        },
    },

    [42] = {
        .name = "Mike",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_GEODUDE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_ROGGENROLA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
        },
    },

    [43] = {
        .name = "Takao",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 127,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
        },
    },

    [44] = {
        .name = "Jocelyn",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 127,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
        },
    },

    [45] = {
        .name = "Laura",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_MIENFOO,
                .ballSeal = 0,
            },
        },
    },

    [46] = {
        .name = "Brenden",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_TIMBURR,
                .ballSeal = 0,
            },
        },
    },

    [47] = {
        .name = "Cristian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
        },
    },

    [48] = {
        .name = "Lilith",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_PANCHAM,
                .ballSeal = 0,
            },
        },
    },

    [49] = {
        .name = "Brawly",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_BRAWLY,
            .items = { ITEM_SUPER_POTION, ITEM_SUPER_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_MACHOP,
                .item = ITEM_NONE,
                .moves = { MOVE_KNOCK_OFF, MOVE_LOW_KICK, MOVE_FOCUS_ENERGY, MOVE_BULK_UP },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_TIMBURR,
                .item = ITEM_NONE,
                .moves = { MOVE_LOW_KICK, MOVE_ROCK_THROW, MOVE_FOCUS_ENERGY, MOVE_BULK_UP },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MEDITITE,
                .item = ITEM_NONE,
                .moves = { MOVE_FOCUS_PUNCH, MOVE_LIGHT_SCREEN, MOVE_REFLECT, MOVE_CONFUSION },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_MAKUHITA,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_ARM_THRUST, MOVE_FAKE_OUT, MOVE_FORCE_PALM, MOVE_BULK_UP },
                .ballSeal = 0,
            },
        },
    },

    [50] = {
        .name = "Huey",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
        },
    },

    [51] = {
        .name = "Edmond",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
        },
    },

    [52] = {
        .name = "Ricky",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TUBER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_ZIGZAGOON,
                .ballSeal = 0,
            },
        },
    },

    [53] = {
        .name = "Lola",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TUBER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_AZURILL,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_POLIWAG,
                .ballSeal = 0,
            },
        },
    },

    [54] = {
        .name = "Chandler",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TUBER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
        },
    },

    [55] = {
        .name = "Hailey",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TUBER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_SQUIRTLE,
                .ballSeal = 0,
            },
        },
    },

    [56] = {
        .name = "Dwayne",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_TIMBURR,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
        },
    },

    [57] = {
        .name = "Johanna",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_FINNEON,
                .ballSeal = 0,
            },
        },
    },

    [58] = {
        .name = "Simon",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TUBER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_AZURILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [59] = {
        .name = "Austina",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TUBER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [60] = {
        .name = "Gwen",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TUBER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_BUIZEL,
                .ballSeal = 0,
            },
        },
    },

    [61] = {
        .name = "Carter",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
    },

    [62] = {
        .name = "Mel & Paul",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNG_COUPLE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_DUSTOX,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_BEAUTIFLY,
                .ballSeal = 0,
            },
        },
    },

    [63] = {
        .name = "Elijah",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SKARMORY,
                .ballSeal = 0,
            },
        },
    },

    [64] = {
        .name = "David",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [65] = {
        .name = "Alice",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_GOLDEEN,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_FINNEON,
                .ballSeal = 0,
            },
        },
    },

    [66] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [67] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_CROAGUNK,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [68] = {
        .name = "Archie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_AQUA_LEADER_ARCHIE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_ZUBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_INKAY,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [69] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_COMBUSKEN,
                .ballSeal = 0,
            },
        },
    },

    [70] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_COMBUSKEN,
                .ballSeal = 0,
            },
        },
    },

    [71] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_MARSHTOMP,
                .ballSeal = 0,
            },
        },
    },

    [72] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_MARSHTOMP,
                .ballSeal = 0,
            },
        },
    },

    [73] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_GROVYLE,
                .ballSeal = 0,
            },
        },
    },

    [74] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_GROVYLE,
                .ballSeal = 0,
            },
        },
    },

    [75] = {
        .name = "Edward",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_ABRA,
                .ballSeal = 0,
            },
        },
    },

    [76] = {
        .name = "Jaclyn",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_GOTHITA,
                .ballSeal = 0,
            },
        },
    },

    [77] = {
        .name = "Edwin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_COLLECTOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_NUZLEAF,
                .ballSeal = 0,
            },
        },
    },

    [78] = {
        .name = "Dale",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_FINNEON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [79] = {
        .name = "Jacob",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CYCLIST_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_VOLTORB,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_VOLTORB,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_MAGNEMITE,
                .ballSeal = 0,
            },
        },
    },

    [80] = {
        .name = "Anthony",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CYCLIST_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_MAGNEMITE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_BLITZLE,
                .ballSeal = 0,
            },
        },
    },

    [81] = {
        .name = "Benjamin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CYCLIST_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_MAGNEMITE,
                .ballSeal = 0,
            },
        },
    },

    [82] = {
        .name = "Jasmine",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CYCLIST_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_MAGNEMITE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_MAGNEMITE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 6,
                .species = SPECIES_VOLTORB,
                .ballSeal = 0,
            },
        },
    },

    [83] = {
        .name = "Abigail",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CYCLIST_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_BLITZLE,
                .ballSeal = 0,
            },
        },
    },

    [84] = {
        .name = "Isabel",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_POKEFAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_PLUSLE,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_MINUN,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [85] = {
        .name = "Timmy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_ARON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 13,
                .species = SPECIES_ELECTRIKE,
                .ballSeal = 0,
            },
        },
    },

    [86] = {
        .name = "Kaleb",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_POKEFAN_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_MINUN,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_PACHIRISU,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [87] = {
        .name = "Joseph",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GUITARIST,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_SHINX,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_VOLTORB,
                .ballSeal = 0,
            },
        },
    },

    [88] = {
        .name = "Alyssa",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CYCLIST_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_DODUO,
                .ballSeal = 0,
            },
        },
    },

    [89] = {
        .name = "Daisy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_AROMA_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
        },
    },

    [90] = {
        .name = "Amy & Liv",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TWINS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_PLUSLE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_MINUN,
                .ballSeal = 0,
            },
        },
    },

    [91] = {
        .name = "Andrew",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 10,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_FINNEON,
                .ballSeal = 0,
            },
        },
    },

    [92] = {
        .name = "Miguel",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_POKEFAN_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_SKITTY,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [93] = {
        .name = "Marcos",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GUITARIST,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_ELEKID,
                .ballSeal = 0,
            },
        },
    },

    [94] = {
        .name = "Rhett",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
        },
    },

    [95] = {
        .name = "Pete",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
        },
    },

    [96] = {
        .name = "Isabelle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [97] = {
        .name = "Sally",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_PETILIL,
                .ballSeal = 0,
            },
        },
    },

    [98] = {
        .name = "Eddie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_ZIGZAGOON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_PATRAT,
                .ballSeal = 0,
            },
        },
    },

    [99] = {
        .name = "Robin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_SKITTY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [100] = {
        .name = "Wally",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_WALLY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 30,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_RALTS,
                .ballSeal = 0,
            },
        },
    },

    [101] = {
        .name = "Kirk",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GUITARIST,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_ELECTRIKE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_SHINX,
                .ballSeal = 0,
            },
        },
    },

    [102] = {
        .name = "Shawn",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_GUITARIST,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = MON_WITH_FORM(SPECIES_VOLTORB, 1),
                .moves = { MOVE_BULLET_SEED, MOVE_ROLLOUT, MOVE_SCREECH, MOVE_CHARGE_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MAGNEMITE,
                .moves = { MOVE_SUPERSONIC, MOVE_THUNDER_WAVE, MOVE_ELECTRO_BALL, MOVE_GYRO_BALL },
                .ballSeal = 0,
            },
        },
    },

    [103] = {
        .name = "Ben",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_JOLTIK,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_GULPIN,
                .ballSeal = 0,
            },
        },
    },

    [104] = {
        .name = "Vivian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_PANCHAM,
                .ballSeal = 0,
            },
        },
    },

    [105] = {
        .name = "Angelo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_ILLUMISE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_VOLBEAT,
                .ballSeal = 0,
            },
        },
    },

    [106] = {
        .name = "Wattson",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_WATTSON,
            .items = { ITEM_SUPER_POTION, ITEM_SUPER_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_EMOLGA,
                .item = ITEM_NONE,
                .moves = { MOVE_QUICK_ATTACK, MOVE_AERIAL_ACE, MOVE_THUNDER_WAVE, MOVE_SHOCK_WAVE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_FLAAFFY,
                .item = ITEM_NONE,
                .moves = { MOVE_TAKE_DOWN, MOVE_COTTON_SPORE, MOVE_THUNDER_WAVE, MOVE_SHOCK_WAVE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_LUXIO,
                .item = ITEM_NONE,
                .moves = { MOVE_SPARK, MOVE_BITE, MOVE_ROAR, MOVE_SHOCK_WAVE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_MAGNETON,
                .item = ITEM_NONE,
                .moves = { MOVE_SUPERSONIC, MOVE_THUNDER_WAVE, MOVE_GYRO_BALL, MOVE_SHOCK_WAVE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_MANECTRIC,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_QUICK_ATTACK, MOVE_THUNDER_WAVE, MOVE_HOWL, MOVE_SHOCK_WAVE },
                .ballSeal = 0,
            },
        },
    },

    [107] = {
        .name = "Isaac",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_BREEDER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_WHISMUR,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_BIDOOF,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_ARON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_POOCHYENA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_PIDOVE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
        },
    },

    [108] = {
        .name = "Lydia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_BREEDER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_SKITTY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_FINNEON,
                .ballSeal = 0,
            },
        },
    },

    [109] = {
        .name = "Dylan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_JOGGER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_DODUO,
                .ballSeal = 0,
            },
        },
    },

    [110] = {
        .name = "Maria",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_BLITZLE,
                .ballSeal = 0,
            },
        },
    },

    [111] = {
        .name = "Derek",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_VIVILLON,
                .ballSeal = 0,
            },
        },
    },

    [112] = {
        .name = "Anna & Meg",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SR_AND_JR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_BUNNELBY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
        },
    },

    [113] = {
        .name = "Melina",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_DODUO,
                .ballSeal = 0,
            },
        },
    },

    [114] = {
        .name = "Brandi",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_RALTS,
                .ballSeal = 0,
            },
        },
    },

    [115] = {
        .name = "Aisha",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
        },
    },

    [116] = {
        .name = "Rose",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_AROMA_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_CHERUBI,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
        },
    },

    [117] = {
        .name = "Wade",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
        },
    },

    [118] = {
        .name = "Dalton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GUITARIST,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_MAGNEMITE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_WHISMUR,
                .ballSeal = 0,
            },
        },
    },

    [119] = {
        .name = "Deandre",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_ZIGZAGOON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_ARON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_SHINX,
                .ballSeal = 0,
            },
        },
    },

    [120] = {
        .name = "Ted",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_RALTS,
                .ballSeal = 0,
            },
        },
    },

    [121] = {
        .name = "Paul",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_ODDISH,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
        },
    },

    [122] = {
        .name = "Georgia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_BEAUTIFLY,
                .ballSeal = 0,
            },
        },
    },

    [123] = {
        .name = "Victor",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_POKEFAN_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 25,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_TAILLOW,
                .item = ITEM_NONE,
                .ballSeal = 0,
            },
            {
                .ivs = 25,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_FLETCHLING,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 25,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_ZIGZAGOON,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [124] = {
        .name = "Victoria",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_POKEFAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 14,
                .species = SPECIES_GLOOM,
                .item = ITEM_NONE,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_BULBASAUR,
                .item = ITEM_NONE,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_ROSELIA,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [125] = {
        .name = "Vivi",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [126] = {
        .name = "Vicky",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_EXPERT_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MIENFOO,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
        },
    },

    [127] = {
        .name = "Travis",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_SANDSHREW,
                .ballSeal = 0,
            },
        },
    },

    [128] = {
        .name = "Irene",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [129] = {
        .name = "Daisuke",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
        },
    },

    [130] = {
        .name = "Wilton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_SUPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_ELECTRIKE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_BUIZEL,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
        },
    },

    [131] = {
        .name = "Brooke",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_SUPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_PANSAGE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_PANSEAR,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_PANPOUR,
                .ballSeal = 0,
            },
        },
    },

    [132] = {
        .name = "Hayden",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
        },
    },

    [133] = {
        .name = "Bianca",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_FOONGUS,
                .ballSeal = 0,
            },
        },
    },

    [134] = {
        .name = "Tyron",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_HIPPOPOTAS,
                .ballSeal = 0,
            },
        },
    },

    [135] = {
        .name = "Celina",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_AROMA_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 10,
                .species = SPECIES_BUDEW,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
        },
    },

    [136] = {
        .name = "Celia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
        },
    },

    [137] = {
        .name = "Bryan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_RUIN_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_DRILBUR,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
        },
    },

    [138] = {
        .name = "Branden",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_TAILLOW,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_NUZLEAF,
                .ballSeal = 0,
            },
        },
    },

    [139] = {
        .name = "Drew",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_CUBONE,
                .ballSeal = 0,
            },
        },
    },

    [140] = {
        .name = "Heidi",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_DRILBUR,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_BALTOY,
                .ballSeal = 0,
            },
        },
    },

    [141] = {
        .name = "Beau",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_BALTOY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_SANDILE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_STUNFISK,
                .ballSeal = 0,
            },
        },
    },

    [142] = {
        .name = "Becky",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_HIPPOPOTAS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [143] = {
        .name = "Dusty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_RUIN_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
        },
    },

    [144] = {
        .name = "Gabby & Ty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_INTERVIEWERS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MAGNEMITE,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_WHISMUR,
                .ballSeal = 0,
            },
        },
    },

    [145] = {
        .name = "Gabby & Ty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_INTERVIEWERS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_MAGNEMITE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_LOUDRED,
                .ballSeal = 0,
            },
        },
    },

    [146] = {
        .name = "Gabby & Ty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_INTERVIEWERS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_MAGNETON,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_LOUDRED,
                .ballSeal = 0,
            },
        },
    },

    [147] = {
        .name = "Gabby & Ty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_INTERVIEWERS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_MAGNETON,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_LOUDRED,
                .ballSeal = 0,
            },
        },
    },

    [148] = {
        .name = "Gabby & Ty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_INTERVIEWERS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_MAGNETON,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_LOUDRED,
                .ballSeal = 0,
            },
        },
    },

    [149] = {
        .name = "Gabby & Ty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_INTERVIEWERS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_MAGNEZONE,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_EXPLOUD,
                .ballSeal = 0,
            },
        },
    },

    [150] = {
        .name = "Brice",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_TIMBURR,
                .ballSeal = 0,
            },
        },
    },

    [151] = {
        .name = "Trent",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_GEODUDE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_ROGGENROLA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_ONIX,
                .ballSeal = 0,
            },
        },
    },

    [152] = {
        .name = "Larry",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_NUZLEAF,
                .ballSeal = 0,
            },
        },
    },

    [153] = {
        .name = "Carol",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_TAILLOW,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
        },
    },

    [154] = {
        .name = "Bryant",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
        },
    },

    [155] = {
        .name = "Shayla",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_AROMA_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_FOONGUS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
        },
    },

    [156] = {
        .name = "Jaylen",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_TRAPINCH,
                .ballSeal = 0,
            },
        },
    },

    [157] = {
        .name = "Dillon",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_ARON,
                .ballSeal = 0,
            },
        },
    },

    [158] = {
        .name = "Madeline",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PARASOL_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_PANSEAR,
                .ballSeal = 0,
            },
        },
    },

    [159] = {
        .name = "Lao",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_NINJA_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = 0,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_CROAGUNK,
                .ballSeal = 0,
            },
        },
    },

    [160] = {
        .name = "Lung",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_NINJA_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = 0,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_KOFFING,
                .moves = { MOVE_SMOG, MOVE_SMOKESCREEN, MOVE_CLEAR_SMOG, MOVE_ASSURANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_NINJASK,
                .moves = { MOVE_SAND_ATTACK, MOVE_SCRATCH, MOVE_SCREECH, MOVE_AGILITY },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = MON_WITH_FORM(SPECIES_SNEASEL, 1),
                .moves = { MOVE_ROCK_SMASH, MOVE_TAUNT, MOVE_QUICK_ATTACK, MOVE_METAL_CLAW },
                .ballSeal = 0,
            },
        },
    },

    [161] = {
        .name = "Tori & Tia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TWINS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_SPINDA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_SPINDA,
                .ballSeal = 0,
            },
        },
    },

    [162] = {
        .name = "Sophie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
        },
    },

    [163] = {
        .name = "Coby",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_SKARMORY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_FLETCHINDER,
                .ballSeal = 0,
            },
        },
    },

    [164] = {
        .name = "Lawrence",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_BALTOY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_DRILBUR,
                .ballSeal = 0,
            },
        },
    },

    [165] = {
        .name = "Wyatt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_POKE_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_ARON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_AXEW,
                .ballSeal = 0,
            },
        },
    },

    [166] = {
        .name = "Lenny",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = MON_WITH_FORM(SPECIES_GEODUDE, 1),
                .moves = { MOVE_ROCK_POLISH, MOVE_ROLLOUT, MOVE_SPARK, MOVE_ROCK_THROW },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MACHOP,
                .moves = { MOVE_FOCUS_ENERGY, MOVE_REVENGE, MOVE_LOW_SWEEP, MOVE_KNOCK_OFF },
                .ballSeal = 0,
            },
        },
    },

    [167] = {
        .name = "Lucas",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_ROGGENROLA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [168] = {
        .name = "Shane",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_SANDSHREW,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_NUZLEAF,
                .ballSeal = 0,
            },
        },
    },

    [169] = {
        .name = "Nancy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_BUIZEL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
        },
    },

    [170] = {
        .name = "Steve",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_POKE_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_ARON,
                .ballSeal = 0,
            },
        },
    },

    [171] = {
        .name = "Bernie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_SLUGMA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
        },
    },

    [172] = {
        .name = "Claude",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 17,
                .species = SPECIES_GOLDEEN,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_BARBOACH,
                .ballSeal = 0,
            },
        },
    },

    [173] = {
        .name = "Nolan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_BARBOACH,
                .ballSeal = 0,
            },
        },
    },

    [174] = {
        .name = "Tyra & Ivy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SR_AND_JR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_GRAVELER,
                .ballSeal = 0,
            },
        },
    },

    [175] = {
        .name = "Angelina",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [176] = {
        .name = "Charlotte",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_NUZLEAF,
                .ballSeal = 0,
            },
        },
    },

    [177] = {
        .name = "Kai",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_TYMPOLE,
                .ballSeal = 0,
            },
        },
    },

    [178] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [179] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_SANDILE,
                .ballSeal = 0,
            },
        },
    },

    [180] = {
        .name = "Tabitha",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAGMA_ADMIN_TABITHA,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_POOCHYENA,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
        },
    },

    [181] = {
        .name = "Maxie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAGMA_LEADER_MAXIE,
            .items = { ITEM_SUPER_POTION, ITEM_SUPER_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_MIGHTYENA,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_GOLBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_CAMERUPT,
                .ballSeal = 0,
            },
        },
    },

    [182] = {
        .name = "Shelby",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_EXPERT_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
        },
    },

    [183] = {
        .name = "Melissa",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [184] = {
        .name = "Sheila",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
        },
    },

    [185] = {
        .name = "Shirley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_PANSEAR,
                .ballSeal = 0,
            },
        },
    },

    [186] = {
        .name = "Sawyer",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_GEODUDE,
                .ballSeal = 0,
            },
        },
    },

    [187] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_HOUNDOUR,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [188] = {
        .name = "Eric",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_GEODUDE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_BALTOY,
                .ballSeal = 0,
            },
        },
    },

    [189] = {
        .name = "Diana",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_PETILIL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_SWABLU,
                .ballSeal = 0,
            },
        },
    },

    [190] = {
        .name = "Ethan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = MON_WITH_FORM(SPECIES_ZIGZAGOON, 1),
                .moves = { MOVE_SNARL, MOVE_HEADBUTT, MOVE_BABY_DOLL_EYES, MOVE_PIN_MISSILE },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_STARAVIA,
                .moves = { MOVE_QUICK_ATTACK, MOVE_WING_ATTACK, MOVE_DOUBLE_TEAM, MOVE_ENDEAVOR },
                .ballSeal = 0,
            },
        },
    },

    [191] = {
        .name = "Julio",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CYCLIST_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_MAGNEMITE,
                .ballSeal = 0,
            },
        },
    },

    [192] = {
        .name = "Autumn",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_FOONGUS,
                .ballSeal = 0,
            },
        },
    },

    [193] = {
        .name = "Cole",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [194] = {
        .name = "Axle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
        },
    },

    [195] = {
        .name = "Keegan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 120,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_SLUGMA,
                .ballSeal = 0,
            },
        },
    },

    [196] = {
        .name = "Danielle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_MONFERNO,
                .ballSeal = 0,
            },
        },
    },

    [197] = {
        .name = "Gerald",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_LITLEO,
                .ballSeal = 0,
            },
        },
    },

    [198] = {
        .name = "Jace",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_MAGBY,
                .ballSeal = 0,
            },
        },
    },

    [199] = {
        .name = "Jeff",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_HEATMOR,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_PANSEAR,
                .ballSeal = 0,
            },
        },
    },

    [200] = {
        .name = "Eli",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_PONYTA,
                .ballSeal = 0,
            },
        },
    },

    [201] = {
        .name = "Flannery",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_FLANNERY,
            .items = { ITEM_HYPER_POTION, ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_NUMEL,
                .item = ITEM_NONE,
                .moves = { MOVE_OVERHEAT, MOVE_AMNESIA, MOVE_BULLDOZE, MOVE_SUNNY_DAY },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = MON_WITH_FORM(SPECIES_GROWLITHE, 1),
                .item = ITEM_NONE,
                .moves = { MOVE_ROCK_SLIDE, MOVE_BITE, MOVE_FIRE_FANG, MOVE_OVERHEAT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_BRAIXEN,
                .item = ITEM_NONE,
                .moves = { MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYBEAM, MOVE_OVERHEAT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_CAMERUPT,
                .item = ITEM_NONE,
                .moves = { MOVE_OVERHEAT, MOVE_TACKLE, MOVE_SUNNY_DAY, MOVE_ATTRACT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 30,
                .species = SPECIES_TORKOAL,
                .item = ITEM_WHITE_HERB,
                .moves = { MOVE_OVERHEAT, MOVE_SOLAR_BEAM, MOVE_BODY_SLAM, MOVE_ATTRACT },
                .ballSeal = 0,
            },
        },
    },

    [202] = {
        .name = "Justin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_KECLEON,
                .ballSeal = 0,
            },
        },
    },

    [203] = {
        .name = "Martha",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_SKITTY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_SWABLU,
                .ballSeal = 0,
            },
        },
    },

    [204] = {
        .name = "Alan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_GEODUDE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_NOSEPASS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_GRAVELER,
                .ballSeal = 0,
            },
        },
    },

    [205] = {
        .name = "Randall",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
        },
    },

    [206] = {
        .name = "Parker",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_SPINDA,
                .ballSeal = 0,
            },
        },
    },

    [207] = {
        .name = "George",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_SLAKOTH,
                .item = ITEM_SITRUS_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [208] = {
        .name = "Berke",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_VIGOROTH,
                .ballSeal = 0,
            },
        },
    },

    [209] = {
        .name = "Mary",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_DELCATTY,
                .ballSeal = 0,
            },
        },
    },

    [210] = {
        .name = "Alexia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_AUDINO,
                .ballSeal = 0,
            },
        },
    },

    [211] = {
        .name = "Jody",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_ZANGOOSE,
                .ballSeal = 0,
            },
        },
    },

    [212] = {
        .name = "Norman",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_NORMAN,
            .items = { ITEM_HYPER_POTION, ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_SPINDA,
                .item = ITEM_NONE,
                .moves = { MOVE_TEETER_DANCE, MOVE_PSYBEAM, MOVE_FACADE, MOVE_ENCORE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_AMBIPOM,
                .item = ITEM_NONE,
                .moves = { MOVE_SWIFT, MOVE_SAND_ATTACK, MOVE_FACADE, MOVE_AGILITY },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_LINOONE,
                .item = ITEM_NONE,
                .moves = { MOVE_SLASH, MOVE_HONE_CLAWS, MOVE_FACADE, MOVE_HEADBUTT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_FURFROU,
                .item = ITEM_NONE,
                .moves = { MOVE_HEADBUTT, MOVE_BITE, MOVE_FACADE, MOVE_BABY_DOLL_EYES },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SLAKING,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_COUNTER, MOVE_YAWN, MOVE_FACADE, MOVE_THROAT_CHOP },
                .ballSeal = 0,
            },
        },
    },

    [213] = {
        .name = "Timothy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_EXPERT_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_HARIYAMA,
                .ballSeal = 0,
            },
        },
    },

    [214] = {
        .name = "Koichi",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_GURDURR,
                .ballSeal = 0,
            },
        },
    },

    [215] = {
        .name = "Nob",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
        },
    },

    [216] = {
        .name = "Cyndy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_RIOLU,
                .ballSeal = 0,
            },
        },
    },

    [217] = {
        .name = "Hector",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_COLLECTOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_ZANGOOSE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_SEVIPER,
                .ballSeal = 0,
            },
        },
    },

    [218] = {
        .name = "Kyra",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_BLITZLE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_DODRIO,
                .ballSeal = 0,
            },
        },
    },

    [219] = {
        .name = "Jaiden",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_NINJA_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_NINJASK,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_GULPIN,
                .ballSeal = 0,
            },
        },
    },

    [220] = {
        .name = "Alix",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_KADABRA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_KIRLIA,
                .ballSeal = 0,
            },
        },
    },

    [221] = {
        .name = "Helene",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MIENFOO,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
        },
    },

    [222] = {
        .name = "Marlene",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_ESPURR,
                .ballSeal = 0,
            },
        },
    },

    [223] = {
        .name = "Foster",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_RUIN_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_DRILBUR,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
        },
    },

    [224] = {
        .name = "Luis",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [225] = {
        .name = "Dominik",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
        },
    },

    [226] = {
        .name = "Beverly",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [227] = {
        .name = "Imani",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [228] = {
        .name = "Josue",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_STARAVIA,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
        },
    },

    [229] = {
        .name = "Andres",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_RUIN_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SANDSHREW,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_DRILBUR,
                .ballSeal = 0,
            },
        },
    },

    [230] = {
        .name = "Elliot",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 10,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 7,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 10,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
        },
    },

    [231] = {
        .name = "Ned",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 11,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
        },
    },

    [232] = {
        .name = "Douglas",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
        },
    },

    [233] = {
        .name = "Kyla",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [234] = {
        .name = "Darrin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
        },
    },

    [235] = {
        .name = "Tony",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [236] = {
        .name = "Denise",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_GOLDEEN,
                .ballSeal = 0,
            },
        },
    },

    [237] = {
        .name = "Beth",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_FINNEON,
                .ballSeal = 0,
            },
        },
    },

    [238] = {
        .name = "Lisa & Ray",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SIS_AND_BRO,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_GOLDEEN,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SKRELP,
                .ballSeal = 0,
            },
        },
    },

    [239] = {
        .name = "Camron",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [240] = {
        .name = "Jerome",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
    },

    [241] = {
        .name = "Matthew",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [242] = {
        .name = "Tara",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_CLAUNCHER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [243] = {
        .name = "Missy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_GOLDEEN,
                .ballSeal = 0,
            },
        },
    },

    [244] = {
        .name = "Carolina",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_MANECTRIC,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_MANECTRIC,
                .ballSeal = 0,
            },
        },
    },

    [245] = {
        .name = "Cory",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_BINACLE,
                .ballSeal = 0,
            },
        },
    },

    [246] = {
        .name = "Charlie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TUBER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [247] = {
        .name = "Duncan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SPHEAL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_GURDURR,
                .ballSeal = 0,
            },
        },
    },

    [248] = {
        .name = "Demetrius",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_ZIGZAGOON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SHINX,
                .ballSeal = 0,
            },
        },
    },

    [249] = {
        .name = "Thalia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_CLAUNCHER,
                .ballSeal = 0,
            },
        },
    },

    [250] = {
        .name = "Kira & Dan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNG_COUPLE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_VOLBEAT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_ILLUMISE,
                .ballSeal = 0,
            },
        },
    },

    [251] = {
        .name = "Jani",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TUBER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = 0,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [252] = {
        .name = "Garrison",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_RUIN_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
        },
    },

    [253] = {
        .name = "Barny",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SKRELP,
                .ballSeal = 0,
            },
        },
    },

    [254] = {
        .name = "Perry",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
        },
    },

    [255] = {
        .name = "Chester",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_PIDOVE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
        },
    },

    [256] = {
        .name = "Cora",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
        },
    },

    [257] = {
        .name = "Yuji",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_GURDURR,
                .ballSeal = 0,
            },
        },
    },

    [258] = {
        .name = "Paula",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_BRELOOM,
                .ballSeal = 0,
            },
        },
    },

    [259] = {
        .name = "Brent",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_SURSKIT,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_BURMY,
                .ballSeal = 0,
            },
        },
    },

    [260] = {
        .name = "Donald",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_VIVILLON,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 24,
                .species = SPECIES_BEAUTIFLY,
                .ballSeal = 0,
            },
        },
    },

    [261] = {
        .name = "Taylor",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_BEEDRILL,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_VENOMOTH,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_DUSTOX,
                .ballSeal = 0,
            },
        },
    },

    [262] = {
        .name = "Doug",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_SCYTHER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_YANMA,
                .ballSeal = 0,
            },
        },
    },

    [263] = {
        .name = "Greg",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_KARRABLAST,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SHELMET,
                .ballSeal = 0,
            },
        },
    },

    [264] = {
        .name = "Kent",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_NINJASK,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_YANMA,
                .ballSeal = 0,
            },
        },
    },

    [265] = {
        .name = "Jackson",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_RANGER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_BRELOOM,
                .ballSeal = 0,
            },
        },
    },

    [266] = {
        .name = "Catherine",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_RANGER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_GLOOM,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
        },
    },

    [267] = {
        .name = "Hugh",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
        },
    },

    [268] = {
        .name = "Phil",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
        },
    },

    [269] = {
        .name = "Yasu",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_NINJA_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_NINJASK,
                .ballSeal = 0,
            },
        },
    },

    [270] = {
        .name = "Takashi",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_NINJA_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_NINJASK,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_CROAGUNK,
                .ballSeal = 0,
            },
        },
    },

    [271] = {
        .name = "Hideo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_NINJA_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
        },
    },

    [272] = {
        .name = "Chris",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 20,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_FEEBAS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [273] = {
        .name = "Fabian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GUITARIST,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MANECTRIC,
                .ballSeal = 0,
            },
        },
    },

    [274] = {
        .name = "Dayton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SLUGMA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_PANSEAR,
                .ballSeal = 0,
            },
        },
    },

    [275] = {
        .name = "Rachel",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PARASOL_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_FINNEON,
                .ballSeal = 0,
            },
        },
    },

    [276] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_COMBUSKEN,
                .ballSeal = 0,
            },
        },
    },

    [277] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_COMBUSKEN,
                .ballSeal = 0,
            },
        },
    },

    [278] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_MARSHTOMP,
                .ballSeal = 0,
            },
        },
    },

    [279] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_MARSHTOMP,
                .ballSeal = 0,
            },
        },
    },

    [280] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_GROVYLE,
                .ballSeal = 0,
            },
        },
    },

    [281] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_GROVYLE,
                .ballSeal = 0,
            },
        },
    },

    [282] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_ZUBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_PURRLOIN,
                .ballSeal = 0,
            },
        },
    },

    [283] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_CORPHISH,
                .ballSeal = 0,
            },
        },
    },

    [284] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_CROAGUNK,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_INKAY,
                .ballSeal = 0,
            },
        },
    },

    [285] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_PURRLOIN,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_SKRELP,
                .ballSeal = 0,
            },
        },
    },

    [286] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_INKAY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_ZUBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [287] = {
        .name = "Shelly",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_AQUA_ADMIN_SHELLY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_CROAGUNK,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_LIEPARD,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [288] = {
        .name = "Jared",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_DODUO,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_SKARMORY,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
        },
    },

    [289] = {
        .name = "Edwardo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_TRANQUILL,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
        },
    },

    [290] = {
        .name = "Flint",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_XATU,
                .ballSeal = 0,
            },
        },
    },

    [291] = {
        .name = "Ashley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_SWABLU,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_SWABLU,
                .ballSeal = 0,
            },
        },
    },

    [292] = {
        .name = "Humberto",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_SKARMORY,
                .ballSeal = 0,
            },
        },
    },

    [293] = {
        .name = "Darius",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
        },
    },

    [294] = {
        .name = "Winona",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_WINONA,
            .items = { ITEM_HYPER_POTION, ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_TROPIUS,
                .item = ITEM_NONE,
                .moves = { MOVE_SUNNY_DAY, MOVE_AERIAL_ACE, MOVE_SOLAR_BEAM, MOVE_SYNTHESIS },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_HAWLUCHA,
                .item = ITEM_NONE,
                .moves = { MOVE_BRICK_BREAK, MOVE_AERIAL_ACE, MOVE_ROOST, MOVE_ENCORE },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_SKARMORY,
                .item = ITEM_NONE,
                .moves = { MOVE_SAND_ATTACK, MOVE_FURY_ATTACK, MOVE_STEEL_WING, MOVE_AERIAL_ACE },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SWANNA,
                .item = ITEM_NONE,
                .moves = { MOVE_BUBBLE_BEAM, MOVE_AERIAL_ACE, MOVE_FEATHER_DANCE, MOVE_ROOST },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_TALONFLAME,
                .item = ITEM_NONE,
                .moves = { MOVE_FLAME_CHARGE, MOVE_AERIAL_ACE, MOVE_WILL_O_WISP, MOVE_ROOST },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_ALTARIA,
                .item = ITEM_ORAN_BERRY,
                .moves = { MOVE_EARTHQUAKE, MOVE_DRAGON_BREATH, MOVE_DRAGON_DANCE, MOVE_AERIAL_ACE },
                .ballSeal = 0,
            },
        },
    },

    [295] = {
        .name = "Colin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_WOOBAT,
                .ballSeal = 0,
            },
        },
    },

    [296] = {
        .name = "Robert",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_SWABLU,
                .ballSeal = 0,
            },
        },
    },

    [297] = {
        .name = "Lorenzo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_RANGER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_SEEDOT,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_NUZLEAF,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_PANSAGE,
                .ballSeal = 0,
            },
        },
    },

    [298] = {
        .name = "Jenna",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_RANGER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_LOTAD,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_SWADLOON,
                .ballSeal = 0,
            },
        },
    },

    [299] = {
        .name = "Jeffrey",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_SURSKIT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_DWEBBLE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_SURSKIT,
                .ballSeal = 0,
            },
        },
    },

    [300] = {
        .name = "Jennifer",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_SABLEYE,
                .ballSeal = 0,
            },
        },
    },

    [301] = {
        .name = "Chip",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_RUIN_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_BALTOY,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_GOLETT,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
        },
    },

    [302] = {
        .name = "Clarissa",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PARASOL_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [303] = {
        .name = "Angelica",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PARASOL_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_CASTFORM,
                .ballSeal = 0,
            },
        },
    },

    [304] = {
        .name = "Keigo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_NINJA_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_NINJASK,
                .ballSeal = 0,
            },
        },
    },

    [305] = {
        .name = "Riley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_NINJA_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_NINCADA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_CROAGUNK,
                .ballSeal = 0,
            },
        },
    },

    [306] = {
        .name = "Leonel",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_LUXRAY,
                .ballSeal = 0,
            },
        },
    },

    [307] = {
        .name = "Callie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_PANCHAM,
                .ballSeal = 0,
            },
        },
    },

    [308] = {
        .name = "Vanessa",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_POKEFAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_PIKACHU,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [309] = {
        .name = "Walter",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GENTLEMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_MANECTRIC,
                .ballSeal = 0,
            },
        },
    },

    [310] = {
        .name = "Tammy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HEX_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_DUSKULL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_LITWICK,
                .ballSeal = 0,
            },
        },
    },

    [311] = {
        .name = "Kate & Joy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SR_AND_JR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_SPINDA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SLAKING,
                .ballSeal = 0,
            },
        },
    },

    [312] = {
        .name = "Jessica",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_KECLEON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_SEVIPER,
                .ballSeal = 0,
            },
        },
    },

    [313] = {
        .name = "Cale",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_DUSTOX,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_MOTHIM,
                .ballSeal = 0,
            },
        },
    },

    [314] = {
        .name = "Myles",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_BREEDER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_BIDOOF,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_ELECTRIKE,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [315] = {
        .name = "Pat",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_BREEDER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_POOCHYENA,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_SHINX,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_DRILBUR,
                .ballSeal = 0,
            },
            {
                .ivs = 10,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_GULPIN,
                .ballSeal = 0,
            },
        },
    },

    [316] = {
        .name = "Marcel",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_MANECTRIC,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_SHIFTRY,
                .ballSeal = 0,
            },
        },
    },

    [317] = {
        .name = "Cristin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_LOUDRED,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_HERDIER,
                .ballSeal = 0,
            },
        },
    },

    [318] = {
        .name = "Mark",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_POKE_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_RHYHORN,
                .ballSeal = 0,
            },
        },
    },

    [319] = {
        .name = "Dez & Luke",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNG_COUPLE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_DELCATTY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_LUXRAY,
                .ballSeal = 0,
            },
        },
    },

    [320] = {
        .name = "Leah",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HEX_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_SPOINK,
                .ballSeal = 0,
            },
        },
    },

    [321] = {
        .name = "Zander",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_HARIYAMA,
                .ballSeal = 0,
            },
        },
    },

    [322] = {
        .name = "William",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_RALTS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_SOLOSIS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_KIRLIA,
                .ballSeal = 0,
            },
        },
    },

    [323] = {
        .name = "Kayla",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_WOBBUFFET,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_NATU,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_KADABRA,
                .ballSeal = 0,
            },
        },
    },

    [324] = {
        .name = "Gabrielle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_BREEDER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_SKITTY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_POOCHYENA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_PATRAT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_LOTAD,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_SEEDOT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_STARLY,
                .ballSeal = 0,
            },
        },
    },

    [325] = {
        .name = "Atsushi",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SAWK,
                .ballSeal = 0,
            },
        },
    },

    [326] = {
        .name = "Tasha",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HEX_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_YAMASK,
                .ballSeal = 0,
            },
        },
    },

    [327] = {
        .name = "Valerie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HEX_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SABLEYE,
                .ballSeal = 0,
            },
        },
    },

    [328] = {
        .name = "Cedric",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_WOBBUFFET,
                .ballSeal = 0,
            },
        },
    },

    [329] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_GOLBAT,
                .ballSeal = 0,
            },
        },
    },

    [330] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [331] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_PURRLOIN,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [332] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_ZUBAT,
                .ballSeal = 0,
            },
        },
    },

    [333] = {
        .name = "Archie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_AQUA_LEADER_ARCHIE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GOLBAT,
                .moves = { MOVE_POISON_FANG, MOVE_AIR_SLASH, MOVE_U_TURN, MOVE_CRUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_MALAMAR,
                .moves = { MOVE_NIGHT_SLASH, MOVE_PSYCHO_CUT, MOVE_SUPERPOWER, MOVE_RAIN_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_CRAWDAUNT,
                .moves = { MOVE_RAZOR_SHELL, MOVE_KNOCK_OFF, MOVE_AQUA_JET, MOVE_BRICK_BREAK },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_SHARPEDO,
                .moves = { MOVE_CRUNCH, MOVE_WATERFALL, MOVE_ICE_FANG, MOVE_POISON_FANG },
                .ballSeal = 0,
            },
        },
    },

    [334] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_LUDICOLO,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_COMBUSKEN,
                .ballSeal = 0,
            },
        },
    },

    [335] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_LUDICOLO,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_COMBUSKEN,
                .ballSeal = 0,
            },
        },
    },

    [336] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_LUDICOLO,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_MARSHTOMP,
                .ballSeal = 0,
            },
        },
    },

    [337] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_LUDICOLO,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_MARSHTOMP,
                .ballSeal = 0,
            },
        },
    },

    [338] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GROVYLE,
                .ballSeal = 0,
            },
        },
    },

    [339] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GROVYLE,
                .ballSeal = 0,
            },
        },
    },

    [340] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_ZUBAT,
                .ballSeal = 0,
            },
        },
    },

    [341] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_HOUNDOUR,
                .ballSeal = 0,
            },
        },
    },

    [342] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_MIGHTYENA,
                .ballSeal = 0,
            },
        },
    },

    [343] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [344] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_BALTOY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
        },
    },

    [345] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_SANDILE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [346] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_DARUMAKA,
                .ballSeal = 0,
            },
        },
    },

    [347] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_MIGHTYENA,
                .ballSeal = 0,
            },
        },
    },

    [348] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
        },
    },

    [349] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_POOCHYENA,
                .ballSeal = 0,
            },
        },
    },

    [350] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_ZUBAT,
                .ballSeal = 0,
            },
        },
    },

    [351] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_BALTOY,
                .ballSeal = 0,
            },
        },
    },

    [352] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_HOUNDOOM,
                .ballSeal = 0,
            },
        },
    },

    [353] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_KROKOROK,
                .ballSeal = 0,
            },
        },
    },

    [354] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [355] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_GRIMER,
                .ballSeal = 0,
            },
        },
    },

    [356] = {
        .name = "Courtney",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAGMA_ADMIN_COURTNEY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 75,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_MIGHTYENA,
                .ballSeal = 0,
            },
            {
                .ivs = 75,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_GOLBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 75,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_KROKOROK,
                .ballSeal = 0,
            },
        },
    },

    [357] = {
        .name = "Maxie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_MAGMA_LEADER_MAXIE,
            .items = { ITEM_SUPER_POTION, ITEM_SUPER_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_MIGHTYENA,
                .moves = { MOVE_CRUNCH, MOVE_PLAY_ROUGH, MOVE_THUNDER_FANG, MOVE_SUCKER_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_CROBAT,
                .moves = { MOVE_CROSS_POISON, MOVE_AIR_SLASH, MOVE_U_TURN, MOVE_CRUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_HOUNDOOM,
                .moves = { MOVE_FLAMETHROWER, MOVE_DARK_PULSE, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_CAMERUPT,
                .moves = { MOVE_EARTH_POWER, MOVE_FLAMETHROWER, MOVE_ROCK_SLIDE, MOVE_YAWN },
                .ballSeal = 0,
            },
        },
    },

    [358] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_PURRLOIN,
                .ballSeal = 0,
            },
        },
    },

    [359] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_ZUBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [360] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_CROAGUNK,
                .ballSeal = 0,
            },
        },
    },

    [361] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_CORPHISH,
                .ballSeal = 0,
            },
        },
    },

    [362] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_PURRLOIN,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_ZUBAT,
                .ballSeal = 0,
            },
        },
    },

    [363] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SKRELP,
                .ballSeal = 0,
            },
        },
    },

    [364] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_GRIMER,
                .ballSeal = 0,
            },
        },
    },

    [365] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
        },
    },

    [366] = {
        .name = "Matt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_AQUA_ADMIN_MATT,
            .items = { ITEM_SUPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_LIEPARD,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GOLBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_CRAWDAUNT,
                .ballSeal = 0,
            },
        },
    },

    [367] = {
        .name = "Spencer",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
        },
    },

    [368] = {
        .name = "Roland",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [369] = {
        .name = "Jenny",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [370] = {
        .name = "Grace",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
    },

    [371] = {
        .name = "Chad",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [372] = {
        .name = "Lila & Roy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SIS_AND_BRO,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_CHINCHOU,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [373] = {
        .name = "Declan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
        },
    },

    [374] = {
        .name = "Isabella",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [375] = {
        .name = "Preston",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_KIRLIA,
                .ballSeal = 0,
            },
        },
    },

    [376] = {
        .name = "Virgil",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_GOTHORITA,
                .ballSeal = 0,
            },
        },
    },

    [377] = {
        .name = "Blake",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_GIRAFARIG,
                .ballSeal = 0,
            },
        },
    },

    [378] = {
        .name = "Hannah",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_KIRLIA,
                .ballSeal = 0,
            },
        },
    },

    [379] = {
        .name = "Samantha",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_XATU,
                .ballSeal = 0,
            },
        },
    },

    [380] = {
        .name = "Maura",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_KADABRA,
                .ballSeal = 0,
            },
        },
    },

    [381] = {
        .name = "Sylvia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HEX_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_MEDITITE,
                .ballSeal = 0,
            },
        },
    },

    [382] = {
        .name = "Nate",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GENTLEMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_MUNNA,
                .ballSeal = 0,
            },
        },
    },

    [383] = {
        .name = "Macey",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_SIGILYPH,
                .ballSeal = 0,
            },
        },
    },

    [384] = {
        .name = "Clifford",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GENTLEMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_MR_MIME,
                .ballSeal = 0,
            },
        },
    },

    [385] = {
        .name = "Nicholas",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_WOBBUFFET,
                .ballSeal = 0,
            },
        },
    },

    [386] = {
        .name = "Kathleen",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HEX_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_DUOSION,
                .ballSeal = 0,
            },
        },
    },

    [387] = {
        .name = "Tate & Liza",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_TATE_AND_LIZA,
            .items = { ITEM_HYPER_POTION, ITEM_HYPER_POTION, ITEM_HYPER_POTION, ITEM_HYPER_POTION },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_CLAYDOL,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_ANCIENT_POWER, MOVE_PSYCHIC, MOVE_LIGHT_SCREEN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_XATU,
                .item = ITEM_NONE,
                .moves = { MOVE_PSYCHIC, MOVE_SUNNY_DAY, MOVE_CONFUSE_RAY, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_BRONZONG,
                .item = ITEM_NONE,
                .moves = { MOVE_GYRO_BALL, MOVE_EXTRASENSORY, MOVE_CONFUSE_RAY, MOVE_SAFEGUARD },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_MEOWSTIC,
                .item = ITEM_NONE,
                .moves = { MOVE_PSYSHOCK, MOVE_FAKE_OUT, MOVE_LIGHT_SCREEN, MOVE_REFLECT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_LUNATONE,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_LIGHT_SCREEN, MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SOLROCK,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_PSYCHIC, MOVE_FLAMETHROWER },
                .ballSeal = 0,
            },
        },
    },

    [388] = {
        .name = "Nolen",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
    },

    [389] = {
        .name = "Stan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_CLAUNCHER,
                .ballSeal = 0,
            },
        },
    },

    [390] = {
        .name = "Tanya",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_LUVDISC,
                .ballSeal = 0,
            },
        },
    },

    [391] = {
        .name = "Sharon",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
        },
    },

    [392] = {
        .name = "Ernest",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_MACHOKE,
                .ballSeal = 0,
            },
        },
    },

    [393] = {
        .name = "Kim & Iris",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SR_AND_JR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SWABLU,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [394] = {
        .name = "Presley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_SWOOBAT,
                .ballSeal = 0,
            },
        },
    },

    [395] = {
        .name = "Auron",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_EXPERT_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_MANECTRIC,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_MACHAMP,
                .ballSeal = 0,
            },
        },
    },

    [396] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_GOLBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_HOUNDOUR,
                .ballSeal = 0,
            },
        },
    },

    [397] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [398] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_BALTOY,
                .ballSeal = 0,
            },
        },
    },

    [399] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MIGHTYENA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_MIGHTYENA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_NUMEL,
                .ballSeal = 0,
            },
        },
    },

    [400] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
        },
    },

    [401] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_KROKOROK,
                .ballSeal = 0,
            },
        },
    },

    [402] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_MAGMA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_BALTOY,
                .ballSeal = 0,
            },
        },
    },

    [403] = {
        .name = "Tabitha",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_MAGMA_ADMIN_TABITHA,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_CAMERUPT,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_MIGHTYENA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_WEEZING,
                .ballSeal = 0,
            },
        },
    },

    [404] = {
        .name = "Maxie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_MAGMA_LEADER_MAXIE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_HOUNDOOM,
                .item = ITEM_NONE,
                .moves = { MOVE_FLAMETHROWER, MOVE_DARK_PULSE, MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_CROBAT,
                .item = ITEM_NONE,
                .moves = { MOVE_CROSS_POISON, MOVE_AIR_SLASH, MOVE_U_TURN, MOVE_CRUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_KROOKODILE,
                .item = ITEM_NONE,
                .moves = { MOVE_CRUNCH, MOVE_HIGH_HORSEPOWER, MOVE_ROCK_SLIDE, MOVE_BRICK_BREAK },
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_CAMERUPT,
                .item = ITEM_CAMERUPTITE,
                .moves = { MOVE_EARTH_POWER, MOVE_FLAMETHROWER, MOVE_ANCIENT_POWER, MOVE_YAWN },
                .ballSeal = 0,
            },
        },
    },

    [405] = {
        .name = "Barry",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
        },
    },

    [406] = {
        .name = "Dean",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_SKRELP,
                .ballSeal = 0,
            },
        },
    },

    [407] = {
        .name = "Nikki",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_SPHEAL,
                .ballSeal = 0,
            },
        },
    },

    [408] = {
        .name = "Brenda",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_FINNEON,
                .ballSeal = 0,
            },
        },
    },

    [409] = {
        .name = "Leonardo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [410] = {
        .name = "Isobel",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [411] = {
        .name = "Sienna",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_LUVDISC,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_LUVDISC,
                .ballSeal = 0,
            },
        },
    },

    [412] = {
        .name = "Pablo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [413] = {
        .name = "Camden",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_STARMIE,
                .ballSeal = 0,
            },
        },
    },

    [414] = {
        .name = "Donny",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 160,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 160,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [415] = {
        .name = "Jonah",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_SKRELP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SHARPEDO,
                .ballSeal = 0,
            },
        },
    },

    [416] = {
        .name = "Henry",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
    },

    [417] = {
        .name = "Roger",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 15,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
        },
    },

    [418] = {
        .name = "Aidan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SKARMORY,
                .ballSeal = 0,
            },
        },
    },

    [419] = {
        .name = "Athena",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_MANECTRIC,
                .moves = { MOVE_SHOCK_WAVE, MOVE_BITE, MOVE_THUNDER_FANG, MOVE_ROAR },
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = MON_WITH_FORM(SPECIES_LINOONE, 1),
                .moves = { MOVE_HONE_CLAWS, MOVE_FURY_SWIPES, MOVE_REST, MOVE_TAKE_DOWN },
                .ballSeal = 0,
            },
        },
    },

    [420] = {
        .name = "Koji",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GURDURR,
                .ballSeal = 0,
            },
        },
    },

    [421] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_CROAGUNK,
                .ballSeal = 0,
            },
        },
    },

    [422] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
        },
    },

    [423] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_LIEPARD,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_GOLBAT,
                .ballSeal = 0,
            },
        },
    },

    [424] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_SKRELP,
                .ballSeal = 0,
            },
        },
    },

    [425] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_AQUA_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_CRAWDAUNT,
                .ballSeal = 0,
            },
        },
    },

    [426] = {
        .name = "Shelly",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_AQUA_ADMIN_SHELLY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_LIEPARD,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_TOXICROAK,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_SHARPEDO,
                .ballSeal = 0,
            },
        },
    },

    [427] = {
        .name = "Archie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_AQUA_LEADER_ARCHIE,
            .items = { ITEM_SUPER_POTION, ITEM_SUPER_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_MALAMAR,
                .item = ITEM_NONE,
                .moves = { MOVE_NIGHT_SLASH, MOVE_PSYCHO_CUT, MOVE_SUPERPOWER, MOVE_RAIN_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_CROBAT,
                .item = ITEM_NONE,
                .moves = { MOVE_CROSS_POISON, MOVE_AIR_SLASH, MOVE_U_TURN, MOVE_CRUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_CRAWDAUNT,
                .item = ITEM_NONE,
                .moves = { MOVE_RAZOR_SHELL, MOVE_KNOCK_OFF, MOVE_AQUA_JET, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SHARPEDO,
                .item = ITEM_SHARPEDONITE,
                .moves = { MOVE_CRUNCH, MOVE_WATERFALL, MOVE_ICE_FANG, MOVE_POISON_FANG },
                .ballSeal = 0,
            },
        },
    },

    [428] = {
        .name = "Andrea",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_LUVDISC,
                .ballSeal = 0,
            },
        },
    },

    [429] = {
        .name = "Crissy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_GOLDEEN,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [430] = {
        .name = "Brianna",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LADY,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_LUMINEON,
                .ballSeal = 0,
            },
        },
    },

    [431] = {
        .name = "Connie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
        },
    },

    [432] = {
        .name = "Bridget",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_AZUMARILL,
                .ballSeal = 0,
            },
        },
    },

    [433] = {
        .name = "Olivia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_CLAMPERL,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_CORPHISH,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_LOMBRE,
                .ballSeal = 0,
            },
        },
    },

    [434] = {
        .name = "Tiffany",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_CARVANHA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_SHARPEDO,
                .ballSeal = 0,
            },
        },
    },

    [435] = {
        .name = "Bethany",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_POKEFAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_AZURILL,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_MARILL,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_AZUMARILL,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [436] = {
        .name = "Annika",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_POKEFAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_FEEBAS,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_FEEBAS,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [437] = {
        .name = "Daphne",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LADY,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_LUVDISC,
                .item = ITEM_NUGGET,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_LUVDISC,
                .item = ITEM_NUGGET,
                .ballSeal = 0,
            },
        },
    },

    [438] = {
        .name = "Wallace",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_WALLACE,
            .items = { ITEM_HYPER_POTION, ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_WHISCASH,
                .item = ITEM_NONE,
                .moves = { MOVE_RAIN_DANCE, MOVE_EARTHQUAKE, MOVE_SURF, MOVE_AMNESIA },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_WAILORD,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_NOBLE_ROAR },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_LUDICOLO,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_JELLICENT,
                .item = ITEM_NONE,
                .moves = { MOVE_HEX, MOVE_SURF, MOVE_RECOVER, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_GYARADOS,
                .item = ITEM_NONE,
                .moves = { MOVE_DRAGON_DANCE, MOVE_WATERFALL, MOVE_CRUNCH, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_MILOTIC,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_SURF, MOVE_ICE_BEAM, MOVE_RECOVER, MOVE_DRAGON_TAIL },
                .ballSeal = 0,
            },
        },
    },

    [439] = {
        .name = "Isaiah",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [440] = {
        .name = "Katelyn",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [441] = {
        .name = "Alexa",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GLOOM,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_AZUMARILL,
                .ballSeal = 0,
            },
        },
    },

    [442] = {
        .name = "Ruben",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_SHIFTRY,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_NOSEPASS,
                .ballSeal = 0,
            },
        },
    },

    [443] = {
        .name = "Wayne",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_TENTACOOL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_FRILLISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [444] = {
        .name = "Harrison",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
    },

    [445] = {
        .name = "Carlee",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_LUMINEON,
                .ballSeal = 0,
            },
        },
    },

    [446] = {
        .name = "Chase",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 80,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 80,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [447] = {
        .name = "Allison",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 240,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
            {
                .ivs = 240,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [448] = {
        .name = "Reed",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_SPHEAL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_SHARPEDO,
                .ballSeal = 0,
            },
        },
    },

    [449] = {
        .name = "Tisha",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_CHINCHOU,
                .ballSeal = 0,
            },
        },
    },

    [450] = {
        .name = "Clarence",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_SHARPEDO,
                .ballSeal = 0,
            },
        },
    },

    [451] = {
        .name = "Rodney",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
        },
    },

    [452] = {
        .name = "Katie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_GOLDEEN,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_SPHEAL,
                .ballSeal = 0,
            },
        },
    },

    [453] = {
        .name = "Santiago",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [454] = {
        .name = "Richard",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
        },
    },

    [455] = {
        .name = "Herman",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_DUCKLETT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
    },

    [456] = {
        .name = "Susie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_LUVDISC,
                .ballSeal = 0,
            },
        },
    },

    [457] = {
        .name = "Kara",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_LUMINEON,
                .ballSeal = 0,
            },
        },
    },

    [458] = {
        .name = "Reli & Ian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SIS_AND_BRO,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_AZUMARILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
        },
    },

    [459] = {
        .name = "Talia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_STARYU,
                .ballSeal = 0,
            },
        },
    },

    [460] = {
        .name = "Kevin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_SPHEAL,
                .ballSeal = 0,
            },
        },
    },

    [461] = {
        .name = "Gilbert",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_SHARPEDO,
                .ballSeal = 0,
            },
        },
    },

    [462] = {
        .name = "Dana",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_AZUMARILL,
                .ballSeal = 0,
            },
        },
    },

    [463] = {
        .name = "Ronald",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 23,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
        },
    },

    [464] = {
        .name = "Kiyo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_HARIYAMA,
                .ballSeal = 0,
            },
        },
    },

    [465] = {
        .name = "Paxton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_EXPERT_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_BRELOOM,
                .ballSeal = 0,
            },
        },
    },

    [466] = {
        .name = "Darcy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_CAMERUPT,
                .ballSeal = 0,
            },
        },
    },

    [467] = {
        .name = "Jonathan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_KECLEON,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_LOUDRED,
                .ballSeal = 0,
            },
        },
    },

    [468] = {
        .name = "Makayla",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_EXPERT_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_MEDICHAM,
                .ballSeal = 0,
            },
        },
    },

    [469] = {
        .name = "Franklin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_SEALEO,
                .ballSeal = 0,
            },
        },
    },

    [470] = {
        .name = "Debra",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
        },
    },

    [471] = {
        .name = "Linda",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_HORSEA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_SEADRA,
                .ballSeal = 0,
            },
        },
    },

    [472] = {
        .name = "Warren",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_BOLDORE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_LUDICOLO,
                .ballSeal = 0,
            },
        },
    },

    [473] = {
        .name = "Beck",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
        },
    },

    [474] = {
        .name = "Mollie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_EXPERT_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_WHISCASH,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_PANCHAM,
                .ballSeal = 0,
            },
        },
    },

    [475] = {
        .name = "Conor",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_EXPERT_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_CHINCHOU,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_HARIYAMA,
                .ballSeal = 0,
            },
        },
    },

    [476] = {
        .name = "Jack",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_GYARADOS,
                .ballSeal = 0,
            },
        },
    },

    [477] = {
        .name = "Laurel",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = MON_WITH_FORM(SPECIES_CORSOLA, 1),
                .moves = { MOVE_SPITE, MOVE_ANCIENT_POWER, MOVE_HEX, MOVE_CURSE },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_ALOMOMOLA,
                .moves = { MOVE_PROTECT, MOVE_WATER_PULSE, MOVE_HEALING_WISH, MOVE_SOAK },
                .ballSeal = 0,
            },
        },
    },

    [478] = {
        .name = "Alex",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_NATU,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
        },
    },

    [479] = {
        .name = "Aaron",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_DRAGON_TAMER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_BAGON,
                .ballSeal = 0,
            },
        },
    },

    [480] = {
        .name = "Hitoshi",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_GURDURR,
                .ballSeal = 0,
            },
        },
    },

    [481] = {
        .name = "Hudson",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
        },
    },

    [482] = {
        .name = "Reyna",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BATTLE_GIRL,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_MIENFOO,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_HARIYAMA,
                .ballSeal = 0,
            },
        },
    },

    [483] = {
        .name = "Marley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_MANECTRIC,
                .ballSeal = 0,
            },
        },
    },

    [484] = {
        .name = "Kelvin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_MACHOKE,
                .ballSeal = 0,
            },
            {
                .ivs = 150,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_SPHEAL,
                .ballSeal = 0,
            },
        },
    },

    [485] = {
        .name = "Wendy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_MAWILE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 29,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
        },
    },

    [486] = {
        .name = "Braxton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_TRAPINCH,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_WAILMER,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_MAGNETON,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_SHIFTRY,
                .ballSeal = 0,
            },
        },
    },

    [487] = {
        .name = "Violet",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_AROMA_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_GLOOM,
                .ballSeal = 0,
            },
        },
    },

    [488] = {
        .name = "Cameron",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_SOLROCK,
                .ballSeal = 0,
            },
        },
    },

    [489] = {
        .name = "Jacki",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_KADABRA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_LUNATONE,
                .ballSeal = 0,
            },
        },
    },

    [490] = {
        .name = "Miu & Yuki",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TWINS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_BEAUTIFLY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_DUSTOX,
                .ballSeal = 0,
            },
        },
    },

    [491] = {
        .name = "Kindra",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HEX_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_DUSKULL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_PHANTUMP,
                .ballSeal = 0,
            },
        },
    },

    [492] = {
        .name = "Fredrick",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_EXPERT_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_MAKUHITA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_GURDURR,
                .ballSeal = 0,
            },
        },
    },

    [493] = {
        .name = "Alberto",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_SWOOBAT,
                .ballSeal = 0,
            },
        },
    },

    [494] = {
        .name = "Ed",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_COLLECTOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_ZANGOOSE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_SEVIPER,
                .ballSeal = 0,
            },
        },
    },

    [495] = {
        .name = "Kayley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PARASOL_LADY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_CASTFORM,
                .ballSeal = 0,
            },
        },
    },

    [496] = {
        .name = "Jonas",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_NINJA_BOY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
        },
    },

    [497] = {
        .name = "Jazmyn",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_HYPER_POTION, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_ABSOL,
                .ballSeal = 0,
            },
        },
    },

    [498] = {
        .name = "Davis",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_PINSIR,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_HERACROSS,
                .ballSeal = 0,
            },
        },
    },

    [499] = {
        .name = "Fernando",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GUITARIST,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_ELECTRIKE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_LOUDRED,
                .ballSeal = 0,
            },
        },
    },

    [500] = {
        .name = "Sophia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_RANGER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_SWABLU,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_ROSELIA,
                .ballSeal = 0,
            },
        },
    },

    [501] = {
        .name = "Benny",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_SWELLOW,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_SWANNA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_XATU,
                .ballSeal = 0,
            },
        },
    },

    [502] = {
        .name = "Sebastian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PKMN_RANGER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_CACTURNE,
                .ballSeal = 0,
            },
        },
    },

    [503] = {
        .name = "Joshua",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_KADABRA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_SOLROCK,
                .ballSeal = 0,
            },
        },
    },

    [504] = {
        .name = "Patricia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_HEX_MANIAC,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_BANETTE,
                .moves = { MOVE_CURSE, MOVE_SHADOW_BALL, MOVE_ROLE_PLAY, MOVE_SUCKER_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = MON_WITH_FORM(SPECIES_MAROWAK, 1),
                .moves = { MOVE_FLING, MOVE_STOMPING_TANTRUM, MOVE_BONE_RUSH, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
        },
    },

    [505] = {
        .name = "Alexis",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_KIRLIA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_XATU,
                .ballSeal = 0,
            },
        },
    },

    [506] = {
        .name = "Mariela",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = 0,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_CHIMECHO,
                .ballSeal = 0,
            },
        },
    },

    [507] = {
        .name = "Alvaro",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PSYCHIC_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = 0,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_BANETTE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_KADABRA,
                .ballSeal = 0,
            },
        },
    },

    [508] = {
        .name = "Everett",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GENTLEMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = 0,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_WOBBUFFET,
                .ballSeal = 0,
            },
        },
    },

    [509] = {
        .name = "Vincent",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_SABLEYE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_MEDICHAM,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_SHARPEDO,
                .ballSeal = 0,
            },
        },
    },

    [510] = {
        .name = "Keira",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_LAIRON,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_MANECTRIC,
                .ballSeal = 0,
            },
        },
    },

    [511] = {
        .name = "Leroy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_MAWILE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_STARMIE,
                .ballSeal = 0,
            },
        },
    },

    [512] = {
        .name = "Wally",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_WALLY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_ALTARIA,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_CINCCINO,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_ROSERADE,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_MAGNEZONE,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_GALLADE,
                .ballSeal = 0,
            },
        },
    },

    [513] = {
        .name = "Edgar",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_CACTURNE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SWANNA,
                .ballSeal = 0,
            },
        },
    },

    [514] = {
        .name = "Albert",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_MAGNEZONE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_MUK,
                .ballSeal = 0,
            },
        },
    },

    [515] = {
        .name = "Hope",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_ROSERADE,
                .ballSeal = 0,
            },
        },
    },

    [516] = {
        .name = "Quincy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SLAKING,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_DUSKNOIR,
                .ballSeal = 0,
            },
        },
    },

    [517] = {
        .name = "Katelynn",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_GARDEVOIR,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SLAKING,
                .ballSeal = 0,
            },
        },
    },

    [518] = {
        .name = "Samuel",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_STARAPTOR,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_MAWILE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_KADABRA,
                .ballSeal = 0,
            },
        },
    },

    [519] = {
        .name = "Shannon",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_CLAYDOL,
                .ballSeal = 0,
            },
        },
    },

    [520] = {
        .name = "Michelle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_TORKOAL,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_MEDICHAM,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_LUDICOLO,
                .ballSeal = 0,
            },
        },
    },

    [521] = {
        .name = "Mitchell",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_LUNATONE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SOLROCK,
                .ballSeal = 0,
            },
        },
    },

    [522] = {
        .name = "Halle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SABLEYE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_ABSOL,
                .ballSeal = 0,
            },
        },
    },

    [523] = {
        .name = "Vito",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_DODRIO,
                .moves = { MOVE_UPROAR, MOVE_ACUPRESSURE, MOVE_SWORDS_DANCE, MOVE_DRILL_PECK },
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_KADABRA,
                .moves = { MOVE_RECOVER, MOVE_PSYSHOCK, MOVE_PSYCHIC, MOVE_ROLE_PLAY },
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = MON_WITH_FORM(SPECIES_ELECTRODE, 1),
                .moves = { MOVE_ENERGY_BALL, MOVE_SEED_BOMB, MOVE_DISCHARGE, MOVE_EXPLOSION },
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_SHIFTRY,
                .moves = { MOVE_SUNNY_DAY, MOVE_AIR_CUTTER, MOVE_PAYBACK, MOVE_HURRICANE },
                .ballSeal = 0,
            },
        },
    },

    [524] = {
        .name = "Owen",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_KECLEON,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_BOLDORE,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_WAILORD,
                .ballSeal = 0,
            },
        },
    },

    [525] = {
        .name = "Caroline",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SKARMORY,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SABLEYE,
                .ballSeal = 0,
            },
        },
    },

    [526] = {
        .name = "Julie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_NINETALES,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_TROPIUS,
                .ballSeal = 0,
            },
        },
    },

    [527] = {
        .name = "Felix",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_MEDICHAM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_CLAYDOL,
                .ballSeal = 0,
            },
        },
    },

    [528] = {
        .name = "Dianne",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = 0,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_BRONZONG,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_LANTURN,
                .ballSeal = 0,
            },
        },
    },

    [529] = {
        .name = "Wally",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_WALLY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_ALTARIA,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_CINCCINO,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_ROSERADE,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_MAGNEZONE,
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_GALLADE,
                .ballSeal = 0,
            },
        },
    },

    [530] = {
        .name = "Sidney",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_SIDNEY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_HONCHKROW,
                .item = ITEM_NONE,
                .moves = { MOVE_BRAVE_BIRD, MOVE_NIGHT_SLASH, MOVE_SUCKER_PUNCH, MOVE_HEAT_WAVE },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_CACTURNE,
                .item = ITEM_NONE,
                .moves = { MOVE_LEECH_SEED, MOVE_ENERGY_BALL, MOVE_PAYBACK, MOVE_SPIKY_SHIELD },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_CRAWDAUNT,
                .item = ITEM_NONE,
                .moves = { MOVE_RAZOR_SHELL, MOVE_CRUNCH, MOVE_AQUA_JET, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_DRAPION,
                .item = ITEM_NONE,
                .moves = { MOVE_CROSS_POISON, MOVE_NIGHT_SLASH, MOVE_TOXIC_SPIKES, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_UMBREON,
                .item = ITEM_NONE,
                .moves = { MOVE_FOUL_PLAY, MOVE_TOXIC, MOVE_CONFUSE_RAY, MOVE_MOONLIGHT },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 51,
                .species = SPECIES_ABSOL,
                .item = ITEM_ABSOLITE,
                .moves = { MOVE_NIGHT_SLASH, MOVE_SWORDS_DANCE, MOVE_ROCK_SLIDE, MOVE_PSYCHO_CUT },
                .ballSeal = 0,
            },
        },
    },

    [531] = {
        .name = "Phoebe",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_PHOEBE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_SABLEYE,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_BALL, MOVE_FOUL_PLAY, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 50,
                .species = SPECIES_GENGAR,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_BALL, MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_HYPNOSIS },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_GOLURK,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_SHADOW_PUNCH, MOVE_ICE_PUNCH, MOVE_ROCK_SLIDE },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 51,
                .species = SPECIES_CHANDELURE,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_BALL, MOVE_FLAMETHROWER, MOVE_ENERGY_BALL, MOVE_CONFUSE_RAY },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 51,
                .species = SPECIES_BANETTE,
                .item = ITEM_BANETTITE,
                .moves = { MOVE_SHADOW_CLAW, MOVE_SUCKER_PUNCH, MOVE_WILL_O_WISP, MOVE_DESTINY_BOND },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_DUSKNOIR,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_PUNCH, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH, MOVE_FIRE_PUNCH },
                .ballSeal = 0,
            },
        },
    },

    [532] = {
        .name = "Glacia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_GLACIA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 51,
                .species = SPECIES_ABOMASNOW,
                .item = ITEM_NONE,
                .moves = { MOVE_BLIZZARD, MOVE_WOOD_HAMMER, MOVE_AURORA_VEIL, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 51,
                .species = SPECIES_GLALIE,
                .item = ITEM_NONE,
                .moves = { MOVE_ICICLE_CRASH, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_ICE_SHARD },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_AURORUS,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPER_VOICE, MOVE_ANCIENT_POWER, MOVE_EARTH_POWER, MOVE_THUNDERBOLT },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_MAMOSWINE,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_ICICLE_CRASH, MOVE_STONE_EDGE, MOVE_ICE_SHARD },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_FROSLASS,
                .item = ITEM_FROSLASSITE,
                .moves = { MOVE_SHADOW_BALL, MOVE_BLIZZARD, MOVE_THUNDERBOLT, MOVE_DESTINY_BOND },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_WALREIN,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_BLIZZARD, MOVE_BODY_SLAM, MOVE_SHEER_COLD },
                .ballSeal = 0,
            },
        },
    },

    [533] = {
        .name = "Drake",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_DRAKE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_ALTARIA,
                .item = ITEM_ALTARIANITE,
                .moves = { MOVE_DRAGON_DANCE, MOVE_BODY_SLAM, MOVE_EARTHQUAKE, MOVE_ROOST },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_DRAGALGE,
                .item = ITEM_NONE,
                .moves = { MOVE_SLUDGE_BOMB, MOVE_DRAGON_PULSE, MOVE_SURF, MOVE_TOXIC_SPIKES },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_KINGDRA,
                .item = ITEM_NONE,
                .moves = { MOVE_DRAGON_PULSE, MOVE_SURF, MOVE_SMOKESCREEN, MOVE_ICE_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_FLYGON,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_FLAMETHROWER },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_TYRANTRUM,
                .item = ITEM_NONE,
                .moves = { MOVE_STONE_EDGE, MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 57,
                .species = SPECIES_SALAMENCE,
                .item = ITEM_NONE,
                .moves = { MOVE_FLAMETHROWER, MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_ROCK_SLIDE },
                .ballSeal = 0,
            },
        },
    },

    [534] = {
        .name = "Steven",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_CHAMPION_STEVEN,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 57,
                .species = SPECIES_SKARMORY,
                .item = ITEM_NONE,
                .moves = { MOVE_SPIKES, MOVE_WHIRLWIND, MOVE_TOXIC, MOVE_BRAVE_BIRD },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 57,
                .species = SPECIES_CLAYDOL,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_LIGHT_SCREEN },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_CRADILY,
                .item = ITEM_NONE,
                .moves = { MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_ANCIENT_POWER, MOVE_RECOVER },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_ARMALDO,
                .item = ITEM_NONE,
                .moves = { MOVE_X_SCISSOR, MOVE_STONE_EDGE, MOVE_AQUA_JET, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 58,
                .species = SPECIES_AGGRON,
                .item = ITEM_NONE,
                .moves = { MOVE_HEAD_SMASH, MOVE_HEAVY_SLAM, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 255,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_METAGROSS,
                .item = ITEM_METAGROSSITE,
                .moves = { MOVE_METEOR_MASH, MOVE_ZEN_HEADBUTT, MOVE_EARTHQUAKE, MOVE_BULLET_PUNCH },
                .ballSeal = 0,
            },
        },
    },

    [535] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_TROPIUS,
                .item = ITEM_NONE,
                .moves = { MOVE_LEAF_BLADE, MOVE_AIR_SLASH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_PELIPPER,
                .item = ITEM_NONE,
                .moves = { MOVE_HURRICANE, MOVE_SURF, MOVE_ICE_BEAM, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_LUDICOLO,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_RAICHU,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_SURF, MOVE_GRASS_KNOT, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_HIDDEN,
                .level = 66,
                .species = SPECIES_SYLVEON,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPER_VOICE, MOVE_PSYSHOCK, MOVE_SHADOW_BALL, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_BLAZIKEN,
                .item = ITEM_BLAZIKENITE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_CLOSE_COMBAT, MOVE_THUNDER_PUNCH, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
        },
    },

    [536] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_TROPIUS,
                .item = ITEM_NONE,
                .moves = { MOVE_LEAF_BLADE, MOVE_AIR_SLASH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_PELIPPER,
                .item = ITEM_NONE,
                .moves = { MOVE_HURRICANE, MOVE_SURF, MOVE_ICE_BEAM, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_LUDICOLO,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_RAICHU,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_SURF, MOVE_GRASS_KNOT, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_HIDDEN,
                .level = 66,
                .species = SPECIES_SYLVEON,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPER_VOICE, MOVE_PSYSHOCK, MOVE_SHADOW_BALL, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_BLAZIKEN,
                .item = ITEM_BLAZIKENITE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_CLOSE_COMBAT, MOVE_THUNDER_PUNCH, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
        },
    },

    [537] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_TROPIUS,
                .item = ITEM_NONE,
                .moves = { MOVE_LEAF_BLADE, MOVE_AIR_SLASH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_LUDICOLO,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_DARMANITAN,
                .item = ITEM_NONE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_RAICHU,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_SURF, MOVE_GRASS_KNOT, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_HIDDEN,
                .level = 66,
                .species = SPECIES_SYLVEON,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPER_VOICE, MOVE_PSYSHOCK, MOVE_SHADOW_BALL, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_SWAMPERT,
                .item = ITEM_SWAMPERTITE,
                .moves = { MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH, MOVE_ROCK_SLIDE },
                .ballSeal = 0,
            },
        },
    },

    [538] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_TROPIUS,
                .item = ITEM_NONE,
                .moves = { MOVE_LEAF_BLADE, MOVE_AIR_SLASH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_LUDICOLO,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_DARMANITAN,
                .item = ITEM_NONE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_RAICHU,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_SURF, MOVE_GRASS_KNOT, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_HIDDEN,
                .level = 66,
                .species = SPECIES_SYLVEON,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPER_VOICE, MOVE_PSYSHOCK, MOVE_SHADOW_BALL, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_SWAMPERT,
                .item = ITEM_SWAMPERTITE,
                .moves = { MOVE_WATERFALL, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH, MOVE_ROCK_SLIDE },
                .ballSeal = 0,
            },
        },
    },

    [539] = {
        .name = "Brendan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_BRENDAN,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_TROPIUS,
                .item = ITEM_NONE,
                .moves = { MOVE_LEAF_BLADE, MOVE_AIR_SLASH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_DARMANITAN,
                .item = ITEM_NONE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_PELIPPER,
                .item = ITEM_NONE,
                .moves = { MOVE_HURRICANE, MOVE_SURF, MOVE_ICE_BEAM, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_RAICHU,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_SURF, MOVE_GRASS_KNOT, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_HIDDEN,
                .level = 66,
                .species = SPECIES_SYLVEON,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPER_VOICE, MOVE_PSYSHOCK, MOVE_SHADOW_BALL, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_SCEPTILE,
                .item = ITEM_SCEPTILITE,
                .moves = { MOVE_LEAF_STORM, MOVE_DRAGON_PULSE, MOVE_FOCUS_BLAST, MOVE_GIGA_DRAIN },
                .ballSeal = 0,
            },
        },
    },

    [540] = {
        .name = "May",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_MAY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_TROPIUS,
                .item = ITEM_NONE,
                .moves = { MOVE_LEAF_BLADE, MOVE_AIR_SLASH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_DARMANITAN,
                .item = ITEM_NONE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_PELIPPER,
                .item = ITEM_NONE,
                .moves = { MOVE_HURRICANE, MOVE_SURF, MOVE_ICE_BEAM, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 66,
                .species = SPECIES_RAICHU,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_SURF, MOVE_GRASS_KNOT, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_HIDDEN,
                .level = 66,
                .species = SPECIES_SYLVEON,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPER_VOICE, MOVE_PSYSHOCK, MOVE_SHADOW_BALL, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_SCEPTILE,
                .item = ITEM_SCEPTILITE,
                .moves = { MOVE_LEAF_STORM, MOVE_DRAGON_PULSE, MOVE_FOCUS_BLAST, MOVE_GIGA_DRAIN },
                .ballSeal = 0,
            },
        },
    },

    [541] = {
        .name = "Zinnia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_LOREKEEPER_ZINNIA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_TYRANTRUM,
                .moves = { MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_STONE_EDGE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_ALTARIA,
                .moves = { MOVE_DRAGON_PULSE, MOVE_MOONBLAST, MOVE_FLAMETHROWER, MOVE_HYPER_VOICE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 57,
                .species = SPECIES_SALAMENCE,
                .moves = { MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_FIRE_FANG, MOVE_THUNDER_FANG },
                .ballSeal = 0,
            },
        },
    },

    [542] = {
        .name = "Zinnia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LOREKEEPER_ZINNIA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_GOODRA,
                .item = ITEM_NONE,
                .moves = { MOVE_DRAGON_PULSE, MOVE_MUDDY_WATER, MOVE_THUNDERBOLT, MOVE_ICE_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 60,
                .species = SPECIES_NOIVERN,
                .item = ITEM_NONE,
                .moves = { MOVE_DRAGON_PULSE, MOVE_AIR_SLASH, MOVE_SHADOW_BALL, MOVE_SUPER_FANG },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_ALTARIA,
                .item = ITEM_NONE,
                .moves = { MOVE_DRAGON_PULSE, MOVE_MOONBLAST, MOVE_FLAMETHROWER, MOVE_HYPER_VOICE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_TYRANTRUM,
                .item = ITEM_NONE,
                .moves = { MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_STONE_EDGE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_SALAMENCE,
                .item = ITEM_SALAMENCITE,
                .moves = { MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_FIRE_FANG, MOVE_THUNDER_FANG },
                .ballSeal = 0,
            },
        },
    },

    [543] = {
        .name = "Roxanne",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_ROXANNE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_GIGALITH,
                .item = ITEM_NONE,
                .moves = { MOVE_STONE_EDGE, MOVE_EARTHQUAKE, MOVE_IRON_HEAD, MOVE_STEALTH_ROCK },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_CRADILY,
                .item = ITEM_NONE,
                .moves = { MOVE_GIGA_DRAIN, MOVE_ANCIENT_POWER, MOVE_EARTH_POWER, MOVE_RECOVER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_ARMALDO,
                .item = ITEM_NONE,
                .moves = { MOVE_X_SCISSOR, MOVE_STONE_EDGE, MOVE_AQUA_JET, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_RHYPERIOR,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_MEGAHORN, MOVE_ICE_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_AERODACTYL,
                .item = ITEM_AERODACTYLITE,
                .moves = { MOVE_STONE_EDGE, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_ICE_FANG },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_PROBOPASS,
                .item = ITEM_NONE,
                .moves = { MOVE_POWER_GEM, MOVE_FLASH_CANNON, MOVE_EARTH_POWER, MOVE_THUNDER_WAVE },
                .ballSeal = 0,
            },
        },
    },

    [544] = {
        .name = "Brawly",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_BRAWLY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_MACHAMP,
                .item = ITEM_NONE,
                .moves = { MOVE_CROSS_CHOP, MOVE_KNOCK_OFF, MOVE_BULLET_PUNCH, MOVE_ROCK_SLIDE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_CONKELDURR,
                .item = ITEM_NONE,
                .moves = { MOVE_HAMMER_ARM, MOVE_MACH_PUNCH, MOVE_STONE_EDGE, MOVE_ICE_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_BRELOOM,
                .item = ITEM_NONE,
                .moves = { MOVE_SEED_BOMB, MOVE_MACH_PUNCH, MOVE_SPORE, MOVE_ROCK_TOMB },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_PANGORO,
                .item = ITEM_NONE,
                .moves = { MOVE_CRUNCH, MOVE_HAMMER_ARM, MOVE_BULLET_PUNCH, MOVE_PARTING_SHOT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_MEDICHAM,
                .item = ITEM_MEDICHAMITE,
                .moves = { MOVE_HIGH_JUMP_KICK, MOVE_ZEN_HEADBUTT, MOVE_ICE_PUNCH, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_HARIYAMA,
                .item = ITEM_NONE,
                .moves = { MOVE_CLOSE_COMBAT, MOVE_FAKE_OUT, MOVE_KNOCK_OFF, MOVE_BULK_UP },
                .ballSeal = 0,
            },
        },
    },

    [545] = {
        .name = "Wattson",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_WATTSON,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_AMPHAROS,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_POWER_GEM, MOVE_DRAGON_PULSE, MOVE_COTTON_SPORE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_LUXRAY,
                .item = ITEM_NONE,
                .moves = { MOVE_WILD_CHARGE, MOVE_CRUNCH, MOVE_ICE_FANG, MOVE_FIRE_FANG },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_MAGNEZONE,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_FLASH_CANNON, MOVE_TRI_ATTACK, MOVE_THUNDER_WAVE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_ELECTIVIRE,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDER_PUNCH, MOVE_ICE_PUNCH, MOVE_CROSS_CHOP, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_HELIOLISK,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_SURF, MOVE_DARK_PULSE, MOVE_HYPER_VOICE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_MANECTRIC,
                .item = ITEM_MANECTITE,
                .moves = { MOVE_THUNDERBOLT, MOVE_FLAMETHROWER, MOVE_VOLT_SWITCH, MOVE_SNARL },
                .ballSeal = 0,
            },
        },
    },

    [546] = {
        .name = "Flannery",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_FLANNERY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 65,
                .species = SPECIES_TORKOAL,
                .item = ITEM_NONE,
                .moves = { MOVE_LAVA_PLUME, MOVE_SOLAR_BEAM, MOVE_YAWN, MOVE_EARTH_POWER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_CAMERUPT,
                .item = ITEM_NONE,
                .moves = { MOVE_ERUPTION, MOVE_EARTH_POWER, MOVE_ROCK_SLIDE, MOVE_YAWN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = MON_WITH_FORM(SPECIES_ARCANINE, 1),
                .item = ITEM_NONE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_STONE_EDGE, MOVE_EXTREME_SPEED, MOVE_CRUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_MAGMORTAR,
                .item = ITEM_NONE,
                .moves = { MOVE_FLAMETHROWER, MOVE_THUNDERBOLT, MOVE_PSYCHIC, MOVE_FOCUS_BLAST },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_VOLCARONA,
                .item = ITEM_NONE,
                .moves = { MOVE_HEAT_WAVE, MOVE_BUG_BUZZ, MOVE_GIGA_DRAIN, MOVE_QUIVER_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_DELPHOX,
                .item = ITEM_DELPHOXITE,
                .moves = { MOVE_FLAMETHROWER, MOVE_PSYCHIC, MOVE_SOLAR_BEAM, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
        },
    },

    [547] = {
        .name = "Norman",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_NORMAN,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_AMBIPOM,
                .item = ITEM_NONE,
                .moves = { MOVE_FAKE_OUT, MOVE_DOUBLE_HIT, MOVE_KNOCK_OFF, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_ZANGOOSE,
                .item = ITEM_NONE,
                .moves = { MOVE_CRUSH_CLAW, MOVE_CLOSE_COMBAT, MOVE_X_SCISSOR, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_EXPLOUD,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPER_VOICE, MOVE_FLAMETHROWER, MOVE_ICE_BEAM, MOVE_SURF },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_PORYGON_Z,
                .item = ITEM_NONE,
                .moves = { MOVE_TRI_ATTACK, MOVE_DARK_PULSE, MOVE_THUNDERBOLT, MOVE_NASTY_PLOT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_KANGASKHAN,
                .item = ITEM_KANGASKHANITE,
                .moves = { MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_FAKE_OUT, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_SLAKING,
                .item = ITEM_NONE,
                .moves = { MOVE_BODY_SLAM, MOVE_GIGA_IMPACT, MOVE_EARTHQUAKE, MOVE_THROAT_CHOP },
                .ballSeal = 0,
            },
        },
    },

    [548] = {
        .name = "Winona",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_WINONA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_SKARMORY,
                .item = ITEM_NONE,
                .moves = { MOVE_STEEL_WING, MOVE_SPIKES, MOVE_WHIRLWIND, MOVE_ROOST },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_HAWLUCHA,
                .item = ITEM_NONE,
                .moves = { MOVE_FLYING_PRESS, MOVE_STONE_EDGE, MOVE_SWORDS_DANCE, MOVE_ACROBATICS },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_TALONFLAME,
                .item = ITEM_NONE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_BRAVE_BIRD, MOVE_WILL_O_WISP, MOVE_ROOST },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_SWELLOW,
                .item = ITEM_NONE,
                .moves = { MOVE_FACADE, MOVE_BRAVE_BIRD, MOVE_U_TURN, MOVE_QUICK_ATTACK },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_GLISCOR,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_ACROBATICS, MOVE_SWORDS_DANCE, MOVE_STONE_EDGE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_ALTARIA,
                .item = ITEM_ALTARIANITE,
                .moves = { MOVE_DRAGON_DANCE, MOVE_RETURN, MOVE_EARTHQUAKE, MOVE_ROOST },
                .ballSeal = 0,
            },
        },
    },

    [549] = {
        .name = "Tate & Liza",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_TATE_AND_LIZA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_CLAYDOL,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTH_POWER, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_LIGHT_SCREEN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_BRONZONG,
                .item = ITEM_NONE,
                .moves = { MOVE_GYRO_BALL, MOVE_ROCK_SLIDE, MOVE_REFLECT, MOVE_HYPNOSIS },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_XATU,
                .item = ITEM_NONE,
                .moves = { MOVE_AIR_SLASH, MOVE_PSYCHIC, MOVE_HEAT_WAVE, MOVE_TAILWIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_GARDEVOIR,
                .item = ITEM_GARDEVOIRITE,
                .moves = { MOVE_HYPER_VOICE, MOVE_PSYSHOCK, MOVE_THUNDERBOLT, MOVE_SHADOW_BALL },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_LUNATONE,
                .item = ITEM_NONE,
                .moves = { MOVE_PSYCHIC, MOVE_POWER_GEM, MOVE_ICE_BEAM, MOVE_EARTH_POWER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_SOLROCK,
                .item = ITEM_NONE,
                .moves = { MOVE_ROCK_SLIDE, MOVE_ZEN_HEADBUTT, MOVE_FLARE_BLITZ, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
        },
    },

    [550] = {
        .name = "Wallace",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_WALLACE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_LUDICOLO,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_GIGA_DRAIN, MOVE_ICE_BEAM, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_WAILORD,
                .item = ITEM_NONE,
                .moves = { MOVE_WATER_SPOUT, MOVE_ICE_BEAM, MOVE_HYPER_VOICE, MOVE_SURF },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_JELLICENT,
                .item = ITEM_NONE,
                .moves = { MOVE_HEX, MOVE_SURF, MOVE_RECOVER, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_EMPOLEON,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_FLASH_CANNON, MOVE_ICE_BEAM, MOVE_AQUA_JET },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_GYARADOS,
                .item = ITEM_GYARADOSITE,
                .moves = { MOVE_WATERFALL, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_MILOTIC,
                .item = ITEM_NONE,
                .moves = { MOVE_SCALD, MOVE_ICE_BEAM, MOVE_DRAGON_PULSE, MOVE_RECOVER },
                .ballSeal = 0,
            },
        },
    },

    [551] = {
        .name = "Bugsy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_BUGSY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_GALVANTULA,
                .item = ITEM_FOCUS_SASH,
                .moves = { MOVE_STICKY_WEB, MOVE_THUNDER, MOVE_BUG_BUZZ, MOVE_ENERGY_BALL },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_YANMEGA,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_BUG_BUZZ, MOVE_AIR_SLASH, MOVE_ANCIENT_POWER, MOVE_SHADOW_BALL },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 74,
                .species = SPECIES_HERACROSS,
                .item = ITEM_FLAME_ORB,
                .moves = { MOVE_MEGAHORN, MOVE_CLOSE_COMBAT, MOVE_STONE_EDGE, MOVE_KNOCK_OFF },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_ESCAVALIER,
                .item = ITEM_ASSAULT_VEST,
                .moves = { MOVE_MEGAHORN, MOVE_IRON_HEAD, MOVE_DRILL_RUN, MOVE_KNOCK_OFF },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_FORRETRESS,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_GYRO_BALL, MOVE_SPIKES, MOVE_EARTHQUAKE, MOVE_EXPLOSION },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 76,
                .species = SPECIES_SCIZOR,
                .item = ITEM_SCIZORITE,
                .moves = { MOVE_BULLET_PUNCH, MOVE_U_TURN, MOVE_SWORDS_DANCE, MOVE_CLOSE_COMBAT },
                .ballSeal = 0,
            },
        },
    },

    [552] = {
        .name = "Misty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_MISTY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_GOLDUCK,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_SURF, MOVE_ICE_BEAM, MOVE_PSYCHIC, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_LANTURN,
                .item = ITEM_ASSAULT_VEST,
                .moves = { MOVE_SURF, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_CONFUSE_RAY },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_CORSOLA,
                .item = ITEM_EVIOLITE,
                .moves = { MOVE_SURF, MOVE_POWER_GEM, MOVE_EARTH_POWER, MOVE_RECOVER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_VAPOREON,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_SURF, MOVE_ICE_BEAM, MOVE_SHADOW_BALL, MOVE_ACID_ARMOR },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_GYARADOS,
                .item = ITEM_LUM_BERRY,
                .moves = { MOVE_DRAGON_DANCE, MOVE_WATERFALL, MOVE_CRUNCH, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 76,
                .species = SPECIES_STARMIE,
                .item = ITEM_STARMINITE,
                .moves = { MOVE_WATERFALL, MOVE_PSYCHO_CUT, MOVE_AVALANCHE, MOVE_THUNDERBOLT },
                .ballSeal = 0,
            },
        },
    },

    [553] = {
        .name = "Koga",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_KOGA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_WEEZING,
                .item = ITEM_ROCKY_HELMET,
                .moves = { MOVE_SLUDGE_BOMB, MOVE_FLAMETHROWER, MOVE_THUNDERBOLT, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_MUK,
                .item = ITEM_BLACK_SLUDGE,
                .moves = { MOVE_GUNK_SHOT, MOVE_SHADOW_SNEAK, MOVE_FIRE_PUNCH, MOVE_KNOCK_OFF },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_VENOMOTH,
                .item = ITEM_FOCUS_SASH,
                .moves = { MOVE_SLEEP_POWDER, MOVE_QUIVER_DANCE, MOVE_BUG_BUZZ, MOVE_SLUDGE_BOMB },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_DRAPION,
                .item = ITEM_EXPERT_BELT,
                .moves = { MOVE_POISON_JAB, MOVE_KNOCK_OFF, MOVE_EARTHQUAKE, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_SCOLIPEDE,
                .item = ITEM_SCOLIPITE,
                .moves = { MOVE_MEGAHORN, MOVE_POISON_JAB, MOVE_EARTHQUAKE, MOVE_PROTECT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 76,
                .species = SPECIES_CROBAT,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_BRAVE_BIRD, MOVE_CROSS_POISON, MOVE_U_TURN, MOVE_TAUNT },
                .ballSeal = 0,
            },
        },
    },

    [554] = {
        .name = "Brock",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_BROCK,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_GOLEM,
                .item = ITEM_FOCUS_SASH,
                .moves = { MOVE_STONE_EDGE, MOVE_EARTHQUAKE, MOVE_SUCKER_PUNCH, MOVE_EXPLOSION },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_OMASTAR,
                .item = ITEM_WHITE_HERB,
                .moves = { MOVE_SHELL_SMASH, MOVE_SURF, MOVE_ICE_BEAM, MOVE_EARTH_POWER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_KABUTOPS,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_SWORDS_DANCE, MOVE_STONE_EDGE, MOVE_WATERFALL, MOVE_AQUA_JET },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_RAMPARDOS,
                .item = ITEM_EXPERT_BELT,
                .moves = { MOVE_HEAD_SMASH, MOVE_EARTHQUAKE, MOVE_ZEN_HEADBUTT, MOVE_FIRE_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_CROBAT,
                .item = ITEM_LUM_BERRY,
                .moves = { MOVE_BRAVE_BIRD, MOVE_CROSS_POISON, MOVE_U_TURN, MOVE_TAUNT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 76,
                .species = SPECIES_STEELIX,
                .item = ITEM_STEELIXITE,
                .moves = { MOVE_GYRO_BALL, MOVE_EARTHQUAKE, MOVE_STONE_EDGE, MOVE_STEALTH_ROCK },
                .ballSeal = 0,
            },
        },
    },

    [555] = {
        .name = "Giovanni",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ROCKET_BOSS,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_PERSIAN,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_FAKE_OUT, MOVE_BODY_SLAM, MOVE_NIGHT_SLASH, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_NIDOQUEEN,
                .item = ITEM_BLACK_SLUDGE,
                .moves = { MOVE_EARTH_POWER, MOVE_SLUDGE_BOMB, MOVE_ICE_BEAM, MOVE_STEALTH_ROCK },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_HIPPOWDON,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_EARTHQUAKE, MOVE_STONE_EDGE, MOVE_SLACK_OFF, MOVE_YAWN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_EXCADRILL,
                .item = ITEM_EXCADRITE,
                .moves = { MOVE_EARTHQUAKE, MOVE_IRON_HEAD, MOVE_ROCK_SLIDE, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_NIDOKING,
                .item = ITEM_EXPERT_BELT,
                .moves = { MOVE_EARTH_POWER, MOVE_SLUDGE_BOMB, MOVE_THUNDERBOLT, MOVE_ICE_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 76,
                .species = SPECIES_RHYPERIOR,
                .item = ITEM_ASSAULT_VEST,
                .moves = { MOVE_EARTHQUAKE, MOVE_STONE_EDGE, MOVE_MEGAHORN, MOVE_ICE_PUNCH },
                .ballSeal = 0,
            },
        },
    },

    [556] = {
        .name = "Gardenia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_GARDENIA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_TORTERRA,
                .item = ITEM_EXPERT_BELT,
                .moves = { MOVE_WOOD_HAMMER, MOVE_EARTHQUAKE, MOVE_STONE_EDGE, MOVE_CRUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_LEAFEON,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_LEAF_BLADE, MOVE_X_SCISSOR, MOVE_SWORDS_DANCE, MOVE_KNOCK_OFF },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_TANGROWTH,
                .item = ITEM_ASSAULT_VEST,
                .moves = { MOVE_POWER_WHIP, MOVE_EARTHQUAKE, MOVE_KNOCK_OFF, MOVE_ROCK_SLIDE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_FERROTHORN,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_POWER_WHIP, MOVE_GYRO_BALL, MOVE_LEECH_SEED, MOVE_PROTECT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = MON_WITH_FORM(SPECIES_LILLIGANT, 1),
                .item = ITEM_LUM_BERRY,
                .moves = { MOVE_VICTORY_DANCE, MOVE_LEAF_BLADE, MOVE_CLOSE_COMBAT, MOVE_ICE_SPINNER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 76,
                .species = SPECIES_ROSERADE,
                .item = ITEM_FOCUS_SASH,
                .moves = { MOVE_ENERGY_BALL, MOVE_SLUDGE_BOMB, MOVE_DAZZLING_GLEAM, MOVE_TOXIC_SPIKES },
                .ballSeal = 0,
            },
        },
    },

    [557] = {
        .name = "Phillip",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_MACHOKE,
                .ballSeal = 0,
            },
        },
    },

    [558] = {
        .name = "Leonard",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_MACHOP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_PELIPPER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_GURDURR,
                .ballSeal = 0,
            },
        },
    },

    [559] = {
        .name = "Colton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_POKEFAN_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_SKITTY,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_SKITTY,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_SKITTY,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_SKITTY,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 30,
                .species = SPECIES_SKITTY,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_DELCATTY,
                .item = ITEM_ORAN_BERRY,
                .ballSeal = 0,
            },
        },
    },

    [560] = {
        .name = "Micah",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GENTLEMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_MANECTRIC,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_LUXRAY,
                .ballSeal = 0,
            },
        },
    },

    [561] = {
        .name = "Thomas",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GENTLEMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_ZANGOOSE,
                .ballSeal = 0,
            },
        },
    },

    [562] = {
        .name = "Lea & Jed",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNG_COUPLE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_GOREBYSS,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_HUNTAIL,
                .ballSeal = 0,
            },
        },
    },

    [563] = {
        .name = "Garret",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_RICH_BOY,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_AZUMARILL,
                .item = ITEM_NUGGET,
                .ballSeal = 0,
            },
        },
    },

    [564] = {
        .name = "Naomi",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LADY,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_LILLIGANT,
                .item = ITEM_NUGGET,
                .ballSeal = 0,
            },
        },
    },

    [565] = {
        .name = "Blue",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_BLUE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 79,
                .species = SPECIES_EXEGGUTOR,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_PSYCHIC, MOVE_GIGA_DRAIN, MOVE_SLEEP_POWDER, MOVE_LEECH_SEED },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 79,
                .species = SPECIES_ARCANINE,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_FLARE_BLITZ, MOVE_EXTREME_SPEED, MOVE_CLOSE_COMBAT, MOVE_WILD_CHARGE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 79,
                .species = SPECIES_RHYDON,
                .item = ITEM_EVIOLITE,
                .moves = { MOVE_EARTHQUAKE, MOVE_STONE_EDGE, MOVE_MEGAHORN, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 79,
                .species = SPECIES_GYARADOS,
                .item = ITEM_LUM_BERRY,
                .moves = { MOVE_DRAGON_DANCE, MOVE_WATERFALL, MOVE_CRUNCH, MOVE_ICE_FANG },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 79,
                .species = SPECIES_MACHAMP,
                .item = ITEM_FLAME_ORB,
                .moves = { MOVE_CLOSE_COMBAT, MOVE_FACADE, MOVE_KNOCK_OFF, MOVE_BULLET_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 81,
                .species = SPECIES_PIDGEOT,
                .item = ITEM_PIDGEOTITE,
                .moves = { MOVE_HURRICANE, MOVE_HEAT_WAVE, MOVE_U_TURN, MOVE_ROOST },
                .ballSeal = 0,
            },
        },
    },

    [566] = {
        .name = "Nicolas",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_DRAGON_TAMER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_ALTARIA,
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_ALTARIA,
                .ballSeal = 0,
            },
        },
    },

    [567] = {
        .name = "John & Jay",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_OLD_COUPLE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_MEDICHAM,
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_HARIYAMA,
                .ballSeal = 0,
            },
        },
    },

    [568] = {
        .name = "Lance",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_LANCE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 80,
                .species = SPECIES_AERODACTYL,
                .item = ITEM_FOCUS_SASH,
                .moves = { MOVE_STEALTH_ROCK, MOVE_STONE_EDGE, MOVE_EARTHQUAKE, MOVE_FIRE_FANG },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 80,
                .species = SPECIES_GYARADOS,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_DRAGON_DANCE, MOVE_WATERFALL, MOVE_CRUNCH, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 80,
                .species = SPECIES_CHARIZARD,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_FIRE_BLAST, MOVE_AIR_SLASH, MOVE_DRAGON_PULSE, MOVE_FOCUS_BLAST },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 80,
                .species = SPECIES_KINGDRA,
                .item = ITEM_SCOPE_LENS,
                .moves = { MOVE_FOCUS_ENERGY, MOVE_SURF, MOVE_DRAGON_PULSE, MOVE_ICE_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 80,
                .species = SPECIES_HYDREIGON,
                .item = ITEM_EXPERT_BELT,
                .moves = { MOVE_DARK_PULSE, MOVE_DRAGON_PULSE, MOVE_FLAMETHROWER, MOVE_FLASH_CANNON },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 82,
                .species = SPECIES_DRAGONITE,
                .item = ITEM_DRAGONINITE,
                .moves = { MOVE_HURRICANE, MOVE_DRAGON_PULSE, MOVE_FIRE_BLAST, MOVE_EXTREME_SPEED },
                .ballSeal = 0,
            },
        },
    },

    [569] = {
        .name = "Juan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_JUAN,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_HIDDEN,
                .level = 78,
                .species = SPECIES_POLITOED,
                .item = ITEM_DAMP_ROCK,
                .moves = { MOVE_SURF, MOVE_ICE_BEAM, MOVE_HYPNOSIS, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 78,
                .species = SPECIES_WHISCASH,
                .item = ITEM_FOCUS_SASH,
                .moves = { MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_STONE_EDGE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 78,
                .species = SPECIES_WALREIN,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_SURF, MOVE_ICE_BEAM, MOVE_TOXIC, MOVE_PROTECT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_HIDDEN,
                .level = 78,
                .species = SPECIES_CRAWDAUNT,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_CRABHAMMER, MOVE_KNOCK_OFF, MOVE_AQUA_JET, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 78,
                .species = SPECIES_GRENINJA,
                .item = ITEM_GRENINJITE,
                .moves = { MOVE_SURF, MOVE_DARK_PULSE, MOVE_ICE_BEAM, MOVE_GRASS_KNOT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 80,
                .species = SPECIES_KINGDRA,
                .item = ITEM_EXPERT_BELT,
                .moves = { MOVE_SURF, MOVE_DRAGON_PULSE, MOVE_ICE_BEAM, MOVE_HURRICANE },
                .ballSeal = 0,
            },
        },
    },

    [570] = {
        .name = "N",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_N,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 80,
                .species = SPECIES_ZOROARK,
                .item = ITEM_FOCUS_SASH,
                .moves = { MOVE_NIGHT_DAZE, MOVE_FLAMETHROWER, MOVE_FOCUS_BLAST, MOVE_NASTY_PLOT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 80,
                .species = SPECIES_CARRACOSTA,
                .item = ITEM_WHITE_HERB,
                .moves = { MOVE_SHELL_SMASH, MOVE_WATERFALL, MOVE_STONE_EDGE, MOVE_AQUA_JET },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 80,
                .species = SPECIES_VANILLUXE,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_BLIZZARD, MOVE_FREEZE_DRY, MOVE_FLASH_CANNON, MOVE_ICE_SHARD },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 80,
                .species = SPECIES_ARCHEOPS,
                .item = ITEM_EXPERT_BELT,
                .moves = { MOVE_HEAD_SMASH, MOVE_EARTHQUAKE, MOVE_U_TURN, MOVE_DRAGON_CLAW },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 80,
                .species = SPECIES_KLINKLANG,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_SHIFT_GEAR, MOVE_GEAR_GRIND, MOVE_WILD_CHARGE, MOVE_RETURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 82,
                .species = SPECIES_SCRAFTY,
                .item = ITEM_SCRAFTINITE,
                .moves = { MOVE_DRAGON_DANCE, MOVE_HIGH_JUMP_KICK, MOVE_KNOCK_OFF, MOVE_ICE_PUNCH },
                .ballSeal = 0,
            },
        },
    },

    [571] = {
        .name = "Cynthia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_CHAMPION_CYNTHIA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 82,
                .species = SPECIES_SPIRITOMB,
                .item = ITEM_ROCKY_HELMET,
                .moves = { MOVE_FOUL_PLAY, MOVE_SHADOW_SNEAK, MOVE_WILL_O_WISP, MOVE_PAIN_SPLIT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 82,
                .species = SPECIES_ROSERADE,
                .item = ITEM_FOCUS_SASH,
                .moves = { MOVE_TOXIC_SPIKES, MOVE_SLUDGE_BOMB, MOVE_ENERGY_BALL, MOVE_DAZZLING_GLEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 82,
                .species = SPECIES_TOGEKISS,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_AIR_SLASH, MOVE_AURA_SPHERE, MOVE_DAZZLING_GLEAM, MOVE_NASTY_PLOT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 82,
                .species = SPECIES_LUCARIO,
                .item = ITEM_LIFE_ORB,
                .moves = { MOVE_CLOSE_COMBAT, MOVE_METEOR_MASH, MOVE_EXTREME_SPEED, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 82,
                .species = SPECIES_MILOTIC,
                .item = ITEM_FLAME_ORB,
                .moves = { MOVE_SCALD, MOVE_ICE_BEAM, MOVE_DRAGON_PULSE, MOVE_RECOVER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 84,
                .species = SPECIES_GARCHOMP,
                .item = ITEM_GARCHOMPITE,
                .moves = { MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_STONE_EDGE, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
        },
    },

    [572] = {
        .name = "Red",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_RED,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 88,
                .species = SPECIES_PIKACHU,
                .item = ITEM_LIGHT_BALL,
                .moves = { MOVE_VOLT_TACKLE, MOVE_PLAY_ROUGH, MOVE_SURF, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 84,
                .species = SPECIES_LAPRAS,
                .item = ITEM_ASSAULT_VEST,
                .moves = { MOVE_SURF, MOVE_FREEZE_DRY, MOVE_THUNDERBOLT, MOVE_ICE_SHARD },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 84,
                .species = SPECIES_SNORLAX,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_BODY_SLAM, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_CURSE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 84,
                .species = SPECIES_VENUSAUR,
                .item = ITEM_BLACK_SLUDGE,
                .moves = { MOVE_SLUDGE_BOMB, MOVE_GIGA_DRAIN, MOVE_EARTH_POWER, MOVE_SLEEP_POWDER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 84,
                .species = SPECIES_BLASTOISE,
                .item = ITEM_WHITE_HERB,
                .moves = { MOVE_SHELL_SMASH, MOVE_SURF, MOVE_ICE_BEAM, MOVE_AURA_SPHERE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 86,
                .species = SPECIES_CHARIZARD,
                .item = ITEM_CHARIZARDITE_X,
                .moves = { MOVE_FLARE_BLITZ, MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
        },
    },

    [573] = {
        .name = "Sidney",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_SIDNEY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 70,
                .species = SPECIES_OBSTAGOON,
                .item = ITEM_NONE,
                .moves = { MOVE_NIGHT_SLASH, MOVE_DOUBLE_EDGE, MOVE_CROSS_CHOP, MOVE_OBSTRUCT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 70,
                .species = SPECIES_ZOROARK,
                .item = ITEM_NONE,
                .moves = { MOVE_NIGHT_DAZE, MOVE_FLAMETHROWER, MOVE_SLUDGE_BOMB, MOVE_NASTY_PLOT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 70,
                .species = SPECIES_SHIFTRY,
                .item = ITEM_NONE,
                .moves = { MOVE_LEAF_BLADE, MOVE_SUCKER_PUNCH, MOVE_FAKE_OUT, MOVE_KNOCK_OFF },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 70,
                .species = SPECIES_MANDIBUZZ,
                .item = ITEM_NONE,
                .moves = { MOVE_FOUL_PLAY, MOVE_AIR_SLASH, MOVE_TOXIC, MOVE_ROOST },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 70,
                .species = SPECIES_TYRANITAR,
                .item = ITEM_NONE,
                .moves = { MOVE_STONE_EDGE, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 72,
                .species = SPECIES_ABSOL,
                .item = ITEM_ABSOLITE,
                .moves = { MOVE_NIGHT_SLASH, MOVE_PLAY_ROUGH, MOVE_SUCKER_PUNCH, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
        },
    },

    [574] = {
        .name = "Phoebe",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_PHOEBE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 71,
                .species = SPECIES_MISMAGIUS,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_BALL, MOVE_DAZZLING_GLEAM, MOVE_MYSTICAL_FIRE, MOVE_NASTY_PLOT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 71,
                .species = SPECIES_DRIFBLIM,
                .item = ITEM_NONE,
                .moves = { MOVE_HEX, MOVE_WILL_O_WISP, MOVE_THUNDERBOLT, MOVE_DESTINY_BOND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 71,
                .species = SPECIES_TREVENANT,
                .item = ITEM_NONE,
                .moves = { MOVE_HORN_LEECH, MOVE_PHANTOM_FORCE, MOVE_LEECH_SEED, MOVE_WILL_O_WISP },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 71,
                .species = MON_WITH_FORM(SPECIES_TYPHLOSION, 1),
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_BALL, MOVE_FLAMETHROWER, MOVE_WILL_O_WISP, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 71,
                .species = SPECIES_DUSKNOIR,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_PUNCH, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH, MOVE_PAIN_SPLIT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 73,
                .species = SPECIES_SABLEYE,
                .item = ITEM_SABLENITE,
                .moves = { MOVE_FOUL_PLAY, MOVE_SHADOW_BALL, MOVE_WILL_O_WISP, MOVE_RECOVER },
                .ballSeal = 0,
            },
        },
    },

    [575] = {
        .name = "Glacia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_GLACIA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_HIDDEN,
                .level = 72,
                .species = MON_WITH_FORM(SPECIES_NINETALES, 1),
                .item = ITEM_NONE,
                .moves = { MOVE_AURORA_VEIL, MOVE_BLIZZARD, MOVE_MOONBLAST, MOVE_NASTY_PLOT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 72,
                .species = SPECIES_LAPRAS,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_FREEZE_DRY, MOVE_THUNDERBOLT, MOVE_CONFUSE_RAY },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 72,
                .species = SPECIES_GLACEON,
                .item = ITEM_NONE,
                .moves = { MOVE_BLIZZARD, MOVE_FREEZE_DRY, MOVE_SHADOW_BALL, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 72,
                .species = SPECIES_BEARTIC,
                .item = ITEM_NONE,
                .moves = { MOVE_ICICLE_CRASH, MOVE_EARTHQUAKE, MOVE_SUPERPOWER, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 72,
                .species = SPECIES_WALREIN,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_BLIZZARD, MOVE_BODY_SLAM, MOVE_SHEER_COLD },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 74,
                .species = SPECIES_GLALIE,
                .item = ITEM_GLALITITE,
                .moves = { MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_EXPLOSION },
                .ballSeal = 0,
            },
        },
    },

    [576] = {
        .name = "Drake",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_DRAKE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 73,
                .species = SPECIES_FLYGON,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_STONE_EDGE, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 73,
                .species = SPECIES_KINGDRA,
                .item = ITEM_NONE,
                .moves = { MOVE_RAIN_DANCE, MOVE_SURF, MOVE_DRAGON_PULSE, MOVE_ICE_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 73,
                .species = SPECIES_HAXORUS,
                .item = ITEM_NONE,
                .moves = { MOVE_DRAGON_CLAW, MOVE_EARTHQUAKE, MOVE_IRON_HEAD, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 73,
                .species = SPECIES_NOIVERN,
                .item = ITEM_NONE,
                .moves = { MOVE_HURRICANE, MOVE_DRAGON_PULSE, MOVE_FLAMETHROWER, MOVE_BOOMBURST },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 73,
                .species = MON_WITH_FORM(SPECIES_GOODRA, 1),
                .item = ITEM_NONE,
                .moves = { MOVE_FLASH_CANNON, MOVE_DRAGON_PULSE, MOVE_THUNDERBOLT, MOVE_FLAMETHROWER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 75,
                .species = SPECIES_SALAMENCE,
                .item = ITEM_SALAMENCITE,
                .moves = { MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_DRAGON_CLAW, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
        },
    },

    [577] = {
        .name = "Steven",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_CHAMPION_STEVEN,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_TRAINER_EXPERT_AI,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 77,
                .species = SPECIES_AEGISLASH,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_BALL, MOVE_IRON_HEAD, MOVE_SACRED_SWORD, MOVE_KINGS_SHIELD },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 77,
                .species = SPECIES_EXCADRILL,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_IRON_HEAD, MOVE_ROCK_SLIDE, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 77,
                .species = SPECIES_CARBINK,
                .item = ITEM_NONE,
                .moves = { MOVE_MOONBLAST, MOVE_POWER_GEM, MOVE_EARTH_POWER, MOVE_REFLECT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 77,
                .species = SPECIES_ARCHEOPS,
                .item = ITEM_NONE,
                .moves = { MOVE_STONE_EDGE, MOVE_ACROBATICS, MOVE_EARTHQUAKE, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 77,
                .species = SPECIES_AGGRON,
                .item = ITEM_NONE,
                .moves = { MOVE_HEAD_SMASH, MOVE_HEAVY_SLAM, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 79,
                .species = SPECIES_METAGROSS,
                .item = ITEM_METAGROSSITE,
                .moves = { MOVE_METEOR_MASH, MOVE_ZEN_HEADBUTT, MOVE_EARTHQUAKE, MOVE_ICE_PUNCH },
                .ballSeal = 0,
            },
        },
    },

    [578] = {
        .name = "Teddy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_SEVIPER,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Hey, that’s a cool Bike\\nyou’re riding!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Great job.\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "I love the way you do battle, too!\\nConsider me a fan!\\n",
            },
        },
    },

    [579] = {
        .name = "Ernest",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 45,
                .species = SPECIES_TEDDIURSA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 44,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Vroom vroom!\\nBaribaribaribaribari!\\fWhat do you think of my engine imitation?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Hnnff...hnnff... I’m out of breath...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "We don’t put out any exhaust fumes.\\nWe’re a biker club that’s kind\\fto nature!\\n",
            },
            {
                .type = TRMSG_PHONE_REMATCH_INTRO,
                .text = "Gaon gaooon!\\nBuwaribaribaribari...!\\fThere, my engine imitation has evolved!\\r",
            },
        },
    },

    [580] = {
        .name = "Pedro",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 45,
                .species = SPECIES_LINOONE,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_BELLY_DRUM, MOVE_SLASH, MOVE_DIG, MOVE_SURF },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Have you ever gone camping\\nwith Pokémon?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "You’re strong!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "If you forget your blanket when you go\\ncamping, you can snuggle up to a\\fPokémon and it’ll be just as warm!\\n",
            },
        },
    },

    [581] = {
        .name = "Adrian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_SHROOMISH,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Are you in a hurry?\\nHow about a quick battle break?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Aaahh...that’s it.\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Even though I lost, I had fun!\\n",
            },
        },
    },

    [582] = {
        .name = "Cheyenne",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 45,
                .species = SPECIES_SHINX,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "When I was a kid, I only played inside\\nthe house.\\rNow I love playing outside with Pokémon!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Argh!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "If I’m with Pokémon, I don’t mind losing\\nso much!\\n",
            },
        },
    },

    [583] = {
        .name = "Bert",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_WINGULL,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_FEAROW,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Found it! A Trainer that I can\\nenjoy fighting!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I lost with all my strength!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "That was an incredible battle!\\nI’ve got goose bumps!\\n",
            },
        },
    },

    [584] = {
        .name = "Ernie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_STARLY,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Hey, hey. Will you battle me?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "That was pretty incredible.\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "You’re something special!\\n",
            },
        },
    },

    [585] = {
        .name = "Elmo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_POLIWHIRL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "I used to be a fisherman a while back.\\rI’ve grown to love swimming so much,\\nI’m always in my swim trunks!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Ulp...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Maybe I should go back to fishing...\\n",
            },
        },
    },

    [586] = {
        .name = "Luis",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 46,
                .species = SPECIES_SEADRA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 42,
                .species = SPECIES_QUAGSIRE,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Phew!\\nI’ve worn my best swim trunks today!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Even if you’re wearing your best pants,\\nif you don’t win--you just don’t win.\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "All right! Next time I’ll wear party\\nswim trunks!\\n",
            },
        },
    },

    [587] = {
        .name = "Leona",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_BIDOOF,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Look! It’s my very best swimsuit\\nand my very best Pokémon!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Ohhh!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Your Pokémon--are you following the\\nlatest trend in teams?\\n",
            },
        },
    },

    [588] = {
        .name = "Mina",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_LUVDISC,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_LUVDISC,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_LUVDISC,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Mmph? Mmmph mmmmphh?\\nMmmmph mmmmmppphh!!!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Pwah!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "I was trying to see how long I could\\nhold my breath!\\n",
            },
        },
    },

    [589] = {
        .name = "Murphy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_CORSOLA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_CORSOLA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_CORSOLA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_CORSOLA,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Huh? I’ve caught a Trainer\\ninstead of a Pokémon!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "My fishing line got cut!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "It’s said that the Pokémon that\\nescaped were huge. It’s the truth!\\n",
            },
        },
    },

    [590] = {
        .name = "Liam",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_SEADRA,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Whoa! A nibble!\\r...Huh?\\nA battle? OK, let’s go!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "If you try to chase two Pokémon,\\nyou won’t catch either one!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "I should’ve asked you to wait until\\nI reeled that Pokémon in...\\n",
            },
        },
    },

    [591] = {
        .name = "Gideon",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_LANTURN,
                .moves = { MOVE_DISCHARGE, MOVE_SIGNAL_BEAM, MOVE_BUBBLE_BEAM, MOVE_CONFUSE_RAY },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_MANTINE,
                .moves = { MOVE_WATER_PULSE, MOVE_WING_ATTACK, MOVE_PSYBEAM, MOVE_CONFUSE_RAY },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Question is...did I become a fisherman\\nbecause I’m patient, or did I get more\\fpatient because I’m a fisherman?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Ummm... Hmmm...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "What’s the reason you became a\\nPokémon Trainer?\\n",
            },
        },
    },

    [592] = {
        .name = "Chelan",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 40,
                .species = SPECIES_AZUMARILL,
                .moves = { MOVE_WATERFALL, MOVE_ROLLOUT, MOVE_DEFENSE_CURL, MOVE_DIG },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "I love bikinis!\\nIf I had an electric bikini, I could wear\\fit even in winter!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Awww...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "I suppose if you tried to swim in an\\nelectric bikini, you’d get a shock!\\n",
            },
        },
    },

    [593] = {
        .name = "Kendra",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SLOWKING,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Hey, Trainer! How about you put on a\\nswimsuit, too?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I didn’t want to lose...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "I wonder if there’s any place that sells\\nswimsuits that suit my Pokémon?\\n",
            },
        },
    },

    [594] = {
        .name = "Esteban",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_GOLDUCK,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_POLIWHIRL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "The teacher from the swimming class\\nwhere I learned to swim had a face just\\flike a POLIWHIRL.\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I’m sorry, Teacher...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Due to the incredible resemblance,\\nwe called our teacher\\fProfessor POLIWHIRL!\\n",
            },
        },
    },

    [595] = {
        .name = "Duane",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SWIMMER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_KABUTOPS,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Swimming is a full-body exercise, so it’s\\nreally good for building strength!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "My Pokémon and I have no\\nbody strength...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "To win more, I need to work on\\nmy stamina!\\n",
            },
        },
    },

    [596] = {
        .name = "Kinsley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_FARFETCHD,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_FEAROW,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_PIDGEOTTO,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Surrounding yourself with bird Pokémon\\ngives you the feeling that someday you\\fmight be able to fly, too!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I couldn’t fly...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "I guess I just need to practice flapping\\nmy wings more!\\n",
            },
        },
    },

    [597] = {
        .name = "Easton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_DODUO,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_DODUO,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 35,
                .species = SPECIES_DODRIO,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_DODRIO,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Bird Keepers are so wonderful with\\ntheir bird Pokémon!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I couldn’t handle it...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "We Bird Keepers think we’re using bird\\nPokémon. But somewhere along the line,\\fthe bird Pokémon started using us...\\n\\n",
            },
        },
    },

    [598] = {
        .name = "Day & Dani",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TWINS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_PLUSLE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_MINUN,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_INTRO_1,
                .text = "Day: Are you going to beat us?\\r",
            },
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Day: Waah!\\n",
            },
            {
                .type = TRMSG_DBL_AFTER_1,
                .text = "Day: You beat us...\\n",
            },
            {
                .type = TRMSG_DBL_1POKE_1,
                .text = "Day: If you want to battle Pokémon\\nwith us, you’ll have to bring more...\\n",
            },
            {
                .type = TRMSG_DBL_INTRO_2,
                .text = "Dani: We’ll knock you flat!\\r",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Dani: Eeeeh!\\n",
            },
            {
                .type = TRMSG_DBL_AFTER_2,
                .text = "Dani: Looks like we got bounced.\\n",
            },
            {
                .type = TRMSG_DBL_1POKE_2,
                .text = "Dani: If you want to battle Pokémon\\nwith us, you’ll have to bring more...\\n",
            },
        },
    },

    [599] = {
        .name = "Virgil",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SLAKOTH,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Walking along with luggage and your\\ncompanion Pokémon gives a great feeling\\fof outdoor life!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Yaha! I lost!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Are you also on a solo journey?\\nSee you again sometime. Bye for now!\\n",
            },
        },
    },

    [600] = {
        .name = "Selina",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_CHERUBI,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "I’m headed out on a picnic. Do you\\nknow why?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "You are pretty good!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "The reason I’m going on a picnic...\\rIt’s because I really want to smell\\nthe fresh air...\\rDo you know what I mean?\\n",
            },
        },
    },

    [601] = {
        .name = "Grunt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEAM_ROCKET,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 30,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 12,
                .species = SPECIES_KOFFING,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Looks like I lost...\\n",
            },
        },
    },

    [602] = {
        .name = "Jose",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER_GS,
            .items = { ITEM_X_ATTACK, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_FARFETCHD,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_FARFETCHD,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_FARFETCHD,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Tweet!\\n",
            },
        },
    },

    [603] = {
        .name = "Erin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_PICNICKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_CHERRIM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 46,
                .species = SPECIES_SUNFLORA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_BELLOSSOM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 53,
                .species = SPECIES_RAPIDASH,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Oh, bleah!\\n",
            },
        },
    },

    [604] = {
        .name = "Gaven",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_VICTREEBEL,
                .moves = { MOVE_LEAF_STORM, MOVE_TOXIC, MOVE_ACID, MOVE_LEAF_BLADE },
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_KINGLER,
                .moves = { MOVE_BRINE, MOVE_CRABHAMMER, MOVE_X_SCISSOR, MOVE_PROTECT },
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_FLAREON,
                .moves = { MOVE_OVERHEAT, MOVE_QUICK_ATTACK, MOVE_WILL_O_WISP, MOVE_ATTRACT },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Gah! Life is even tougher!\\n",
            },
        },
    },

    [605] = {
        .name = "Kenji",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BLACK_BELT,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_PRIORITIZE_DAMAGE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 30,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_ONIX,
                .ballSeal = 0,
            },
            {
                .ivs = 30,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_MACHAMP,
                .ballSeal = 0,
            },
            {
                .ivs = 30,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_ONIX,
                .ballSeal = 0,
            },
            {
                .ivs = 30,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_HITMONLEE,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Waaaargh!\\n",
            },
        },
    },

    [606] = {
        .name = "Parry",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_PRIORITIZE_DAMAGE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_STEELIX,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_GOLEM,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Wahahah! I’m the big loser!\\n",
            },
        },
    },

    [607] = {
        .name = "Reena",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_ARCANINE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_EXTREME_SPEED, MOVE_CRUNCH, MOVE_ROAR },
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_NIDOQUEEN,
                .moves = { MOVE_CAPTIVATE, MOVE_POISON_FANG, MOVE_EARTH_POWER, MOVE_BODY_SLAM },
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 56,
                .species = SPECIES_STARMIE,
                .moves = { MOVE_SURF, MOVE_MINIMIZE, MOVE_COSMIC_POWER, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Oh! You’re much too strong!\\n",
            },
        },
    },

    [608] = {
        .name = "Wilton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 63,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Just forget about it.\\n",
            },
        },
    },

    [609] = {
        .name = "Jamie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 56,
                .species = SPECIES_RAPIDASH,
                .moves = { MOVE_BOUNCE, MOVE_FIRE_SPIN, MOVE_FLARE_BLITZ, MOVE_EMBER },
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 59,
                .species = SPECIES_AMPHAROS,
                .moves = { MOVE_POWER_GEM, MOVE_THUNDER, MOVE_SIGNAL_BEAM, MOVE_CHARGE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Pokémon aren’t tools of war.\\n",
            },
        },
    },

    [610] = {
        .name = "Derek",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_POKEFAN_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_PICHU,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 22,
                .species = SPECIES_TEDDIURSA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_PIKACHU,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_URSARING,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I couldn’t show off...\\n",
            },
        },
    },

    [611] = {
        .name = "Beverly",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_POKEFAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_GRANBULL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I can beat you in pride, but...\\n",
            },
        },
    },

    [612] = {
        .name = "Vance",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_PIDGEOT,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_PIDGEOT,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_NOCTOWL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Whew! You’re hot stuff.\\n",
            },
        },
    },

    [613] = {
        .name = "Krise",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_ODDISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 31,
                .species = SPECIES_CUBONE,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "...Hmmm...\\n",
            },
        },
    },

    [614] = {
        .name = "Krise",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_GLOOM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_MAROWAK,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "...Hmmm...\\n",
            },
        },
    },

    [615] = {
        .name = "Krise",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_LASS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_VILEPLUME,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_MAROWAK,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "...Hmmm...\\n",
            },
        },
    },

    [616] = {
        .name = "Ian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 27,
                .species = SPECIES_MANKEY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_DUGTRIO,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "No! There are better Trainers...\\n",
            },
        },
    },

    [617] = {
        .name = "Ian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_PRIMEAPE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_DUGTRIO,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "No! There are better Trainers...\\n",
            },
        },
    },

    [618] = {
        .name = "Ian",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNGSTER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_PRIMEAPE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_DUGTRIO,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "No! There are better Trainers...\\n",
            },
        },
    },

    [619] = {
        .name = "Walt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_MAGMAR,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_MAGMAR,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Ow!\\nI scorched the tip of my nose!\\n",
            },
        },
    },

    [620] = {
        .name = "Walt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 34,
                .species = SPECIES_MAGMAR,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_MAGMAR,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Ow!\\nI scorched the tip of my nose!\\n",
            },
        },
    },

    [621] = {
        .name = "Walt",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FIREBREATHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 26,
                .species = SPECIES_MAGBY,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_MAGMAR,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_MAGMORTAR,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Ow!\\nI scorched the tip of my nose!\\n",
            },
        },
    },

    [622] = {
        .name = "Doug",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_ARIADOS,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Arrgh! This is NOT my day!\\n",
            },
        },
    },

    [623] = {
        .name = "Doug",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_ARIADOS,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Arrgh! This is NOT my day!\\n",
            },
        },
    },

    [624] = {
        .name = "Doug",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_ARIADOS,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Arrgh! This is NOT my day!\\n",
            },
        },
    },

    [625] = {
        .name = "Rob",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_BEEDRILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I lost again!\\n",
            },
        },
    },

    [626] = {
        .name = "Rob",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_BEEDRILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I lost again!\\n",
            },
        },
    },

    [627] = {
        .name = "Rob",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_BEEDRILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I lost again!\\n",
            },
        },
    },

    [628] = {
        .name = "Reese",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_ARBOK,
                .moves = { MOVE_GLARE, MOVE_SCREECH, MOVE_MUD_BOMB, MOVE_CRUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_WEEZING,
                .moves = { MOVE_SLUDGE_BOMB, MOVE_DOUBLE_HIT, MOVE_SMOKESCREEN, MOVE_ASSURANCE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Whoa, you’re kickin’!\\n",
            },
        },
    },

    [629] = {
        .name = "Reese",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_ARBOK,
                .moves = { MOVE_MUD_BOMB, MOVE_SWALLOW, MOVE_STOCKPILE, MOVE_SPIT_UP },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_WEEZING,
                .moves = { MOVE_SLUDGE_BOMB, MOVE_DOUBLE_HIT, MOVE_SMOKESCREEN, MOVE_ASSURANCE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Whoa, you’re kickin’!\\n",
            },
        },
    },

    [630] = {
        .name = "Reese",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_ARBOK,
                .moves = { MOVE_GUNK_SHOT, MOVE_MUD_BOMB, MOVE_GASTRO_ACID, MOVE_CRUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_WEEZING,
                .moves = { MOVE_SLUDGE_BOMB, MOVE_DOUBLE_HIT, MOVE_SMOKESCREEN, MOVE_THUNDER },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Whoa, you’re kickin’!\\n",
            },
        },
    },

    [631] = {
        .name = "Aiden",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_HYPNO,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Crash!\\n",
            },
        },
    },

    [632] = {
        .name = "Aiden",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_HYPNO,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Crash!\\n",
            },
        },
    },

    [633] = {
        .name = "Aiden",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_HYPNO,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_TENTACRUEL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Crash!\\n",
            },
        },
    },

    [634] = {
        .name = "Ernest",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_TEDDIURSA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 47,
                .species = SPECIES_AZUMARILL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Hffff...hffff... I’m out of breath...\\n",
            },
        },
    },

    [635] = {
        .name = "Ernest",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_TEDDIURSA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 49,
                .species = SPECIES_AZUMARILL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Hffff...hffff... I’m out of breath...\\n",
            },
        },
    },

    [636] = {
        .name = "Ernest",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_URSARING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 54,
                .species = SPECIES_AZUMARILL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Hffff...hffff... I’m out of breath...\\n",
            },
        },
    },

    [637] = {
        .name = "Hillary",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEACHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_AMBIPOM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SUNFLORA,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I didn’t want to lose...\\n",
            },
        },
    },

    [638] = {
        .name = "Hillary",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEACHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_AMBIPOM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_SUNFLORA,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I didn’t want to lose...\\n",
            },
        },
    },

    [639] = {
        .name = "Hillary",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TEACHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_AMBIPOM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_SUNFLORA,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I didn’t want to lose...\\n",
            },
        },
    },

    [640] = {
        .name = "Billy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_PARASECT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_POLIWHIRL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_DITTO,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Oh, no!\\nHow could I lose?\\n",
            },
        },
    },

    [641] = {
        .name = "Billy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_PARASECT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_POLIWHIRL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_DITTO,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Oh, no!\\nHow could I lose?\\n",
            },
        },
    },

    [642] = {
        .name = "Billy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_MR_MIME,
                .moves = { MOVE_TRICK_ROOM, MOVE_PSYCHIC, MOVE_SUBSTITUTE, MOVE_NONE },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_PARASECT,
                .moves = { MOVE_SPORE, MOVE_GIGA_DRAIN, MOVE_X_SCISSOR, MOVE_SLASH },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_POLIWRATH,
                .moves = { MOVE_WAKE_UP_SLAP, MOVE_BELLY_DRUM, MOVE_DYNAMIC_PUNCH, MOVE_HYPNOSIS },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 51,
                .species = SPECIES_DITTO,
                .moves = { MOVE_TRANSFORM, MOVE_NONE, MOVE_NONE, MOVE_NONE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Oh, no!\\nHow could I lose?\\n",
            },
        },
    },

    [643] = {
        .name = "Kay & Tia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_TWINS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_QUAGSIRE,
                .moves = { MOVE_RAIN_DANCE, MOVE_SURF, MOVE_EARTHQUAKE, MOVE_NONE },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_QUAGSIRE,
                .moves = { MOVE_AMNESIA, MOVE_SURF, MOVE_YAWN, MOVE_NONE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Tia and Kay both lost...\\n",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Kay and Tia both lost...\\n",
            },
        },
    },

    [644] = {
        .name = "Kay & Tia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_TWINS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_QUAGSIRE,
                .moves = { MOVE_RAIN_DANCE, MOVE_SURF, MOVE_MUDDY_WATER, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_QUAGSIRE,
                .moves = { MOVE_AMNESIA, MOVE_SURF, MOVE_MUDDY_WATER, MOVE_PROTECT },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Tia and Kay both lost...\\n",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Kay and Tia both lost...\\n",
            },
        },
    },

    [645] = {
        .name = "Kay & Tia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_TWINS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_QUAGSIRE,
                .moves = { MOVE_AMNESIA, MOVE_SURF, MOVE_YAWN, MOVE_PROTECT },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_QUAGSIRE,
                .moves = { MOVE_RAIN_DANCE, MOVE_SURF, MOVE_MUDDY_WATER, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Tia and Kay both lost...\\n",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Kay and Tia both lost...\\n",
            },
        },
    },

    [646] = {
        .name = "Josh",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_FEAROW,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_SKARMORY,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I lost as lightly as a feather floats!\\n",
            },
        },
    },

    [647] = {
        .name = "Josh",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_SKARMORY,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 51,
                .species = SPECIES_FEAROW,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I lost as lightly as a feather floats!\\n",
            },
        },
    },

    [648] = {
        .name = "Josh",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BIRD_KEEPER_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_SKARMORY,
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_FEAROW,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I lost as lightly as a feather floats!\\n",
            },
        },
    },

    [649] = {
        .name = "Torin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_GOLBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_VULPIX,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Oh, I understand...\\n",
            },
        },
    },

    [650] = {
        .name = "Torin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 51,
                .species = SPECIES_GOLBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_VULPIX,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Oh, I understand...\\n",
            },
        },
    },

    [651] = {
        .name = "Torin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SCHOOL_KID_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_GOLBAT,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_VULPIX,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Oh, I understand...\\n",
            },
        },
    },

    [652] = {
        .name = "Tim & Sue",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNG_COUPLE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 45,
                .species = SPECIES_KADABRA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_GOLDUCK,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Tim: You’re the strongest!\\n",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Sue: Wa ha...\\n",
            },
        },
    },

    [653] = {
        .name = "Tim & Sue",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_YOUNG_COUPLE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_KADABRA,
                .moves = { MOVE_RECOVER, MOVE_PSYCHIC, MOVE_ROLE_PLAY, MOVE_REFLECT },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_GOLDUCK,
                .moves = { MOVE_WATER_PULSE, MOVE_AMNESIA, MOVE_ZEN_HEADBUTT, MOVE_BLIZZARD },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Tim: You’re the strongest!\\n",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Sue: Wa ha...\\n",
            },
        },
    },

    [654] = {
        .name = "Tim & Sue",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_YOUNG_COUPLE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_ALAKAZAM,
                .moves = { MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_REFLECT, MOVE_RECOVER },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_GOLDUCK,
                .moves = { MOVE_HYDRO_PUMP, MOVE_AMNESIA, MOVE_AQUA_JET, MOVE_BLIZZARD },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Tim: You’re the strongest!\\n",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Sue: Wa ha...\\n",
            },
        },
    },

    [655] = {
        .name = "Kenny",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_PRIORITIZE_DAMAGE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_ONIX,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_GRAVELER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_GOLEM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 32,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I lost...\\n",
            },
        },
    },

    [656] = {
        .name = "Kenny",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_PRIORITIZE_DAMAGE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 37,
                .species = SPECIES_GRAVELER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_GOLEM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_ONIX,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I lost...\\n",
            },
        },
    },

    [657] = {
        .name = "Kenny",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_PRIORITIZE_DAMAGE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_SANDSLASH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_GRAVELER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_GOLEM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_STEELIX,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I lost...\\n",
            },
        },
    },

    [658] = {
        .name = "Tanner",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_SUDOWOODO,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_CHINCHOU,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Aw, I’m hungry...\\n",
            },
        },
    },

    [659] = {
        .name = "Tanner",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_SUDOWOODO,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_LANTURN,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_SKIPLOOM,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Aw, I’m hungry...\\n",
            },
        },
    },

    [660] = {
        .name = "Tanner",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_SUDOWOODO,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_JUMPLUFF,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_LANTURN,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Aw, I’m hungry...\\n",
            },
        },
    },

    [661] = {
        .name = "Kyle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_QWILFISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Did you remember?!\\n",
            },
        },
    },

    [662] = {
        .name = "Kyle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 41,
                .species = SPECIES_QWILFISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 47,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 39,
                .species = SPECIES_KRABBY,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Did you remember?!\\n",
            },
        },
    },

    [663] = {
        .name = "Kyle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 49,
                .species = SPECIES_QWILFISH,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_SEAKING,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 51,
                .species = SPECIES_KINGLER,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Did you remember?!\\n",
            },
        },
    },

    [664] = {
        .name = "Kyler",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "My Pokémon bucket is empty!\\n",
            },
        },
    },

    [665] = {
        .name = "Kyler",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "My Pokémon bucket is empty!\\n",
            },
        },
    },

    [666] = {
        .name = "Kyler",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FISHERMAN,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 18,
                .species = SPECIES_MAGIKARP,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "My Pokémon bucket is empty!\\n",
            },
        },
    },

    [667] = {
        .name = "Cheryl",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_CHERYL,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_WOBBUFFET,
                .item = ITEM_NONE,
                .moves = { MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_SAFEGUARD, MOVE_ENCORE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_DRIFBLIM,
                .item = ITEM_NONE,
                .moves = { MOVE_TOXIC, MOVE_OMINOUS_WIND, MOVE_FLY, MOVE_PROTECT },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_HARIYAMA,
                .item = ITEM_NONE,
                .moves = { MOVE_CLOSE_COMBAT, MOVE_EARTHQUAKE, MOVE_BULLET_PUNCH, MOVE_STONE_EDGE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 63,
                .species = SPECIES_WAILORD,
                .item = ITEM_NONE,
                .moves = { MOVE_WATER_SPOUT, MOVE_BRINE, MOVE_EARTHQUAKE, MOVE_AVALANCHE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_BLISSEY,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_SOFT_BOILED, MOVE_COUNTER, MOVE_PSYCHIC, MOVE_TOXIC },
                .ballSeal = 0,
            },
        },
    },

    [668] = {
        .name = "Marley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_MARLEY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_NINJASK,
                .item = ITEM_NONE,
                .moves = { MOVE_X_SCISSOR, MOVE_AERIAL_ACE, MOVE_SWORDS_DANCE, MOVE_SLASH },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_ELECTRODE,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPER_BEAM, MOVE_THUNDER, MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_CROBAT,
                .item = ITEM_NONE,
                .moves = { MOVE_AIR_SLASH, MOVE_POISON_FANG, MOVE_CONFUSE_RAY, MOVE_DOUBLE_TEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 63,
                .species = SPECIES_WEAVILE,
                .item = ITEM_NONE,
                .moves = { MOVE_ICE_SHARD, MOVE_NIGHT_SLASH, MOVE_ICE_PUNCH, MOVE_AERIAL_ACE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_ARCANINE,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_EXTREME_SPEED, MOVE_FLARE_BLITZ, MOVE_CRUNCH, MOVE_THUNDER_FANG },
                .ballSeal = 0,
            },
        },
    },

    [669] = {
        .name = "Mira",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_MIRA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_PORYGON_Z,
                .item = ITEM_NONE,
                .moves = { MOVE_TRI_ATTACK, MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_DARK_PULSE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_GENGAR,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_BALL, MOVE_PSYCHIC, MOVE_SLUDGE_BOMB, MOVE_ENERGY_BALL },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_MAGNEZONE,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDER, MOVE_FLASH_CANNON, MOVE_THUNDER_WAVE, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 63,
                .species = SPECIES_TOGEKISS,
                .item = ITEM_NONE,
                .moves = { MOVE_EXTREME_SPEED, MOVE_AIR_SLASH, MOVE_AURA_SPHERE, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_ALAKAZAM,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_PSYCHIC, MOVE_FOCUS_BLAST, MOVE_CALM_MIND, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
        },
    },

    [670] = {
        .name = "Riley",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_RILEY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_ABSOL,
                .item = ITEM_NONE,
                .moves = { MOVE_PSYCHO_CUT, MOVE_NIGHT_SLASH, MOVE_SWORDS_DANCE, MOVE_QUICK_ATTACK },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_URSARING,
                .item = ITEM_NONE,
                .moves = { MOVE_AVALANCHE, MOVE_SLASH, MOVE_AERIAL_ACE, MOVE_SHADOW_CLAW },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_METAGROSS,
                .item = ITEM_NONE,
                .moves = { MOVE_METEOR_MASH, MOVE_ZEN_HEADBUTT, MOVE_HAMMER_ARM, MOVE_BULLET_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 63,
                .species = SPECIES_SALAMENCE,
                .item = ITEM_NONE,
                .moves = { MOVE_DRAGON_CLAW, MOVE_CRUNCH, MOVE_FIRE_FANG, MOVE_THUNDER_FANG },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_LUCARIO,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_EXTREME_SPEED, MOVE_CLOSE_COMBAT, MOVE_BONE_RUSH, MOVE_BLAZE_KICK },
                .ballSeal = 0,
            },
        },
    },

    [671] = {
        .name = "Buck",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_BUCK,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_SHUCKLE,
                .item = ITEM_NONE,
                .moves = { MOVE_REST, MOVE_TOXIC, MOVE_PROTECT, MOVE_SANDSTORM },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_UMBREON,
                .item = ITEM_NONE,
                .moves = { MOVE_DARK_PULSE, MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_DOUBLE_TEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_TORKOAL,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_WILL_O_WISP, MOVE_ERUPTION, MOVE_PROTECT },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 63,
                .species = SPECIES_DUSKNOIR,
                .item = ITEM_NONE,
                .moves = { MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_SHADOW_BALL },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 65,
                .species = SPECIES_CLAYDOL,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_EARTH_POWER, MOVE_PSYCHIC, MOVE_ANCIENT_POWER, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
        },
    },

    [672] = {
        .name = "Alfred",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GENTLEMAN,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 36,
                .species = SPECIES_NOCTOWL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Ah! I can see you’re serious.\\n",
            },
        },
    },

    [673] = {
        .name = "Alfred",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_GENTLEMAN,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_NOCTOWL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Ah! I can see you’re serious.\\n",
            },
        },
    },

    [674] = {
        .name = "Alfred",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_GENTLEMAN,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_NOCTOWL,
                .moves = { MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_AIR_SLASH, MOVE_REFLECT },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Ah! I can see you’re serious.\\n",
            },
        },
    },

    [675] = {
        .name = "Lance",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_PKMN_TRAINER_LANCE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 40,
                .species = SPECIES_DRAGONITE,
                .moves = { MOVE_FLY, MOVE_TWISTER, MOVE_THUNDER, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
        },
    },

    [676] = {
        .name = "Parker",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 43,
                .species = SPECIES_HORSEA,
                .moves = { MOVE_WATER_PULSE, MOVE_FOCUS_ENERGY, MOVE_TWISTER, MOVE_AGILITY },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 43,
                .species = SPECIES_SEADRA,
                .moves = { MOVE_WATER_PULSE, MOVE_FOCUS_ENERGY, MOVE_TWISTER, MOVE_AGILITY },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Glub...\\rI’m first! Come and get me!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "This can’t be...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Misty says I have gotten much better\\nin the past few years.\\rBut there are still Trainers who are\\nstronger than me.\\n",
            },
        },
    },

    [677] = {
        .name = "Eddie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SAILOR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 48,
                .species = SPECIES_AZUMARILL,
                .moves = { MOVE_WATER_PULSE, MOVE_AQUA_RING, MOVE_DOUBLE_EDGE, MOVE_AQUA_TAIL },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "I’ve been relaxing poolside, so I’ve got\\nenough strength!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "You can’t win with strength alone.\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Hey, let’s go for a swim!\\nSailors have to be able to swim!\\n",
            },
        },
    },

    [678] = {
        .name = "Joy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SWIMMER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 48,
                .species = SPECIES_CLOYSTER,
                .moves = { MOVE_WATER_PULSE, MOVE_SPIKE_CANNON, MOVE_AURORA_BEAM, MOVE_ATTRACT },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Swimming isn’t just about speed!\\nIt’s also about the beauty of grace!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I lost beautifully...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "It seems an intruder has appeared in\\nthis Gym...\\fI don’t like that idea...\\n",
            },
        },
    },

    [679] = {
        .name = "Callie",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_CLEFABLE,
                .moves = { MOVE_GROWL, MOVE_ENCORE, MOVE_DOUBLE_SLAP, MOVE_METRONOME },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_WIGGLYTUFF,
                .moves = { MOVE_SING, MOVE_DEFENSE_CURL, MOVE_POUND, MOVE_DISABLE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Oh, you are a cute little Trainer!\\nWhy don’t you battle me?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "You’re good...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Oh, I’ve learned something. There are\\npeople like you out there who are very\\fskilled even though they’re young...\\n",
            },
        },
    },

    [680] = {
        .name = "Kassandra",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_WIGGLYTUFF,
                .moves = { MOVE_SING, MOVE_DEFENSE_CURL, MOVE_POUND, MOVE_DISABLE },
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_CLEFABLE,
                .moves = { MOVE_GROWL, MOVE_ENCORE, MOVE_DOUBLE_SLAP, MOVE_METRONOME },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Hey hey there, you young Trainer!\\nWon’t you battle with me?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Wow, you’re strong...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "You...\\nI wonder what your future holds...\\n",
            },
        },
    },

    [681] = {
        .name = "Arabella",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 60,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_STANTLER,
                .moves = { MOVE_ZEN_HEADBUTT, MOVE_RETURN, MOVE_ME_FIRST, MOVE_TRICK_ROOM },
                .ballSeal = 0,
            },
            {
                .ivs = 60,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_TAUROS,
                .moves = { MOVE_TAKE_DOWN, MOVE_THUNDER, MOVE_SURF, MOVE_FIRE_BLAST },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Anyway, fight me and see!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I was deceived!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Me, I should be a pretty good practice\\npartner...\\fI shouldn’t say that about myself!\\n",
            },
        },
    },

    [682] = {
        .name = "Bonita",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_M,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 60,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_SPINDA,
                .moves = { MOVE_FLAIL, MOVE_FAKE_OUT, MOVE_TEETER_DANCE, MOVE_TRICK_ROOM },
                .ballSeal = 0,
            },
            {
                .ivs = 60,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 52,
                .species = SPECIES_SUDOWOODO,
                .moves = { MOVE_WOOD_HAMMER, MOVE_HAMMER_ARM, MOVE_EARTHQUAKE, MOVE_STONE_EDGE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Looking around the room like that,\\ndoesn’t it make you a little dizzy?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "All of my Pokémon...\\nAll dizzy and fainting...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Looks like you’ve still got some\\nenergy left.\\n",
            },
        },
    },

    [683] = {
        .name = "Salma",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ACE_TRAINER_F,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 60,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_SLOWKING,
                .item = ITEM_ORAN_BERRY,
                .moves = { MOVE_SURF, MOVE_PSYCHIC, MOVE_FLAMETHROWER, MOVE_TRICK_ROOM },
                .ballSeal = 0,
            },
            {
                .ivs = 60,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_LICKILICKY,
                .item = ITEM_NONE,
                .moves = { MOVE_WRING_OUT, MOVE_THUNDERBOLT, MOVE_EARTHQUAKE, MOVE_ICE_BEAM },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "What do you think? You’ve never seen\\nsuch a wonderful Gym before, have you?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Whatever!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "There are many kinds of Gyms\\nin the world, but I really like this one!\\n",
            },
        },
    },

    [684] = {
        .name = "Elan & Ida",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_DOUBLE_TEAM,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 60,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 52,
                .species = SPECIES_PORYGON2,
                .item = ITEM_NONE,
                .moves = { MOVE_TRI_ATTACK, MOVE_CHARGE_BEAM, MOVE_PROTECT, MOVE_TRICK_ROOM },
                .ballSeal = 0,
            },
            {
                .ivs = 60,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 50,
                .species = SPECIES_AZUMARILL,
                .item = ITEM_NONE,
                .moves = { MOVE_WATERFALL, MOVE_AQUA_JET, MOVE_SUPERPOWER, MOVE_ATTRACT },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_INTRO_1,
                .text = "Ida: I’m Ida!\\nNext to me is Elan!\\fTogether, we’re a double team!\\r",
            },
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Ida: Wow. You’re really something.\\n",
            },
            {
                .type = TRMSG_DBL_AFTER_1,
                .text = "Ida: If the only thing Gym Trainers\\nhave is strength, they won’t do well.\\rBringing out your opponent’s strength\\nis also very important!\\rElan: You’re stronger than we\\nanticipated!\\n",
            },
            {
                .type = TRMSG_DBL_1POKE_1,
                .text = "Ida: All right, let’s go!\\rI bet that’s what you were thinking!\\nBut you’ve only got one Pokémon.\\rSo we can’t battle.\\n",
            },
            {
                .type = TRMSG_DBL_INTRO_2,
                .text = "Elan: All right, let’s get this fight\\nstarted! Come on!\\r",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Elan: Well, this is surprising.\\n",
            },
            {
                .type = TRMSG_DBL_AFTER_2,
                .text = "Elan: Phew...\\n",
            },
            {
                .type = TRMSG_DBL_1POKE_2,
                .text = "Elan: Huh?\\nNot enough Pokémon?\\n",
            },
        },
    },

    [685] = {
        .name = "Edwin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_PRIORITIZE_DAMAGE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 80,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_GOLEM,
                .moves = { MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE, MOVE_SANDSTORM, MOVE_ROAR },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "R-r-r-r-R-r-r-R-R-r-R-R-R-R--CRASH!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "BOOM!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Phew... Broken in pieces.\\n",
            },
        },
    },

    [686] = {
        .name = "Bryce",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BOARDER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_DEWGONG,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_LAPRAS,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "What did you come all the way out here\\nfor, I wonder.\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I lost all the way out here...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Trainers are everywhere.\\n",
            },
        },
    },

    [687] = {
        .name = "Shaun",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BOARDER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_CLOYSTER,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_DEWGONG,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Hey, hey, you’re in my way!\\nRight!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I got kicked around...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "All right, please pass through!\\n",
            },
        },
    },

    [688] = {
        .name = "Cady",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_SKIER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_DELIBIRD,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "To beat the cold, try warm clothes and\\na hot drink!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Argh, all the way out here!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "That was a hot battle!\\n",
            },
        },
    },

    [689] = {
        .name = "Cary",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SUPER_NERD,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_TORKOAL,
                .moves = { MOVE_OVERHEAT, MOVE_IRON_TAIL, MOVE_BODY_SLAM, MOVE_IRON_DEFENSE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "How do I feel about losing?\\nIt hurts!\\n",
            },
        },
    },

    [690] = {
        .name = "Waldo",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SUPER_NERD,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 53,
                .species = SPECIES_NUMEL,
                .moves = { MOVE_OVERHEAT, MOVE_AMNESIA, MOVE_EARTH_POWER, MOVE_MAGNITUDE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I’m not done measuring data!\\n",
            },
        },
    },

    [691] = {
        .name = "Merle",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SUPER_NERD,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 53,
                .species = SPECIES_MAGCARGO,
                .moves = { MOVE_OVERHEAT, MOVE_ROCK_SLIDE, MOVE_YAWN, MOVE_RECOVER },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "I-I didn’t win.\\n",
            },
        },
    },

    [692] = {
        .name = "Lowell",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SCIENTIST_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_ARCANINE,
                .moves = { MOVE_OVERHEAT, MOVE_EXTREME_SPEED, MOVE_FIRE_FANG, MOVE_THUNDER_FANG },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "It’s pure white in my head!\\n",
            },
        },
    },

    [693] = {
        .name = "Linden",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SCIENTIST_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_MAGMAR,
                .moves = { MOVE_OVERHEAT, MOVE_FIRE_PUNCH, MOVE_CONFUSE_RAY, MOVE_FEINT_ATTACK },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Argh... I can’t do any more...\\n",
            },
        },
    },

    [694] = {
        .name = "Daniel",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_SCIENTIST_GS,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_NINETALES,
                .moves = { MOVE_OVERHEAT, MOVE_WILL_O_WISP, MOVE_QUICK_ATTACK, MOVE_ROAR },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Argh!\\n",
            },
        },
    },

    [695] = {
        .name = "Dane",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_BEEDRILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Welcome to Viridian Forest.\\nEnjoy my Bug-type Pokémon!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "That’s wonderful...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Pretty impressive!\\rI’m sure you can go anywhere with\\nthat skill!\\n",
            },
        },
    },

    [696] = {
        .name = "Dion",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_ARIADOS,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Shh! Be quiet!\\nThe bug Pokémon will run away!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Phew...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "From Bug-type Pokémon come the sounds\\nof munching on grass, walking on\\fcrunchy leaves, swimming in puddles...\\rFor bug Pokémon fans, knowing how to\\ndistinguish these sounds is key!\\n",
            },
        },
    },

    [697] = {
        .name = "Stacey",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_METAPOD,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_METAPOD,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_METAPOD,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Wow, that’s a HUGE Pokémon!\\r...\\n...What kind of Trainer?!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I couldn’t catch it!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Has anyone ever told you that from\\nbehind you look like a VENONAT?\\n",
            },
        },
    },

    [698] = {
        .name = "Ellis",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_WEEDLE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 38,
                .species = SPECIES_KAKUNA,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_BEEDRILL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "I’m sure that there’s nothing more\\nefficient and beautiful in this world\\fthan a Bug-type Pokémon.\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I lost beautifully!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "If this is it, then I don’t mind losing!\\n",
            },
        },
    },

    [699] = {
        .name = "Abner",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BUG_CATCHER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_BUTTERFREE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_BEEDRILL,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 44,
                .species = SPECIES_PIKACHU,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "There are many people out there who\\nprefer solid bug Pokémon over squishy\\fbug Pokémon.\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Thanks for your hard work,\\nmy lovely Pokémon...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Doesn’t matter what kind of Pokémon--\\fas long as you like them, they all\\nlook cute.\\n\\n",
            },
        },
    },

    [700] = {
        .name = "Giovanni",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ROCKET_BOSS,
            .items = { ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 42,
                .species = SPECIES_NIDOKING,
                .item = ITEM_NONE,
                .moves = { MOVE_FOCUS_ENERGY, MOVE_FURY_ATTACK, MOVE_DOUBLE_KICK, MOVE_SHADOW_CLAW },
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 40,
                .species = SPECIES_KANGASKHAN,
                .item = ITEM_NONE,
                .moves = { MOVE_DIZZY_PUNCH, MOVE_SUCKER_PUNCH, MOVE_LEER, MOVE_OUTRAGE },
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 43,
                .species = SPECIES_HONCHKROW,
                .item = ITEM_NONE,
                .moves = { MOVE_DARK_PULSE, MOVE_NASTY_PLOT, MOVE_SWAGGER, MOVE_SHADOW_BALL },
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 46,
                .species = SPECIES_NIDOQUEEN,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTH_POWER, MOVE_SUPERPOWER, MOVE_CRUNCH, MOVE_ROAR },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "What in the world was that? Don’t tell\\nme some inexperienced kid can\\fpossibly be that strong!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "What was that?\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "What in the world are you?\\n",
            },
        },
    },

    [701] = {
        .name = "Lance",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_CHAMPION,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 72,
                .species = SPECIES_SALAMENCE,
                .item = ITEM_LUM_BERRY,
                .moves = { MOVE_FLAMETHROWER, MOVE_SHADOW_CLAW, MOVE_DRAGON_CLAW, MOVE_REST },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_GYARADOS,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDER_WAVE, MOVE_ICE_FANG, MOVE_WATERFALL, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 72,
                .species = SPECIES_GARCHOMP,
                .item = ITEM_NONE,
                .moves = { MOVE_SWORDS_DANCE, MOVE_OUTRAGE, MOVE_EARTHQUAKE, MOVE_ROAR },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 73,
                .species = SPECIES_ALTARIA,
                .item = ITEM_NONE,
                .moves = { MOVE_PERISH_SONG, MOVE_DRAGON_BREATH, MOVE_DOUBLE_TEAM, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_CHARIZARD,
                .item = ITEM_NONE,
                .moves = { MOVE_FLAMETHROWER, MOVE_AIR_SLASH, MOVE_DRAGON_CLAW, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 75,
                .species = SPECIES_DRAGONITE,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_FIRE_BLAST, MOVE_SAFEGUARD, MOVE_DRACO_METEOR, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "All right!\\nI thought this would never happen!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "I never give up, no matter what.\\nYou must be the same?\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "...It’s over.\\rBut it’s an odd feeling. I’m not angry\\nthat I lost. In fact, I feel happy.\\rHappy that I witnessed the rise\\nof a great new Champion!\\n",
            },
        },
    },

    [702] = {
        .name = "Will",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_WILL,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 58,
                .species = SPECIES_BRONZONG,
                .item = ITEM_NONE,
                .moves = { MOVE_REFLECT, MOVE_PAYBACK, MOVE_GRAVITY, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_JYNX,
                .item = ITEM_NONE,
                .moves = { MOVE_FAKE_TEARS, MOVE_LOVELY_KISS, MOVE_BLIZZARD, MOVE_DREAM_EATER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 59,
                .species = SPECIES_GRUMPIG,
                .item = ITEM_NONE,
                .moves = { MOVE_CONFUSE_RAY, MOVE_SIGNAL_BEAM, MOVE_POWER_GEM, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 60,
                .species = SPECIES_SLOWBRO,
                .item = ITEM_NONE,
                .moves = { MOVE_CURSE, MOVE_AMNESIA, MOVE_BODY_SLAM, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_GARDEVOIR,
                .item = ITEM_NONE,
                .moves = { MOVE_FOCUS_BLAST, MOVE_CHARGE_BEAM, MOVE_CALM_MIND, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 62,
                .species = SPECIES_XATU,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_QUICK_ATTACK, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "We Psychics don’t give up even when\\nwe’re down to the last Pokémon.\\rThat’s what makes us so formidable!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Until we hit zero, our power is limitless.\\nI’m not giving up yet!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I... I can’t...believe it...\\n",
            },
        },
    },

    [703] = {
        .name = "Koga",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_KOGA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 61,
                .species = SPECIES_SKUNTANK,
                .item = ITEM_NONE,
                .moves = { MOVE_SUCKER_PUNCH, MOVE_DIG, MOVE_TOXIC, MOVE_EXPLOSION },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 63,
                .species = SPECIES_VENOMOTH,
                .item = ITEM_NONE,
                .moves = { MOVE_DOUBLE_TEAM, MOVE_BATON_PASS, MOVE_PSYCHIC, MOVE_SILVER_WIND },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 60,
                .species = SPECIES_TOXICROAK,
                .item = ITEM_NONE,
                .moves = { MOVE_CROSS_CHOP, MOVE_X_SCISSOR, MOVE_SWAGGER, MOVE_GUNK_SHOT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 62,
                .species = SPECIES_MUK,
                .item = ITEM_BLACK_SLUDGE,
                .moves = { MOVE_MINIMIZE, MOVE_SCREECH, MOVE_SWAGGER, MOVE_TOXIC },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 64,
                .species = SPECIES_CROBAT,
                .item = ITEM_NONE,
                .moves = { MOVE_TOXIC, MOVE_MEAN_LOOK, MOVE_FLY, MOVE_CROSS_POISON },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 62,
                .species = SPECIES_SWALOT,
                .item = ITEM_LEFTOVERS,
                .moves = { MOVE_YAWN, MOVE_AMNESIA, MOVE_PAIN_SPLIT, MOVE_SLUDGE_BOMB },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "One Pokémon left?\\rHa ha ha! I’ve been counting on this\\none from the very beginning!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Ooooof...\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Ah!\\nYou have proven your worth!\\n",
            },
        },
    },

    [704] = {
        .name = "Bruno",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_BRUNO,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 62,
                .species = SPECIES_HITMONTOP,
                .item = ITEM_NONE,
                .moves = { MOVE_COUNTER, MOVE_QUICK_ATTACK, MOVE_CLOSE_COMBAT, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 61,
                .species = SPECIES_HITMONLEE,
                .item = ITEM_NONE,
                .moves = { MOVE_SWAGGER, MOVE_CLOSE_COMBAT, MOVE_REVERSAL, MOVE_BLAZE_KICK },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 61,
                .species = SPECIES_HITMONCHAN,
                .item = ITEM_NONE,
                .moves = { MOVE_SUBSTITUTE, MOVE_DRAIN_PUNCH, MOVE_CLOSE_COMBAT, MOVE_BULLET_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_HARIYAMA,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_LOW_KICK, MOVE_PAYBACK, MOVE_BULLET_PUNCH, MOVE_BULK_UP },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 64,
                .species = SPECIES_MACHAMP,
                .item = ITEM_NONE,
                .moves = { MOVE_BULLET_PUNCH, MOVE_FORESIGHT, MOVE_STONE_EDGE, MOVE_DYNAMIC_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 64,
                .species = SPECIES_LUCARIO,
                .item = ITEM_NONE,
                .moves = { MOVE_EXTREME_SPEED, MOVE_CLOSE_COMBAT, MOVE_COUNTER, MOVE_IRON_TAIL },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "Fight as hard as you can ’til you faint!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "We’re standing firm!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Why?!\\n...How could we lose?\\n",
            },
        },
    },

    [705] = {
        .name = "Karen",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_ELITE_FOUR_KAREN,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_WEAVILE,
                .item = ITEM_NONE,
                .moves = { MOVE_ICE_SHARD, MOVE_NIGHT_SLASH, MOVE_ICE_PUNCH, MOVE_LOW_KICK },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_SPIRITOMB,
                .item = ITEM_NONE,
                .moves = { MOVE_CURSE, MOVE_CONFUSE_RAY, MOVE_PAIN_SPLIT, MOVE_SUCKER_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 62,
                .species = SPECIES_ABSOL,
                .item = ITEM_NONE,
                .moves = { MOVE_NIGHT_SLASH, MOVE_PSYCHO_CUT, MOVE_DETECT, MOVE_PERISH_SONG },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 64,
                .species = SPECIES_HONCHKROW,
                .item = ITEM_NONE,
                .moves = { MOVE_DRILL_PECK, MOVE_WHIRLWIND, MOVE_SUCKER_PUNCH, MOVE_THUNDER_WAVE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 63,
                .species = SPECIES_HOUNDOOM,
                .item = ITEM_NONE,
                .moves = { MOVE_NASTY_PLOT, MOVE_DARK_PULSE, MOVE_FLAMETHROWER, MOVE_SLUDGE_BOMB },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 64,
                .species = SPECIES_UMBREON,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_CURSE, MOVE_PAYBACK, MOVE_CONFUSE_RAY, MOVE_SUCKER_PUNCH },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "This is far from being backed into\\na corner!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "You’re no ordinary Trainer to have\\ngotten this far.\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Well, aren’t you good.\\nI like that in a Trainer.\\n",
            },
        },
    },

    [706] = {
        .name = "Proton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_EXECUTIVE_PROTON,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 28,
                .species = SPECIES_GOLBAT,
                .moves = { MOVE_LEECH_LIFE, MOVE_BITE, MOVE_CONFUSE_RAY, MOVE_WING_ATTACK },
                .ballSeal = 0,
            },
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 33,
                .species = SPECIES_WEEZING,
                .moves = { MOVE_DOUBLE_HIT, MOVE_SLUDGE, MOVE_SMOKESCREEN, MOVE_SMOG },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Proton: Now, wait just one second!\\rAren’t you the one who got in\\nour way at the SLOWPOKE Well?\\rI see... You’re doing all this because\\nyou want to make me angry. Be careful!\\rBut since you seem to wish it, I’ll show\\nyou the full extent of a Team Rocket\\fExecutive’s wrath!\\r",
            },
            {
                .type = TRMSG_LAST_POKE,
                .text = "Seriously, you’d chase me this far?!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Ugh... What are you?!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Phew...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "Proton: You may have won this time...\\nBut all you did was make Team Rocket’s\\fwrath grow...\\n",
            },
        },
    },

    [707] = {
        .name = "Palmer",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_TOWER_TYCOON,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_RATTATA,
                .ballSeal = 0,
            },
        },
    },

    [708] = {
        .name = "Argenta",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HALL_MATRON,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_RATTATA,
                .ballSeal = 0,
            },
        },
    },

    [709] = {
        .name = "Thorton",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_FACTORY_HEAD,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_RATTATA,
                .ballSeal = 0,
            },
        },
    },

    [710] = {
        .name = "Dahlia",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_ARCADE_STAR,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_RATTATA,
                .ballSeal = 0,
            },
        },
    },

    [711] = {
        .name = "Darach",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CASTLE_VALET,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 5,
                .species = SPECIES_RATTATA,
                .ballSeal = 0,
            },
        },
    },

    [712] = {
        .name = "Falkner",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_FALKNER,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_STARAPTOR,
                .item = ITEM_NONE,
                .moves = { MOVE_ATTRACT, MOVE_BRAVE_BIRD, MOVE_CLOSE_COMBAT, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_NOCTOWL,
                .item = ITEM_NONE,
                .moves = { MOVE_ROOST, MOVE_AIR_SLASH, MOVE_SHADOW_BALL, MOVE_FEATHER_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_SWELLOW,
                .item = ITEM_FLAME_ORB,
                .moves = { MOVE_FACADE, MOVE_PROTECT, MOVE_DOUBLE_TEAM, MOVE_ENDEAVOR },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_HONCHKROW,
                .item = ITEM_NONE,
                .moves = { MOVE_NIGHT_SLASH, MOVE_SUCKER_PUNCH, MOVE_THUNDER_WAVE, MOVE_DARK_PULSE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_PELIPPER,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_TAILWIND, MOVE_ICE_BEAM, MOVE_HIDDEN_POWER },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_PIDGEOT,
                .item = ITEM_NONE,
                .moves = { MOVE_RETURN, MOVE_DOUBLE_TEAM, MOVE_SWAGGER, MOVE_ROOST },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "The wind is finally with us!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "We can still fly!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I understand...\\nI’ll bow out gracefully.\\n",
            },
        },
    },

    [713] = {
        .name = "Bugsy",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_BUGSY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 56,
                .species = SPECIES_SCIZOR,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_BULLET_PUNCH, MOVE_X_SCISSOR, MOVE_SWORDS_DANCE, MOVE_SUPERPOWER },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 48,
                .species = SPECIES_SHEDINJA,
                .item = ITEM_NONE,
                .moves = { MOVE_TOXIC, MOVE_X_SCISSOR, MOVE_SHADOW_SNEAK, MOVE_SWAGGER },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 52,
                .species = SPECIES_YANMEGA,
                .item = ITEM_NONE,
                .moves = { MOVE_DETECT, MOVE_BUG_BUZZ, MOVE_AIR_SLASH, MOVE_ANCIENT_POWER },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_PINSIR,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_GUILLOTINE, MOVE_X_SCISSOR, MOVE_ROCK_TOMB },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_HERACROSS,
                .item = ITEM_NONE,
                .moves = { MOVE_CLOSE_COMBAT, MOVE_MEGAHORN, MOVE_STONE_EDGE, MOVE_COUNTER },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_VESPIQUEN,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_PROTECT, MOVE_CONFUSE_RAY, MOVE_ATTACK_ORDER, MOVE_DEFEND_ORDER },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "Even though it’s my last Pokémon,\\nBug Pokémon are tough!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Hang in there! Just a little more!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Aw, that’s the end of it...\\n",
            },
        },
    },

    [714] = {
        .name = "Whitney",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_WHITNEY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS | F_PRIORITIZE_STATUS_MOVES,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_GIRAFARIG,
                .item = ITEM_NONE,
                .moves = { MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_BATON_PASS },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 50,
                .species = SPECIES_LICKILICKY,
                .item = ITEM_NONE,
                .moves = { MOVE_WRING_OUT, MOVE_FLAMETHROWER, MOVE_ICE_BEAM, MOVE_THUNDERBOLT },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_BIBAREL,
                .item = ITEM_NONE,
                .moves = { MOVE_DOUBLE_TEAM, MOVE_CHARGE_BEAM, MOVE_SURF, MOVE_ICE_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 54,
                .species = SPECIES_DELCATTY,
                .item = ITEM_NONE,
                .moves = { MOVE_FAKE_OUT, MOVE_ASSIST, MOVE_CALM_MIND, MOVE_BATON_PASS },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_CLEFABLE,
                .item = ITEM_NONE,
                .moves = { MOVE_BLIZZARD, MOVE_THUNDER, MOVE_FIRE_BLAST, MOVE_CALM_MIND },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 58,
                .species = SPECIES_MILTANK,
                .item = ITEM_LUM_BERRY,
                .moves = { MOVE_BODY_SLAM, MOVE_ATTRACT, MOVE_SLEEP_TALK, MOVE_REST },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "H-hey! Just one left?\\nBut... I ain’t losin’, you hear?\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Poor me!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Ugh...\\n",
            },
        },
    },

    [715] = {
        .name = "Morty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_MORTY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 52,
                .species = SPECIES_DRIFBLIM,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_DESTINY_BOND, MOVE_SUBSTITUTE, MOVE_THUNDERBOLT, MOVE_SHADOW_BALL },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_DUSKNOIR,
                .item = ITEM_NONE,
                .moves = { MOVE_PAIN_SPLIT, MOVE_WILL_O_WISP, MOVE_SUBSTITUTE, MOVE_PAYBACK },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_SABLEYE,
                .item = ITEM_NONE,
                .moves = { MOVE_SUCKER_PUNCH, MOVE_BRICK_BREAK, MOVE_ICE_PUNCH, MOVE_FAKE_OUT },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_MISMAGIUS,
                .item = ITEM_NONE,
                .moves = { MOVE_PERISH_SONG, MOVE_MEAN_LOOK, MOVE_CONFUSE_RAY, MOVE_ASTONISH },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 57,
                .species = SPECIES_GENGAR,
                .item = ITEM_NONE,
                .moves = { MOVE_HYPNOSIS, MOVE_CONFUSE_RAY, MOVE_SHADOW_BALL, MOVE_FOCUS_BLAST },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 57,
                .species = SPECIES_GENGAR,
                .item = ITEM_NONE,
                .moves = { MOVE_SUBSTITUTE, MOVE_SHADOW_BALL, MOVE_THUNDERBOLT, MOVE_DESTINY_BOND },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "No, it’s not over yet--not yet!\\nI still believe we can do it!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "We’ve got more discipline than\\nanyone else!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "How is this possible...\\n",
            },
        },
    },

    [716] = {
        .name = "Pryce",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_PRYCE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS | F_USE_WEATHER,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_ABOMASNOW,
                .item = ITEM_NONE,
                .moves = { MOVE_ICE_SHARD, MOVE_WOOD_HAMMER, MOVE_EARTHQUAKE, MOVE_BLIZZARD },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_DEWGONG,
                .item = ITEM_LUM_BERRY,
                .moves = { MOVE_DIVE, MOVE_SHEER_COLD, MOVE_SLEEP_TALK, MOVE_REST },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_GLALIE,
                .item = ITEM_NONE,
                .moves = { MOVE_PAYBACK, MOVE_TORMENT, MOVE_ATTRACT, MOVE_BLIZZARD },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_FROSLASS,
                .item = ITEM_NONE,
                .moves = { MOVE_ICE_SHARD, MOVE_CONFUSE_RAY, MOVE_ATTRACT, MOVE_BLIZZARD },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 54,
                .species = SPECIES_WALREIN,
                .item = ITEM_NONE,
                .moves = { MOVE_HAIL, MOVE_BODY_SLAM, MOVE_SWAGGER, MOVE_BLIZZARD },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 60,
                .species = SPECIES_MAMOSWINE,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_EARTHQUAKE, MOVE_AVALANCHE, MOVE_STONE_EDGE, MOVE_DOUBLE_TEAM },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "Humph... You are quite the Trainer.\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Willow is my middle name.\\nWillow is flexible and not easily broken.\\fI’m not giving up yet.\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Hmm. Seems as if my luck has run out.\\n",
            },
        },
    },

    [717] = {
        .name = "Jasmine",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_JASMINE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_METAGROSS,
                .item = ITEM_NONE,
                .moves = { MOVE_METEOR_MASH, MOVE_BULLET_PUNCH, MOVE_GRAVITY, MOVE_EXPLOSION },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 56,
                .species = SPECIES_MAGNEZONE,
                .item = ITEM_NONE,
                .moves = { MOVE_ZAP_CANNON, MOVE_LOCK_ON, MOVE_MIRROR_COAT, MOVE_METAL_SOUND },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_SKARMORY,
                .item = ITEM_NONE,
                .moves = { MOVE_AIR_SLASH, MOVE_SPIKES, MOVE_NIGHT_SLASH, MOVE_STEEL_WING },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 50,
                .species = SPECIES_BRONZONG,
                .item = ITEM_NONE,
                .moves = { MOVE_GYRO_BALL, MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_GRAVITY },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_EMPOLEON,
                .item = ITEM_NONE,
                .moves = { MOVE_HYDRO_PUMP, MOVE_BLIZZARD, MOVE_AQUA_JET, MOVE_ROAR },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 62,
                .species = SPECIES_STEELIX,
                .item = ITEM_NONE,
                .moves = { MOVE_STONE_EDGE, MOVE_STEALTH_ROCK, MOVE_ROAR, MOVE_IRON_TAIL },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "Properly tempered steel won’t be made\\nrusty by things like this!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Steel will hang on to the very last!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Well done...\\n",
            },
        },
    },

    [718] = {
        .name = "Chuck",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_CHUCK,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_MEDICHAM,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_HIGH_JUMP_KICK, MOVE_PSYCHO_CUT, MOVE_ATTRACT, MOVE_THUNDER_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 52,
                .species = SPECIES_HITMONCHAN,
                .item = ITEM_NONE,
                .moves = { MOVE_MACH_PUNCH, MOVE_SWAGGER, MOVE_FOCUS_PUNCH, MOVE_DOUBLE_TEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 55,
                .species = SPECIES_HITMONLEE,
                .item = ITEM_NONE,
                .moves = { MOVE_HIGH_JUMP_KICK, MOVE_FAKE_OUT, MOVE_BLAZE_KICK, MOVE_BULK_UP },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 54,
                .species = SPECIES_BRELOOM,
                .item = ITEM_TOXIC_ORB,
                .moves = { MOVE_SUBSTITUTE, MOVE_FOCUS_PUNCH, MOVE_DRAIN_PUNCH, MOVE_STONE_EDGE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_PRIMEAPE,
                .item = ITEM_NONE,
                .moves = { MOVE_CLOSE_COMBAT, MOVE_PAYBACK, MOVE_THUNDER_PUNCH, MOVE_SWAGGER },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_POLIWRATH,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_DOUBLE_TEAM, MOVE_WATERFALL, MOVE_FOCUS_PUNCH, MOVE_SUBSTITUTE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "We haven’t lost yet!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "No... Not...yet...\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "We...lost...\\n",
            },
        },
    },

    [719] = {
        .name = "Clair",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_CLAIR,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_GYARADOS,
                .item = ITEM_WACAN_BERRY,
                .moves = { MOVE_DRAGON_DANCE, MOVE_EARTHQUAKE, MOVE_WATERFALL, MOVE_DRAGON_PULSE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_DRAGONAIR,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDER_WAVE, MOVE_DRAGON_RUSH, MOVE_THUNDERBOLT, MOVE_FLAMETHROWER },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_AERODACTYL,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_THUNDER_FANG, MOVE_ROCK_SLIDE, MOVE_ROAR },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 56,
                .species = SPECIES_KINGDRA,
                .item = ITEM_NONE,
                .moves = { MOVE_YAWN, MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_DRAGON_BREATH },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_CHARIZARD,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_CLAW, MOVE_AIR_SLASH, MOVE_DRAGON_CLAW, MOVE_FIRE_FANG },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_DRAGONITE,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_THUNDER, MOVE_SAFEGUARD, MOVE_DRAGON_BREATH, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "One Pokémon left?\\nThis is where the real battle begins!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "You’re kidding, right?\\nI’m supposed to win! I already decided!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I lost? ...\\rI don’t believe it.\\nThere must be some mistake...\\n",
            },
        },
    },

    [720] = {
        .name = "Brock",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_BROCK,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 55,
                .species = SPECIES_GOLEM,
                .item = ITEM_NONE,
                .moves = { MOVE_SANDSTORM, MOVE_ROCK_SLIDE, MOVE_ROCK_POLISH, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 54,
                .species = SPECIES_RELICANTH,
                .item = ITEM_LUM_BERRY,
                .moves = { MOVE_HEAD_SMASH, MOVE_AQUA_TAIL, MOVE_EARTHQUAKE, MOVE_REST },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 56,
                .species = SPECIES_OMASTAR,
                .item = ITEM_NONE,
                .moves = { MOVE_ANCIENT_POWER, MOVE_BRINE, MOVE_PROTECT, MOVE_SANDSTORM },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 61,
                .species = SPECIES_ONIX,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_STEALTH_ROCK, MOVE_ROCK_SLIDE, MOVE_ROCK_POLISH, MOVE_SANDSTORM },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 55,
                .species = SPECIES_KABUTOPS,
                .item = ITEM_NONE,
                .moves = { MOVE_ROCK_SLIDE, MOVE_AQUA_JET, MOVE_ENDURE, MOVE_GIGA_DRAIN },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 57,
                .species = SPECIES_RAMPARDOS,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_STONE_EDGE, MOVE_AVALANCHE, MOVE_ROCK_POLISH },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "Ah ha ha! It itches! It itches!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Ow ow ow ow ow...\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Looks like you’re the stronger one...\\n",
            },
        },
    },

    [721] = {
        .name = "Misty",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_MISTY,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 60,
                .species = SPECIES_STARMIE,
                .item = ITEM_COLBUR_BERRY,
                .moves = { MOVE_THUNDERBOLT, MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_SURF },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 56,
                .species = SPECIES_QUAGSIRE,
                .item = ITEM_NONE,
                .moves = { MOVE_WATER_PULSE, MOVE_AMNESIA, MOVE_EARTHQUAKE, MOVE_RAIN_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_LAPRAS,
                .item = ITEM_NONE,
                .moves = { MOVE_SURF, MOVE_PERISH_SONG, MOVE_BLIZZARD, MOVE_RAIN_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_LANTURN,
                .item = ITEM_NONE,
                .moves = { MOVE_CONFUSE_RAY, MOVE_THUNDERBOLT, MOVE_SURF, MOVE_THUNDER_WAVE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_FLOATZEL,
                .item = ITEM_NONE,
                .moves = { MOVE_AGILITY, MOVE_ICE_FANG, MOVE_WATERFALL, MOVE_BATON_PASS },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_MILOTIC,
                .item = ITEM_NONE,
                .moves = { MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_REST, MOVE_SLEEP_TALK },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "Hmm... You’re pretty good...\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Looks like you’re not just someone who\\ngets in the way...\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Looks like this is it...\\n",
            },
        },
    },

    [722] = {
        .name = "Lt. Surge",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_LT_SURGE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_RAICHU,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDER_WAVE, MOVE_QUICK_ATTACK, MOVE_THUNDERBOLT, MOVE_GRASS_KNOT },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_MANECTRIC,
                .item = ITEM_PINAP_BERRY,
                .moves = { MOVE_THUNDER_WAVE, MOVE_NATURAL_GIFT, MOVE_DISCHARGE, MOVE_OVERHEAT },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_MAGNEZONE,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_DOUBLE_TEAM, MOVE_MAGNET_RISE, MOVE_MIRROR_SHOT },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 52,
                .species = SPECIES_ELECTRODE,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM, MOVE_THUNDERBOLT, MOVE_EXPLOSION },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_PACHIRISU,
                .item = ITEM_NONE,
                .moves = { MOVE_QUICK_ATTACK, MOVE_SUPER_FANG, MOVE_DISCHARGE, MOVE_SWEET_KISS },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_ELECTIVIRE,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_THUNDERBOLT, MOVE_CROSS_CHOP, MOVE_ICE_PUNCH, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "It’s not over yet. It’s just beginning!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Oh, last one! Never give up!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "My electric trick...\\n",
            },
        },
    },

    [723] = {
        .name = "Erika",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_ERIKA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS | F_USE_WEATHER,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_SHIFTRY,
                .item = ITEM_NONE,
                .moves = { MOVE_LEAF_STORM, MOVE_SUCKER_PUNCH, MOVE_EXPLOSION, MOVE_SUNNY_DAY },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_JUMPLUFF,
                .item = ITEM_NONE,
                .moves = { MOVE_U_TURN, MOVE_MEMENTO, MOVE_SLEEP_POWDER, MOVE_GIGA_DRAIN },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_VICTREEBEL,
                .item = ITEM_KELPSY_BERRY,
                .moves = { MOVE_NATURAL_GIFT, MOVE_SLUDGE_BOMB, MOVE_LEAF_STORM, MOVE_LEAF_BLADE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_BELLOSSOM,
                .item = ITEM_NONE,
                .moves = { MOVE_SUNNY_DAY, MOVE_SOLAR_BEAM, MOVE_GIGA_DRAIN, MOVE_ATTRACT },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_TANGROWTH,
                .item = ITEM_NONE,
                .moves = { MOVE_SWORDS_DANCE, MOVE_POWER_WHIP, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_ROSERADE,
                .item = ITEM_NONE,
                .moves = { MOVE_WEATHER_BALL, MOVE_ENERGY_BALL, MOVE_SLUDGE_BOMB, MOVE_STUN_SPORE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "Don’t go easy on me.\\nGive me everything you’ve got!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Wow, that’s a bit harsh!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Looks like I underestimated you...\\n",
            },
        },
    },

    [724] = {
        .name = "Janine",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_JANINE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_CROBAT,
                .item = ITEM_NONE,
                .moves = { MOVE_HEAT_WAVE, MOVE_CROSS_POISON, MOVE_CONFUSE_RAY, MOVE_U_TURN },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_WEEZING,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_SLUDGE_BOMB, MOVE_TOXIC, MOVE_EXPLOSION },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 52,
                .species = SPECIES_TOXICROAK,
                .item = ITEM_NONE,
                .moves = { MOVE_CROSS_CHOP, MOVE_POISON_JAB, MOVE_ATTRACT, MOVE_SUBSTITUTE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_ARIADOS,
                .item = ITEM_NONE,
                .moves = { MOVE_TOXIC, MOVE_BOUNCE, MOVE_SWAGGER, MOVE_NIGHT_SHADE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 59,
                .species = SPECIES_VENOMOTH,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_SLEEP_POWDER, MOVE_DOUBLE_TEAM, MOVE_BUG_BUZZ, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 55,
                .species = SPECIES_DRAPION,
                .item = ITEM_NONE,
                .moves = { MOVE_CROSS_POISON, MOVE_CONFUSE_RAY, MOVE_CRUNCH, MOVE_SWORDS_DANCE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "You’ve got a great battle technique!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Not good. Seriously not good.\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "...!!!\\nSo... So strong!\\n",
            },
        },
    },

    [725] = {
        .name = "Sabrina",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_SABRINA,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS | F_PRIORITIZE_STATUS_MOVES,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_ALAKAZAM,
                .item = ITEM_NONE,
                .moves = { MOVE_GRAVITY, MOVE_FOCUS_BLAST, MOVE_ENERGY_BALL, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 58,
                .species = SPECIES_ESPEON,
                .item = ITEM_NONE,
                .moves = { MOVE_CALM_MIND, MOVE_BATON_PASS, MOVE_SHADOW_BALL, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_MR_MIME,
                .item = ITEM_NONE,
                .moves = { MOVE_REFLECT, MOVE_SKILL_SWAP, MOVE_THUNDER, MOVE_PSYCHIC },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_JYNX,
                .item = ITEM_NONE,
                .moves = { MOVE_BLIZZARD, MOVE_PERISH_SONG, MOVE_PSYCHIC, MOVE_FOCUS_BLAST },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_WOBBUFFET,
                .item = ITEM_NONE,
                .moves = { MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_DESTINY_BOND, MOVE_ENCORE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 53,
                .species = SPECIES_GALLADE,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_CLOSE_COMBAT, MOVE_PSYCHO_CUT, MOVE_NIGHT_SLASH, MOVE_STONE_EDGE },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "What will happen after this?\\nI already know.\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Was the future I saw...wrong?\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I get it...\\n",
            },
        },
    },

    [726] = {
        .name = "Blaine",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_BLAINE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 54,
                .species = SPECIES_TORKOAL,
                .item = ITEM_NONE,
                .moves = { MOVE_SUNNY_DAY, MOVE_YAWN, MOVE_BODY_SLAM, MOVE_OVERHEAT },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 57,
                .species = SPECIES_CAMERUPT,
                .item = ITEM_NONE,
                .moves = { MOVE_EARTHQUAKE, MOVE_ERUPTION, MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 60,
                .species = SPECIES_RAPIDASH,
                .item = ITEM_NONE,
                .moves = { MOVE_MEGAHORN, MOVE_QUICK_ATTACK, MOVE_OVERHEAT, MOVE_FLARE_BLITZ },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_MAGCARGO,
                .item = ITEM_NONE,
                .moves = { MOVE_CURSE, MOVE_GYRO_BALL, MOVE_OVERHEAT, MOVE_STONE_EDGE },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 54,
                .species = SPECIES_HOUNDOOM,
                .item = ITEM_NONE,
                .moves = { MOVE_SHADOW_BALL, MOVE_DARK_PULSE, MOVE_FLAMETHROWER, MOVE_SUCKER_PUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 62,
                .species = SPECIES_MAGMORTAR,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDERBOLT, MOVE_LOW_KICK, MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "I’ll show you the spirit of my\\ncave Gym!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "We can still do it!\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "My spirit has not been defeated!\\n",
            },
        },
    },

    [727] = {
        .name = "Blue",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_BLUE,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_FULL_RESTORE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 100,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 67,
                .species = SPECIES_EXEGGUTOR,
                .item = ITEM_NONE,
                .moves = { MOVE_LEAF_STORM, MOVE_PSYCHIC, MOVE_EXPLOSION, MOVE_TRICK_ROOM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 69,
                .species = SPECIES_MACHAMP,
                .item = ITEM_IRON_BALL,
                .moves = { MOVE_DYNAMIC_PUNCH, MOVE_STONE_EDGE, MOVE_FLING, MOVE_ATTRACT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 70,
                .species = SPECIES_RHYPERIOR,
                .item = ITEM_NONE,
                .moves = { MOVE_MEGAHORN, MOVE_STONE_EDGE, MOVE_THUNDER_FANG, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_ARCANINE,
                .item = ITEM_NONE,
                .moves = { MOVE_FLARE_BLITZ, MOVE_EXTREME_SPEED, MOVE_THUNDER_FANG, MOVE_CRUNCH },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 70,
                .species = SPECIES_TYRANITAR,
                .item = ITEM_NONE,
                .moves = { MOVE_LOW_KICK, MOVE_FIRE_FANG, MOVE_ROCK_SLIDE, MOVE_EARTHQUAKE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 72,
                .species = SPECIES_PIDGEOT,
                .item = ITEM_SITRUS_BERRY,
                .moves = { MOVE_RETURN, MOVE_DOUBLE_TEAM, MOVE_AIR_SLASH, MOVE_STEEL_WING },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LAST_POKE,
                .text = "Heh heh heh... You’re unprepared\\nfor this. We’ll knock you down!\\n",
            },
            {
                .type = TRMSG_LAST_POKE_HALF,
                .text = "Perhaps I’m the one who was\\nunprepared?\\n",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Just as I expected! No wonder you’ve\\nbecome the Champion...\\n",
            },
        },
    },

    [728] = {
        .name = "Charlotte",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_BEAUTY,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 16,
                .species = SPECIES_BELLOSSOM,
                .ballSeal = 1,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Were you really watching?\\n",
            },
        },
    },

    [729] = {
        .name = "Duff & Eda",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_YOUNG_COUPLE,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 22,
                .species = SPECIES_ONIX,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 22,
                .species = SPECIES_CLOYSTER,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_INTRO_1,
                .text = "Duff: Watching over my girlfriend makes\\nmy heart soar!\\r",
            },
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Duff: I was no match for you...\\n",
            },
            {
                .type = TRMSG_DBL_AFTER_1,
                .text = "Duff: Thank you for the awe-inspiring\\nbattle! Bye!\\n",
            },
            {
                .type = TRMSG_DBL_1POKE_1,
                .text = "Duff: If you want to fight with us,\\nyou’ll need more than one Pokémon.\\n",
            },
            {
                .type = TRMSG_DBL_INTRO_2,
                .text = "Eda: My heart’s feelings for my\\nboyfriend are as wide and deep as\\fthe ocean.\\r",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Eda: You’re really something...\\n",
            },
            {
                .type = TRMSG_DBL_AFTER_2,
                .text = "Eda: You should really find a wonderful\\npartner, too.\\n",
            },
            {
                .type = TRMSG_DBL_1POKE_2,
                .text = "Eda: Uh-oh. You’ve only got\\none Pokémon?\\n",
            },
        },
    },

    [730] = {
        .name = "Thom & Kae",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES,
            .trainerClass = TRAINERCLASS_DOUBLE_TEAM,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = DOUBLE_BATTLE,
        },
        .party = {
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_ELECTABUZZ,
                .moves = { MOVE_THUNDERBOLT, MOVE_LIGHT_SCREEN, MOVE_SWIFT, MOVE_THUNDER_WAVE },
                .ballSeal = 0,
            },
            {
                .ivs = 50,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 25,
                .species = SPECIES_MAGMAR,
                .moves = { MOVE_FLAMETHROWER, MOVE_CONFUSE_RAY, MOVE_FEINT_ATTACK, MOVE_PROTECT },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_DBL_INTRO_1,
                .text = "Thom: One plus one is two. But the two\\nof us together is much stronger!\\r",
            },
            {
                .type = TRMSG_DBL_LOSE_1,
                .text = "Thom: That wasn’t what I expected...\\n",
            },
            {
                .type = TRMSG_DBL_AFTER_1,
                .text = "Thom: It seems your power is impossible\\nto predict!\\n",
            },
            {
                .type = TRMSG_DBL_1POKE_1,
                .text = "Thom: You should carry more Pokémon\\nwith you, right?\\n",
            },
            {
                .type = TRMSG_DBL_INTRO_2,
                .text = "Kae: The two of us aren’t just some\\nboring pair!\\r",
            },
            {
                .type = TRMSG_DBL_LOSE_2,
                .text = "Kae: You’re unusual, too!\\n",
            },
            {
                .type = TRMSG_DBL_AFTER_2,
                .text = "Kae: I figured you were an ordinary\\nlone Trainer. Boy, was I wrong!\\n",
            },
            {
                .type = TRMSG_DBL_1POKE_2,
                .text = "Kae: Didn’t you know you need at\\nleast two Pokémon to battle us?\\n",
            },
        },
    },

    [731] = {
        .name = "Devin",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_HIKER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_PRIORITIZE_DAMAGE,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_DUNSPARCE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_DUNSPARCE,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 19,
                .species = SPECIES_DUNSPARCE,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "Longing for others is...what it is...\\rBut battles are battles, so let’s go!\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "Wah ha ha!\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "After a battle, you should always leave\\nwith a parting laugh!\\n",
            },
        },
    },

    [732] = {
        .name = "Grant",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_NOTHING,
            .trainerClass = TRAINERCLASS_CAMPER,
            .items = { ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 21,
                .species = SPECIES_SKIPLOOM,
                .ballSeal = 0,
            },
            {
                .ivs = 0,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 21,
                .species = SPECIES_MARILL,
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_INTRO,
                .text = "I’m not good with large crowds, so\\nI’m camping out here with my Pokémon!\\fAre you the same way?\\r",
            },
            {
                .type = TRMSG_LOSE,
                .text = "I should be headed deeper into the\\nmountain, I guess...\\n",
            },
            {
                .type = TRMSG_AFTER,
                .text = "See ya!\\n",
            },
        },
    },

    [733] = {
        .name = "Lance",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_CHAMPION,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_GYARADOS,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDER_WAVE, MOVE_ICE_FANG, MOVE_WATERFALL, MOVE_DRAGON_DANCE },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 68,
                .species = SPECIES_CHARIZARD,
                .item = ITEM_NONE,
                .moves = { MOVE_FLAMETHROWER, MOVE_AIR_SLASH, MOVE_DRAGON_CLAW, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 75,
                .species = SPECIES_DRAGONITE,
                .item = ITEM_NONE,
                .moves = { MOVE_FIRE_PUNCH, MOVE_SAFEGUARD, MOVE_DRACO_METEOR, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Did you see that, Clair?\\n",
            },
        },
    },

    [734] = {
        .name = "Clair",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_LEADER_CLAIR,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 52,
                .species = SPECIES_DRAGONAIR,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDER_WAVE, MOVE_DRAGON_RUSH, MOVE_THUNDERBOLT, MOVE_FLAMETHROWER },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_2,
                .level = 56,
                .species = SPECIES_KINGDRA,
                .item = ITEM_NONE,
                .moves = { MOVE_YAWN, MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_DRAGON_BREATH },
                .ballSeal = 0,
            },
            {
                .ivs = 200,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_DRAGONITE,
                .item = ITEM_NONE,
                .moves = { MOVE_THUNDER, MOVE_PROTECT, MOVE_DRAGON_BREATH, MOVE_HYPER_BEAM },
                .ballSeal = 0,
            },
        },
        .text = {
            {
                .type = TRMSG_LOSE,
                .text = "Oh, I see...\\n",
            },
        },
    },

    [735] = {
        .name = "Silver",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_RIVAL,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_MEGANIUM,
                .item = ITEM_NONE,
                .moves = { MOVE_PETAL_DANCE, MOVE_BODY_SLAM, MOVE_LIGHT_SCREEN, MOVE_SYNTHESIS },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_CROBAT,
                .item = ITEM_NONE,
                .moves = { MOVE_TOXIC, MOVE_BITE, MOVE_CONFUSE_RAY, MOVE_AIR_CUTTER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_GENGAR,
                .item = ITEM_NONE,
                .moves = { MOVE_DARK_PULSE, MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY },
                .ballSeal = 0,
            },
        },
    },

    [736] = {
        .name = "Silver",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_RIVAL,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_TYPHLOSION,
                .item = ITEM_NONE,
                .moves = { MOVE_ROLLOUT, MOVE_FLAMETHROWER, MOVE_WILL_O_WISP, MOVE_SWIFT },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_CROBAT,
                .item = ITEM_NONE,
                .moves = { MOVE_TOXIC, MOVE_BITE, MOVE_CONFUSE_RAY, MOVE_AIR_CUTTER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_GENGAR,
                .item = ITEM_NONE,
                .moves = { MOVE_DARK_PULSE, MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY },
                .ballSeal = 0,
            },
        },
    },

    [737] = {
        .name = "Silver",
        .data = {
            .trainerType = TRAINER_DATA_TYPE_MOVES | TRAINER_DATA_TYPE_ITEMS,
            .trainerClass = TRAINERCLASS_RIVAL,
            .items = { ITEM_FULL_RESTORE, ITEM_FULL_RESTORE, ITEM_NONE, ITEM_NONE },
            .aiFlags = F_PRIORITIZE_SUPER_EFFECTIVE | F_EVALUATE_ATTACKS | F_EXPERT_ATTACKS,
            .battleType = SINGLE_BATTLE,
        },
        .party = {
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 60,
                .species = SPECIES_FERALIGATR,
                .item = ITEM_NONE,
                .moves = { MOVE_CRUNCH, MOVE_AQUA_TAIL, MOVE_SLASH, MOVE_ICE_FANG },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 58,
                .species = SPECIES_CROBAT,
                .item = ITEM_NONE,
                .moves = { MOVE_TOXIC, MOVE_BITE, MOVE_CONFUSE_RAY, MOVE_AIR_CUTTER },
                .ballSeal = 0,
            },
            {
                .ivs = 250,
                .abilitySlot = TRAINER_POKEMON_ABILITY_1,
                .level = 56,
                .species = SPECIES_GENGAR,
                .item = ITEM_NONE,
                .moves = { MOVE_DARK_PULSE, MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY },
                .ballSeal = 0,
            },
        },
    },
};

const u16 sTrainerTextOrder[] = {
    578,
    579,
    580,
    581,
    582,
    583,
    584,
    585,
    586,
    587,
    588,
    589,
    590,
    591,
    592,
    593,
    594,
    595,
    596,
    597,
    598,
    599,
    600,
    601,
    602,
    603,
    604,
    605,
    606,
    607,
    608,
    609,
    610,
    611,
    612,
    613,
    614,
    615,
    616,
    617,
    618,
    619,
    620,
    621,
    622,
    623,
    624,
    625,
    626,
    627,
    628,
    629,
    630,
    631,
    632,
    633,
    634,
    635,
    636,
    637,
    638,
    639,
    640,
    641,
    642,
    643,
    644,
    645,
    646,
    647,
    648,
    649,
    650,
    651,
    652,
    653,
    654,
    655,
    656,
    657,
    658,
    659,
    660,
    661,
    662,
    663,
    664,
    665,
    666,
    672,
    673,
    674,
    676,
    677,
    678,
    679,
    680,
    681,
    682,
    683,
    684,
    685,
    686,
    687,
    688,
    689,
    690,
    691,
    692,
    693,
    694,
    695,
    696,
    697,
    698,
    699,
    700,
    701,
    702,
    703,
    704,
    705,
    706,
    712,
    713,
    714,
    715,
    716,
    717,
    718,
    719,
    720,
    721,
    722,
    723,
    724,
    725,
    726,
    727,
    728,
    729,
    730,
    731,
    732,
    733,
    734,
};

const u32 sTrainerDataCount = sizeof(sTrainerData) / sizeof(sTrainerData[0]);
const u32 sTrainerTextOrderCount = sizeof(sTrainerTextOrder) / sizeof(sTrainerTextOrder[0]);