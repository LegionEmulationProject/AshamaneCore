/*
 * Copyright (C) 2008-2026 TrinityCore <https://www.trinitycore.org/>
 * Copyright (C) 2025-2026 LegionEmulationProject <https://github.com/LegionEmulationProject/>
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

enum ArtOfWar
{
   QUEST_ART_OF_WAR                   = 29611, 
   QUEST_THE_ART_OF_WAR               = 29612,
   SPELL_MOP_HORDE_INTRO_MOVIE_PLAY   = 130409,
};

// AT_ID: 8463
class at_art_of_war : public AreaTriggerScript
{
public:
    at_art_of_war() : AreaTriggerScript("at_art_of_war") { }

    bool OnTrigger(Player* player, const AreaTriggerEntry* /*areaTrigger*/, bool /*entered*/) override
    {
        if (player->GetQuestStatus(QUEST_ART_OF_WAR) == QUEST_STATUS_INCOMPLETE)
            player->CastSpell(player, SPELL_MOP_HORDE_INTRO_MOVIE_PLAY);
        if (player->GetQuestStatus(QUEST_THE_ART_OF_WAR) == QUEST_STATUS_INCOMPLETE)
	        player->CastSpell(player, SPELL_MOP_HORDE_INTRO_MOVIE_PLAY);
        return false;
    };
};

void AddSC_orgrimmar()
{
    new at_art_of_war();
}
