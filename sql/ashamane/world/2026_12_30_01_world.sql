-- Blades of the fallen prince
DELETE FROM `access_requirement` WHERE `mapId`=1480;
INSERT INTO `access_requirement` (`mapId`, `difficulty`, `level_min`, `level_max`, `item`, `item2`, `quest_done_A`, `quest_done_H`, `completed_achievement`, `quest_failed_text`, `comment`) VALUES 
(1480, 12, 99, 110, 0, 0, 0, 0, 0, NULL, 'The Blades of the Fallen Prince Scenario');
