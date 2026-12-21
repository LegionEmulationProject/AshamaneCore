DELETE FROM `phase_area` WHERE `AreaId`=1519 AND `PhaseId`=1687;
DELETE FROM `conditions` WHERE `SourceTypeOrReferenceId`=26 AND `SourceGroup`=1687 AND `SourceEntry`=1519 AND `SourceId`=0 AND `ElseGroup`=0 AND `ConditionTypeOrReference`=47 AND `ConditionTarget`=0 AND `ConditionValue1`=29547 AND `ConditionValue2`=2 AND `ConditionValue3`=0;
DELETE FROM `conditions` WHERE `SourceTypeOrReferenceId`=26 AND `SourceGroup`=1687 AND `SourceEntry`=1519 AND `SourceId`=0 AND `ElseGroup`=0 AND `ConditionTypeOrReference`=47 AND `ConditionTarget`=0 AND `ConditionValue1`=49556 AND `ConditionValue2`=2 AND `ConditionValue3`=0;
UPDATE `creature` SET `PhaseId`=0 WHERE `guid`=700078;
