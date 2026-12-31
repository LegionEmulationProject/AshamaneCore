/*
 * Copyright (C) 2017-2018 AshamaneProject <https://github.com/AshamaneProject>
 * Copyright (C) 2008-2017 TrinityCore <http://www.trinitycore.org/>
 *
 * This program is free software; you can redistribute it and/or modify it
 * under the terms of the GNU General Public License as published by the
 * Free Software Foundation; either version 2 of the License, or (at your
 * option) any later version.
 *
 * This program is distributed in the hope that it will be useful, but WITHOUT
 * ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or
 * FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for
 * more details.
 *
 * You should have received a copy of the GNU General Public License along
 * with this program. If not, see <http://www.gnu.org/licenses/>.
 */

#include "ScriptMgr.h"

enum DeathKnightHallQuests
{
    QUEST_BLOOD_CHOSEN = 40722,
    QUEST_FROST_CHOSEN = 40723,
    QUEST_UNHOLY_CHOSEN = 40724,

    QUEST_WEAPONS_OF_LEGEND = 40715,
    QUEST_ONE_MORE_LEGEND = 43973,
    QUEST_MORE_WEAPONS_OF_LEGEND = 44424,

    ///Blood
    QUEST_THE_DEAD_AND_THE_DAMNED = 40740,
    ///Frost
    QUEST_THE_CALL_OF_ICECROWN = 38990,
    ///Unholy   
    QUEST_APOCALYPSE = 40930,
    QUEST_FOLLOWING_THE_CURSE = 40931,
    QUEST_DISTURBING_THE_PAST = 40932,
    QUEST_A_GRISLY_TASK = 40933,
    QUEST_THE_DARK_RIDERS = 40934,
    QUEST_THE_CALL_OF_VENGEANCE = 40935,
};

enum DeathKnightHallPlayerChoice
{
    PLAYER_CHOICE_DK_SELECTION = 253,

    PLAYER_CHOICE_DK_BLOOD = 541,
    PLAYER_CHOICE_DK_FROST = 542,
    PLAYER_CHOICE_DK_UNHOLY = 543,
};

enum DeathKnightHallSpells
{
    SPELL_WEAPONS_OF_LEGEND_PLAYER_CHOICE = 199985,
    SPELL_FROST                           = 200078,
    SPELL_AN_AUDIENCE_WITH_THE_KING       = 186935,
    SPELL_SUMMON_DEATH_GATE               = 190089,
};

void AddSC_zone_orderhall_dk()
{
}
