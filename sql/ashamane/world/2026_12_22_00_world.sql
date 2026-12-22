-- Add missing quest starter entry to Rell Nightwind (The Mission)
DELETE FROM `creature_queststarter` WHERE `id`=55789 AND `quest`=29548;
INSERT INTO `creature_queststarter` (`id`, `quest`) VALUES (55789, 29548);
