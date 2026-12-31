DELETE FROM `conditions` WHERE `SourceTypeOrReferenceId`=26 AND `SourceGroup`=5654 AND `SourceEntry`=7505;
INSERT INTO `conditions` (`SourceTypeOrReferenceId`, `SourceGroup`, `SourceEntry`, `SourceId`, `ElseGroup`, `ConditionTypeOrReference`, `ConditionTarget`, `ConditionValue1`, `ConditionValue2`, `ConditionValue3`, `NegativeCondition`, `ErrorType`, `ErrorTextId`, `ScriptName`, `Comment`) VALUES 
(26, 5654, 7505, 0, 0, 47, 0, 40714, 74, 0, 0, 0, 0, '', 'Allow Phase 5654 if Quest (40714) IS Inprogress|Completed|Rewarded'),
(26, 5654, 7505, 0, 0, 47, 0, 38990, 64, 0, 1, 0, 0, '', 'Allow phase 5654 if Quest (38990) IS NOT rewarded'),
(26, 5654, 7505, 0, 0, 47, 0, 40930, 64, 0, 1, 0, 0, '', 'Allow phase 5654 if Quest (40930) IS NOT rewarded'),
(26, 5654, 7505, 0, 0, 47, 0, 40740, 64, 0, 1, 0, 0, '', 'Allow phase 5654 if Quest (40740) IS NOT rewarded');