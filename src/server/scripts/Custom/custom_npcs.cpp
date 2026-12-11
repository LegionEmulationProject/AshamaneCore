/*
* Copyright (C) 2017-2018 AshamaneProject <https://github.com/AshamaneProject>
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

#include "Creature.h"
#include "Player.h"
#include "ScriptedGossip.h"
#include "ScriptMgr.h"
#include "World.h"


#define MAX_RATE 10

enum TeleporterActions : uint32
{
    ACTION_DRAENOR_ALLIANCE = GOSSIP_ACTION_INFO_DEF + 1,
    ACTION_DRAENOR_HORDE    = GOSSIP_ACTION_INFO_DEF + 2,
    ACTION_DALARAN          = GOSSIP_ACTION_INFO_DEF + 3,
    ACTION_ALLIANCE_CITIES  = GOSSIP_ACTION_INFO_DEF + 4,
    ACTION_HORDE_CITIES     = GOSSIP_ACTION_INFO_DEF + 5,
    ACTION_DRAENOR          = GOSSIP_ACTION_INFO_DEF + 6,
    ACTION_BROKENISLES      = GOSSIP_ACTION_INFO_DEF + 7,
    ACTION_XP_RATES         = GOSSIP_ACTION_INFO_DEF + 8,

    ACTION_STORMWIND        = GOSSIP_ACTION_INFO_DEF + 10,
    ACTION_IRONFORGE        = GOSSIP_ACTION_INFO_DEF + 11,
    ACTION_EXODAR           = GOSSIP_ACTION_INFO_DEF + 12,
    ACTION_DARNASSUS        = GOSSIP_ACTION_INFO_DEF + 13,

    ACTION_ORGRIMMAR        = GOSSIP_ACTION_INFO_DEF + 30,
    ACTION_SILVERMOON       = GOSSIP_ACTION_INFO_DEF + 31,
    ACTION_THUNDER_BLUFF    = GOSSIP_ACTION_INFO_DEF + 32,
    ACTION_UNDERCITY        = GOSSIP_ACTION_INFO_DEF + 33,

    ACTION_XP_RATE_BASE     = GOSSIP_ACTION_INFO_DEF + 20,
    ACTION_XP_RATE_DEFAULT  = GOSSIP_ACTION_INFO_DEF + 60,

    ACTION_BACK_MAIN        = GOSSIP_ACTION_INFO_DEF + 40
};

class npc_rate_xp_modifier : public CreatureScript
{
public:
    npc_rate_xp_modifier() : CreatureScript("npc_rate_xp_modifier") { }

    bool OnGossipHello(Player* player, Creature* creature) override
    {
        ClearGossipMenuFor(player);
        SendMainMenu(player, creature);
        return true;
    }

    bool OnGossipSelect(Player* player, Creature* creature, uint32 sender, uint32 action) override
    {
        if (sender != GOSSIP_SENDER_MAIN)
            return false;

        ClearGossipMenuFor(player);

        switch (action)
        {
            case ACTION_DRAENOR:
                SendDraenorMenu(player, creature);
                break;
            case ACTION_BROKENISLES:
                SendBrokenIslesMenu(player, creature);
                break;
            case ACTION_DRAENOR_ALLIANCE:
                if (player->GetTeamId() == TEAM_ALLIANCE && player->getLevel() >= 90)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(MAP_DRAENOR, 2308.9621f, 454.9409f, 6.0f, player->GetOrientation());
                }
                break;

            case ACTION_DRAENOR_HORDE:
                if (player->GetTeamId() == TEAM_HORDE && player->getLevel() >= 90)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(MAP_DRAENOR, 5538.213379f, 5015.2690f, 13.0f, player->GetOrientation());
                }
                break;

            case ACTION_DALARAN:
                if (player->getLevel() >= 100)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(1220, -827.82f, 4369.25f, 738.64f, 1.893364f);
                }
                break;

            case ACTION_ALLIANCE_CITIES:
                if (player->GetTeamId() == TEAM_ALLIANCE)
                    SendAllianceMenu(player, creature);
                else
                    SendMainMenu(player, creature);
                break;

            case ACTION_HORDE_CITIES:
                if (player->GetTeamId() == TEAM_HORDE)
                    SendHordeMenu(player, creature);
                else
                    SendMainMenu(player, creature);
                break;

            case ACTION_XP_RATES:
                SendXpRateMenu(player, creature);
                break;

            case ACTION_STORMWIND:
                if (player->GetTeamId() == TEAM_ALLIANCE)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(0, -8960.14f, 516.266f, 96.3568f, 0.0f);
                }
                break;
            case ACTION_IRONFORGE:
                if (player->GetTeamId() == TEAM_ALLIANCE)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(0, -4924.07f, -951.95f, 501.55f, 5.40f);
                }
                break;
            case ACTION_EXODAR:
                if (player->GetTeamId() == TEAM_ALLIANCE)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(530, -3954.20f, -11656.54f, -138.69f, 0.0f);
                }
                break;
            case ACTION_DARNASSUS:
                if (player->GetTeamId() == TEAM_ALLIANCE)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(1, 9947.52f, 2482.73f, 1316.21f, 0.0f);
                }
                break;
            case ACTION_ORGRIMMAR:
                if (player->GetTeamId() == TEAM_HORDE)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(1, 1552.5f, -4420.66f, 8.94802f, 0.0f);
                }
                break;
            case ACTION_SILVERMOON:
                if (player->GetTeamId() == TEAM_HORDE)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(530, 9338.74f, -7277.27f, 13.7895f, 0.0f);
                }
                break;
            case ACTION_THUNDER_BLUFF:
                if (player->GetTeamId() == TEAM_HORDE)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(1, -1290.0f, 147.033997f, 129.682007f, 4.919000f);
                }
                break;
            case ACTION_UNDERCITY:
                if (player->GetTeamId() == TEAM_HORDE)
                {
                    CloseGossipMenuFor(player);
                    player->TeleportTo(0, 1819.71f, 238.79f, 60.5321f, 0.0f);
                }
                break;
            case ACTION_XP_RATE_DEFAULT:
                player->SetPersonnalXpRate(0.0f);
                CloseGossipMenuFor(player);
                break;

            case ACTION_BACK_MAIN:
                SendMainMenu(player, creature);
                break;

            default:
                if (action > ACTION_XP_RATE_BASE &&
                    action <= ACTION_XP_RATE_BASE + MAX_RATE)
                {
                    uint32 rate = action - ACTION_XP_RATE_BASE;

                    player->SetPersonnalXpRate(float(rate));
                    CloseGossipMenuFor(player);
                }
                break;
        }

        return true;
    }

private:

    void SendMainMenu(Player* player, Creature* creature)
    {
        AddGossipItemFor(player, GOSSIP_ICON_CHAT, "- XP Rates", GOSSIP_SENDER_MAIN, ACTION_XP_RATES);
        
        if (player->getLevel() >= 90)
            AddGossipItemFor(player, GOSSIP_ICON_CHAT, "- Draenor", GOSSIP_SENDER_MAIN, ACTION_DRAENOR);

        if (player->getLevel() >= 100)
            AddGossipItemFor(player, GOSSIP_ICON_CHAT, "- Broken Isles", GOSSIP_SENDER_MAIN, ACTION_BROKENISLES);
            
        switch (player->GetTeamId())
        {
            case TEAM_ALLIANCE:
                AddGossipItemFor(player, GOSSIP_ICON_CHAT, "- Alliance Cities", GOSSIP_SENDER_MAIN, ACTION_ALLIANCE_CITIES);
                break;
            case TEAM_HORDE:
                AddGossipItemFor(player, GOSSIP_ICON_CHAT, "- Horde Cities", GOSSIP_SENDER_MAIN, ACTION_HORDE_CITIES);
                break;
            default:
                break;
        }

        SendGossipMenuFor(player, player->GetGossipTextId(creature), creature->GetGUID());
    }

    void SendAllianceMenu(Player* player, Creature* creature)
    {
        AddGossipItemFor(player, GOSSIP_ICON_TAXI, "Stormwind", GOSSIP_SENDER_MAIN, ACTION_STORMWIND);
        AddGossipItemFor(player, GOSSIP_ICON_TAXI, "Ironforge", GOSSIP_SENDER_MAIN, ACTION_IRONFORGE);
        AddGossipItemFor(player, GOSSIP_ICON_TAXI, "Exodar", GOSSIP_SENDER_MAIN, ACTION_EXODAR);
        AddGossipItemFor(player, GOSSIP_ICON_TAXI, "Darnassus", GOSSIP_SENDER_MAIN, ACTION_DARNASSUS);
        AddGossipItemFor(player, GOSSIP_ICON_CHAT, "< Back", GOSSIP_SENDER_MAIN, ACTION_BACK_MAIN);

        SendGossipMenuFor(player, player->GetGossipTextId(creature), creature->GetGUID());
    }

    void SendHordeMenu(Player* player, Creature* creature)
    {
        AddGossipItemFor(player, GOSSIP_ICON_TAXI, "Orgrimmar", GOSSIP_SENDER_MAIN, ACTION_ORGRIMMAR);
        AddGossipItemFor(player, GOSSIP_ICON_TAXI, "Silvermoon", GOSSIP_SENDER_MAIN, ACTION_SILVERMOON);
        AddGossipItemFor(player, GOSSIP_ICON_TAXI, "Thunder Bluff", GOSSIP_SENDER_MAIN, ACTION_THUNDER_BLUFF);
        AddGossipItemFor(player, GOSSIP_ICON_CHAT, "< Back", GOSSIP_SENDER_MAIN, ACTION_BACK_MAIN);

        SendGossipMenuFor(player, player->GetGossipTextId(creature), creature->GetGUID());
    }

    void SendDraenorMenu(Player* player, Creature* creature)
    {
        if (player->getLevel() >= 90 && player->GetTeamId() == TEAM_ALLIANCE)
            AddGossipItemFor(player, GOSSIP_ICON_CHAT, "Shadowmoon Valley", GOSSIP_SENDER_MAIN, ACTION_DRAENOR_ALLIANCE);
        if (player->getLevel() >= 90 && player->GetTeamId() == TEAM_HORDE)
            AddGossipItemFor(player, GOSSIP_ICON_CHAT, "Frostfire Ridge", GOSSIP_SENDER_MAIN, ACTION_DRAENOR_HORDE);
        AddGossipItemFor(player, GOSSIP_ICON_CHAT, "< Back", GOSSIP_SENDER_MAIN, ACTION_BACK_MAIN);

        SendGossipMenuFor(player, player->GetGossipTextId(creature), creature->GetGUID());
    }

    void SendBrokenIslesMenu(Player* player, Creature* creature)
    {
        AddGossipItemFor(player, GOSSIP_ICON_CHAT, "- Dalaran", GOSSIP_SENDER_MAIN, ACTION_DALARAN);
        AddGossipItemFor(player, GOSSIP_ICON_CHAT, "< Back", GOSSIP_SENDER_MAIN, ACTION_BACK_MAIN);

        SendGossipMenuFor(player, player->GetGossipTextId(creature), creature->GetGUID());
    }

    void SendXpRateMenu(Player* player, Creature* creature)
    {
        float currentRate = player->GetPersonnalXpRate();

        for (uint32 i = 1; i <= MAX_RATE; ++i)
        {
            if (float(i) == currentRate)
                continue;

            if (i == sWorld->getRate(RATE_XP_KILL))
                continue;

            std::ostringstream gossipText;
            gossipText << "Rate x" << i;

            AddGossipItemFor(player, GOSSIP_ICON_CHAT, gossipText.str(), GOSSIP_SENDER_MAIN, ACTION_XP_RATE_BASE + i);
        }

        if (currentRate > 0.0f)
        {
            std::ostringstream gossipText;
            gossipText << "Default Rate - x" << sWorld->getRate(RATE_XP_KILL);

            AddGossipItemFor(player, GOSSIP_ICON_CHAT, gossipText.str(), GOSSIP_SENDER_MAIN, ACTION_XP_RATE_DEFAULT);
        }

        AddGossipItemFor(player, GOSSIP_ICON_CHAT, "< Back", GOSSIP_SENDER_MAIN, ACTION_BACK_MAIN);

        SendGossipMenuFor(player, player->GetGossipTextId(creature), creature->GetGUID());
    }
};


void AddSC_custom_npcs()
{
    new npc_rate_xp_modifier();
}