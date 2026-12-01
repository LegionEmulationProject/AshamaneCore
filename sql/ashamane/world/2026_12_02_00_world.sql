-- Conditions
DELETE FROM `conditions` WHERE (`SourceTypeOrReferenceId` = 32 AND `SourceGroup` = 5 AND `SourceEntry` = 79470) OR (`SourceTypeOrReferenceId` = 26 AND `SourceGroup` = 3290 AND `SourceEntry` = 7078);
INSERT INTO `conditions` (`SourceTypeOrReferenceId`, `SourceGroup`, `SourceEntry`, `SourceId`, `ElseGroup`, `ConditionTypeOrReference`, `ConditionTarget`, `ConditionValue1`, `ConditionValue2`, `ConditionValue3`, `NegativeCondition`, `Comment`) VALUES
(32, 5, 230335, 0, 0, 9, 0, 34584, 0, 0, 0, 'Tree Marking gets visible if Quest: 34584 is taken'),
(32, 5, 230335, 0, 1, 47, 0, 34584, 66, 0, 0, 'OR: Tree Marking gets visible if Quest: 34584 is complete/rewarded'),
(26, 3290, 7078, 0, 0, 47, 0, 34584, 66, 0, 0, 'Apply Phase 3290 if Quest: 34584 is complete/rewarded'),
(26, 3290, 7078, 0, 0, 47, 0, 34586, 66, 0, 1, 'Apply Phase 3290 if Quest: 34586 IS NOT complete/rewarded');
