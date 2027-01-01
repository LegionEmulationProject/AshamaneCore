/*
 * Copyright (C) 2017-2018 AshamaneProject <https://github.com/AshamaneProject>
 * Copyright (C) 2008-2027 TrinityCore <http://www.trinitycore.org/>
 * Copyright (C) 2025-2027 Legion Emulation Project <https://github.com/LegionEmulationProject/>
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
#include "Player.h"
#include "ObjectMgr.h"
#include "Creature.h"
#include "CreatureAI.h"

enum DeathKnightHallCreatureIds
{
    NPC_DUKE_LANKRAL = 101441,
};

enum DeathKnightHallQuests
{
    QUEST_BLOOD_CHOSEN = 40722,
    QUEST_FROST_CHOSEN = 40723,
    QUEST_UNHOLY_CHOSEN = 40724,

    QUEST_A_PACT_NECESSITY = 40715,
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
    // Frost Artifact
    SPELL_FROST                           = 200078,
    SPELL_AN_AUDIENCE_WITH_THE_KING       = 186935,
    SPELL_SUMMON_DEATH_GATE               = 190089,
    // Blood Artifact
    SPELL_BLOOD                           = 200079,
    SPELL_THE_DEAD_AND_THE_DAMNED         = 202243,
};

enum KilledMonsterCredits
{
	// To be replaced with correct spells in future
	SECOND_ARTIFACT_QUEST_CREDIT = 112077, 
	THIRD_ARTIFACT_QUEST_CREDIT = 113814,
};

enum Etc
{
    SAY_DUKE_FIRST_LINE = 0,
};

class playerchoice_deathknight : public PlayerScript
{
public:
    playerchoice_deathknight() : PlayerScript("playerchoice_deathknight") { }

    void OnPlayerChoiceResponse(Player* player, uint32 choiceId, uint32 responseId)
    {
        if (choiceId != PLAYER_CHOICE_DK_SELECTION)
            return;

        switch (responseId)
        {
			case PLAYER_CHOICE_DK_BLOOD:
                    player->CastSpell(player, SPELL_BLOOD, true);
				if (player->GetQuestStatus(QUEST_THE_DEAD_AND_THE_DAMNED) == QUEST_STATUS_NONE)
                    player->CastSpell(player, SPELL_THE_DEAD_AND_THE_DAMNED, true);
                    CompleteQuest(player);
				if (Creature* duke = player->FindNearestCreature(NPC_DUKE_LANKRAL, 30.0f))
					duke->AI()->Talk(SAY_DUKE_FIRST_LINE);
				break;
			case PLAYER_CHOICE_DK_FROST:
                    player->CastSpell(player, SPELL_FROST, true);
				if (player->GetQuestStatus(QUEST_THE_CALL_OF_ICECROWN) == QUEST_STATUS_NONE)
                    player->CastSpell(player, SPELL_AN_AUDIENCE_WITH_THE_KING, true);
                    CompleteQuest(player);
				    player->CastSpell(player, SPELL_SUMMON_DEATH_GATE);
				    break;
			case PLAYER_CHOICE_DK_UNHOLY:
				if (player->GetQuestStatus(QUEST_APOCALYPSE) == QUEST_STATUS_NONE)
					if (const Quest* quest_2 = sObjectMgr->GetQuestTemplate(QUEST_APOCALYPSE))
						player->AddQuest(quest_2, nullptr);
				break;
			default:
				break;
        }
    }

    void CompleteQuest(Player* player)
    {
        if (player->GetQuestStatus(QUEST_A_PACT_NECESSITY) == QUEST_STATUS_COMPLETE)
            if (const Quest* quest_a_pact = sObjectMgr->GetQuestTemplate(QUEST_A_PACT_NECESSITY))
                player->RewardQuest(quest_a_pact, 0, NULL, true);
        
    }
};

void AddSC_zone_orderhall_dk()
{
    new playerchoice_deathknight();
}
