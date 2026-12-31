-- Death Knight Artifact Weapon Choice
DELETE FROM `playerchoice` WHERE `ChoiceId`=253;
INSERT INTO `playerchoice` (`ChoiceId`, `Question`, `VerifiedBuild`) VALUES 
(253, 'Which weapon should we pursue first?', 26654);

DELETE FROM `playerchoice_response` WHERE `ChoiceId`=253;
INSERT INTO `playerchoice_response` (`ChoiceId`, `ResponseId`, `Index`, `ChoiceArtFileId`, `Header`, `Answer`, `Description`, `Confirmation`, `VerifiedBuild`) VALUES 
(253, 541, 0, 1390097, 'Blood', 'Select', 'Gorelix the Fleshripper is a monstrous demon warrior. With his massive axe, the Maw of the Damned, he has devastated entire worlds on his own.\n\nThe Maw of the Damned allow it\'s bearer to sacrifice their own blood to fuel its dark magic, bolstering the wielder\'s defenses.', 'CONFIRM_ARTIFACT_CHOICE', 0),
(253, 542, 1, 1390098, 'Frost', 'Select', 'The legendary Frostmourne, even four years after its destruction within Icecrown Citadel, remains one of the most infamous weapons in all of Azeroth.\\n\\nWith a bit of necromantic power, the broken shards could be reforged into a set of runeblades that have the potential to be as powerful as their predecessor.', 'CONFIRM_ARTIFACT_CHOICE', 0),
(253, 543, 2, 1390099, 'Unholy', 'Select', 'An ancient blade crafted by the Nathrezim which spreads plague, death and violence in its wake, Apocalypse is a powerful tool of destruction.\n\nThe blade was wielded by the Tirisgarde before it fell in the hands of the Dark Riders. Now the only way to find it is to hunt down the riders to their secret lair.\nApocalypse enhances its owner with powerful shadow magic attacks and fearsome minions.', 'CONFIRM_ARTIFACT_CHOICE', 0);

DELETE FROM `playerchoice_response_reward` WHERE `ChoiceId`=253;
INSERT INTO `playerchoice_response_reward` (`ChoiceId`, `ResponseId`, `TitleId`, `PackageId`, `SkillLineId`, `SkillPointCount`, `ArenaPointCount`, `HonorPointCount`, `Money`, `Xp`, `VerifiedBuild`) VALUES 
(253, 541, 0, 0, 0, 0, 0, 0, 0, 0, 26654),
(253, 542, 0, 0, 0, 0, 0, 0, 0, 0, 26654),
(253, 543, 0, 0, 0, 0, 0, 0, 0, 0, 26654);

DELETE FROM `playerchoice_response_reward_item` WHERE `ChoiceId`=253;
INSERT INTO `playerchoice_response_reward_item` (`ChoiceId`, `ResponseId`, `Index`, `ItemId`, `BonusListIDs`, `Quantity`, `VerifiedBuild`) VALUES 
(253, 541, 0, 128402, '', 0, 26654),
(253, 542, 0, 128292, '', 0, 26654),
(253, 543, 0, 128403, '', 0, 26654);

