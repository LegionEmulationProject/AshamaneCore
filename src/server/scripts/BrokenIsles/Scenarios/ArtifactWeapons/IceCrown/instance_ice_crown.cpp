/*
 * This file is part of the The Legion Emulation Project. See AUTHORS file for Copyright information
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

#include "Log.h"
#include "Scenario.h"
#include "InstanceScenario.h"
#include "InstanceScript.h"
#include "GameObject.h"
#include "GameObjectAI.h"
#include "PhasingHandler.h"
#include "Player.h"
#include "ScriptMgr.h"
#include "scenario_ice_crown.h"
#include "SceneMgr.h"
#include "CombatAI.h"
#include "TemporarySummon.h"
#include "Unit.h"

class instance_ice_crown_scenario : public InstanceMapScript
{
public:
    instance_ice_crown_scenario() : InstanceMapScript("instance_ice_crown_scenario",  1480) { }

    struct instance_ice_crown_scenario_InstanceMapScript : public InstanceScript
    {
        instance_ice_crown_scenario_InstanceMapScript(InstanceMap* map) : InstanceScript(map)
        {
        }

        void Initialize() override
        {
        }

        void OnPlayerEnter(Player* player) override
        {
            if (!player->GetScenario())
                return;
            if (player->getClass() == CLASS_DEATH_KNIGHT)
                player->CastSpell(player, SPELL_SCENE_THE_BLADES_OF_THE_FALLEN_PRINCE, true);
        }
    };

    InstanceScript* GetInstanceScript(InstanceMap* map) const override
    {
        return new instance_ice_crown_scenario_InstanceMapScript(map);
    }
};

void AddSC_instance_ice_crown()
{
    new instance_ice_crown_scenario();
}