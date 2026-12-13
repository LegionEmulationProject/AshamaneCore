-- Add missing quest starter entry to Hero's Call Board (Hero's Call: Jade Forest)
DELETE FROM `gameobject_queststarter` WHERE `id`=206111 AND `quest`=49556;
INSERT INTO `gameobject_queststarter` (`id`, `quest`) VALUES (206111, 49556);
