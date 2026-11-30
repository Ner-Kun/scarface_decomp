// verify: python portal/verify.py reports/to_submit/pc_00627DB0.cpp --va 0x00627DB0 --bin pc --match 'sub_00627DB0'
// bin: pc
// va: 0x00627DB0
// what: Registers 139 script fields (0x73780): reverseSpeed, reverseMaxAccel, reverseMinAccel, gear1Speed, gear2Speed, gear3Speed, gear4Speed, gear1MaxAccel, ... .
// how: twin
// unit: byte twin of xb 0x0020A910 (xb_0020A910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E76E0[];
extern "C" char DAT_007E7700[];
extern "C" char DAT_007E7718[];
extern "C" char DAT_007E7728[];
extern "C" char DAT_007E773C[];
extern "C" char DAT_007E7758[];
extern "C" char DAT_007E7770[];
extern "C" char DAT_007E7788[];
extern "C" char DAT_007E779C[];
extern "C" char DAT_007E77B4[];
extern "C" char DAT_007E77CC[];
extern "C" char DAT_007E77E8[];
extern "C" char DAT_007E7804[];
extern "C" char DAT_007E7824[];
extern "C" char DAT_007E7840[];
extern "C" char DAT_007E785C[];
extern "C" char DAT_007E7878[];
extern "C" char DAT_007E7890[];
extern "C" char DAT_007E78A8[];
extern "C" char DAT_007E78C8[];
extern "C" char DAT_007E78DC[];
extern "C" char DAT_007E78F4[];
extern "C" char DAT_007E790C[];
extern "C" char DAT_007E7924[];
extern "C" char DAT_007E7948[];
extern "C" char DAT_007E7968[];
extern "C" char DAT_007E798C[];
extern "C" char DAT_007E79B0[];
extern "C" char DAT_007E79D8[];
extern "C" char DAT_007E79F8[];
extern "C" char DAT_007E7A14[];
extern "C" char DAT_007E7A24[];
extern "C" char DAT_007E7A48[];
extern "C" char DAT_007E7A68[];
extern "C" char DAT_007E7A88[];
extern "C" char DAT_007E7AA4[];
extern "C" char DAT_007E7AC4[];
extern "C" char DAT_007E7AE0[];
extern "C" char DAT_007E7B04[];
extern "C" char DAT_007E7B28[];
extern "C" char DAT_007E7B48[];
extern "C" char DAT_007E7B68[];
extern "C" char DAT_007E7B84[];
extern "C" char DAT_007E7BA4[];
extern "C" char DAT_007E7BC8[];
extern "C" char DAT_007E7BEC[];
extern "C" char DAT_007E7C0C[];
extern "C" char DAT_007E7C2C[];
extern "C" char DAT_007E7C4C[];
extern "C" char DAT_007E7C6C[];
extern "C" char DAT_007E7C88[];
extern "C" char DAT_007E7CA8[];
extern "C" char DAT_007E7CCC[];
extern "C" char DAT_007E7CF0[];
extern "C" char DAT_007E7D14[];
extern "C" char DAT_007E7D38[];
extern "C" char DAT_007E7D58[];
extern "C" char DAT_007E7D7C[];
extern "C" char DAT_007E7D98[];
extern "C" char DAT_007E7DBC[];
extern "C" char DAT_007E7DE0[];
extern "C" char DAT_007E7E04[];
extern "C" char DAT_007E7E2C[];
extern "C" char DAT_007E7E4C[];
extern "C" char DAT_007E7E78[];
extern "C" char DAT_007E7EA4[];
extern "C" char DAT_007E7EC8[];
extern "C" char DAT_007E7EEC[];
extern "C" char DAT_007E7F10[];
extern "C" char DAT_007E7F34[];
extern "C" char DAT_007E7F58[];
extern "C" char DAT_007E7F80[];
extern "C" char DAT_007E7FA8[];
extern "C" char DAT_007E7FD0[];
extern "C" char DAT_007E7FF0[];
extern "C" char DAT_007E8008[];
extern "C" char DAT_007E8020[];
extern "C" char DAT_007E803C[];
extern "C" char DAT_007E8060[];
extern "C" char DAT_007E8084[];
extern "C" char DAT_007E80A0[];
extern "C" char DAT_007E80BC[];
extern "C" char DAT_007E80D8[];
extern "C" char DAT_007E80FC[];
extern "C" char DAT_007E8118[];
extern "C" char DAT_007E8134[];
extern "C" char DAT_007E8154[];
extern "C" char DAT_007E816C[];
extern "C" char DAT_007E818C[];
extern "C" char DAT_007E81A8[];
extern "C" char DAT_007E81CC[];
extern "C" char DAT_007E81E8[];
extern "C" char DAT_007E8200[];
extern "C" char DAT_007E821C[];
extern "C" char DAT_007E8230[];
extern "C" char DAT_007E824C[];
extern "C" char DAT_007E8268[];
extern "C" char DAT_007E8280[];
extern "C" char DAT_007E82A0[];
extern "C" char DAT_007E82BC[];
extern "C" char DAT_007E82D0[];
extern "C" char DAT_007E82E8[];
extern "C" char DAT_007E8300[];
extern "C" char DAT_007E8318[];
extern "C" char DAT_007E8338[];
extern "C" char DAT_007E8358[];
extern "C" char DAT_007E8378[];
extern "C" char DAT_007E8398[];
extern "C" char DAT_007E83B8[];
extern "C" char DAT_007E83D8[];
extern "C" char DAT_007E83FC[];
extern "C" char DAT_007E8420[];
extern "C" char DAT_007E843C[];
extern "C" char DAT_007E8458[];
extern "C" char DAT_007E8478[];
extern "C" char DAT_007E8498[];
extern "C" char DAT_007E84B4[];
extern "C" char DAT_007E84D0[];
extern "C" char DAT_007E84F0[];
extern "C" char DAT_007E8510[];
extern "C" char DAT_007E8528[];
extern "C" char DAT_007E8540[];
extern "C" char DAT_007E8558[];
extern "C" char DAT_007E8574[];
extern "C" char DAT_007E8584[];
extern "C" char DAT_007E8594[];
extern "C" char DAT_007E85A4[];
extern "C" char DAT_007E85B4[];
extern "C" char DAT_007E85C4[];
extern "C" char DAT_007E85D4[];
extern "C" char DAT_007E85E4[];
extern "C" char DAT_007E85F4[];
extern "C" char DAT_007E8604[];
extern "C" char DAT_007E8610[];
extern "C" char DAT_007E861C[];
extern "C" char DAT_007E8628[];
extern "C" char DAT_007E8634[];
extern "C" char DAT_007E8644[];
extern "C" char DAT_007E8654[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00627DB0()
{
    sub_00495A00((int)DAT_007E8654, 6, 0, 0, 0x74, 0, 0, 0, 0);   // "reverseSpeed"
    sub_00495A00((int)DAT_007E8644, 6, 0, 0, 0x78, 0, 0, 0, 0);   // "reverseMaxAccel"
    sub_00495A00((int)DAT_007E8634, 6, 0, 0, 0x7c, 0, 0, 0, 0);   // "reverseMinAccel"
    sub_00495A00((int)DAT_007E8628, 6, 0, 0, 0x80, 0, 0, 0, 0);   // "gear1Speed"
    sub_00495A00((int)DAT_007E861C, 6, 0, 0, 0x84, 0, 0, 0, 0);   // "gear2Speed"
    sub_00495A00((int)DAT_007E8610, 6, 0, 0, 0x88, 0, 0, 0, 0);   // "gear3Speed"
    sub_00495A00((int)DAT_007E8604, 6, 0, 0, 0x8c, 0, 0, 0, 0);   // "gear4Speed"
    sub_00495A00((int)DAT_007E85F4, 6, 0, 0, 0x90, 0, 0, 0, 0);   // "gear1MaxAccel"
    sub_00495A00((int)DAT_007E85E4, 6, 0, 0, 0x94, 0, 0, 0, 0);   // "gear1MinAccel"
    sub_00495A00((int)DAT_007E85D4, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "gear2MaxAccel"
    sub_00495A00((int)DAT_007E85C4, 6, 0, 0, 0x9c, 0, 0, 0, 0);   // "gear2MinAccel"
    sub_00495A00((int)DAT_007E85B4, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "gear3MaxAccel"
    sub_00495A00((int)DAT_007E85A4, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "gear3MinAccel"
    sub_00495A00((int)DAT_007E8594, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "gear4MaxAccel"
    sub_00495A00((int)DAT_007E8584, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "gear4MinAccel"
    sub_00495A00((int)DAT_007E8574, 6, 0, 0, 0xe4, 0, 0, 0, 0);   // "MaxBrakeScale"
    sub_00495A00((int)DAT_007E8558, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "IntermediateMaxBrakeScale"
    sub_00495A00((int)DAT_007E8540, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "ThrottleIncreaseRate"
    sub_00495A00((int)DAT_007E8528, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "ThrottleDecreaseRate"
    sub_00495A00((int)DAT_007E8510, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "IntermediateDragScale"
    sub_00495A00((int)DAT_007E84F0, 6, 0, 0, 0x108, 0, 0, 0, 0);   // "StaticFrictionScaleForwardSlip"
    sub_00495A00((int)DAT_007E84D0, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "MovingFrictionScaleForwardSlip"
    sub_00495A00((int)DAT_007E84B4, 6, 0, 0, 0x110, 0, 0, 0, 0);   // "StaticFrictionScaleLockSlip"
    sub_00495A00((int)DAT_007E8498, 6, 0, 0, 0x114, 0, 0, 0, 0);   // "MovingFrictionScaleLockSlip"
    sub_00495A00((int)DAT_007E8478, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "StaticFrictionScaleReverseSlip"
    sub_00495A00((int)DAT_007E8458, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "MovingFrictionScaleReverseSlip"
    sub_00495A00((int)DAT_007E843C, 6, 0, 0, 0x120, 0, 0, 0, 0);   // "StaticFrictionScaleSlide"
    sub_00495A00((int)DAT_007E8420, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "MovingFrictionScaleSlide"
    sub_00495A00((int)DAT_007E83FC, 6, 0, 0, 0x128, 0, 0, 0, 0);   // "StaticFrictionScaleNoThrustSlide"
    sub_00495A00((int)DAT_007E83D8, 6, 0, 0, 0x12c, 0, 0, 0, 0);   // "MovingFrictionScaleNoThrustSlide"
    sub_00495A00((int)DAT_007E83B8, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "StaticFrictionScaleBrakeSlide"
    sub_00495A00((int)DAT_007E8398, 6, 0, 0, 0x134, 0, 0, 0, 0);   // "MovingFrictionScaleBrakeSlide"
    sub_00495A00((int)DAT_007E8378, 6, 0, 0, 0x138, 0, 0, 0, 0);   // "StaticFrictionScaleLockedSlide"
    sub_00495A00((int)DAT_007E8358, 6, 0, 0, 0x13c, 0, 0, 0, 0);   // "MovingFrictionScaleLockedSlide"
    sub_00495A00((int)DAT_007E8338, 6, 0, 0, 0x140, 0, 0, 0, 0);   // "StaticFrictionScaleReverseSlide"
    sub_00495A00((int)DAT_007E8318, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "MovingFrictionScaleReverseSlide"
    sub_00495A00((int)DAT_007E8300, 6, 0, 0, 0x148, 0, 0, 0, 0);   // "SlipToSlideGripRatio"
    sub_00495A00((int)DAT_007E82E8, 6, 0, 0, 0x14c, 0, 0, 0, 0);   // "SlideToSlipGripRatio"
    sub_00495A00((int)DAT_007E82D0, 6, 0, 0, 0x150, 0, 0, 0, 0);   // "InertialFrictionScale"
    sub_00495A00((int)DAT_007E82BC, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "FrictionRollScale"
    sub_00495A00((int)DAT_007E82A0, 6, 0, 0, 0x158, 0, 0, 0, 0);   // "SlowSpeedForFrictionPitch"
    sub_00495A00((int)DAT_007E8280, 6, 0, 0, 0x160, 0, 0, 0, 0);   // "DropoffSpeedForFrictionPitch"
    sub_00495A00((int)DAT_007E8268, 6, 0, 0, 0x168, 0, 0, 0, 0);   // "FrictionPitchScaleSlow"
    sub_00495A00((int)DAT_007E824C, 6, 0, 0, 0x16c, 0, 0, 0, 0);   // "FrictionPitchScaleAtDropoff"
    sub_00495A00((int)DAT_007E8230, 6, 0, 0, 0x170, 0, 0, 0, 0);   // "SkidmarkMinAngleOfIncidence"
    sub_00495A00((int)DAT_007E821C, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "SteeringSlowSpeed"
    sub_00495A00((int)DAT_007E8200, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "SteeringIntermediateSpeed"
    sub_00495A00((int)DAT_007E81E8, 6, 0, 0, 0x178, 0, 0, 0, 0);   // "SteeringDropoffSpeed"
    sub_00495A00((int)DAT_007E81CC, 6, 0, 0, 0x190, 0, 0, 0, 0);   // "SteeringSlowSlidingSpeed"
    sub_00495A00((int)DAT_007E81A8, 6, 0, 0, 0x198, 0, 0, 0, 0);   // "SteeringIntermediateSlidingSpeed"
    sub_00495A00((int)DAT_007E818C, 6, 0, 0, 0x1a0, 0, 0, 0, 0);   // "SteeringFastSlidingSpeed"
    sub_00495A00((int)DAT_007E816C, 6, 0, 0, 0x1a8, 0, 0, 0, 0);   // "SteeringSlowReverseSlidingSpeed"
    sub_00495A00((int)DAT_007E8154, 6, 0, 0, 0x1b8, 0, 0, 0, 0);   // "SteeringYawSpeedSlow"
    sub_00495A00((int)DAT_007E8134, 6, 0, 0, 0x1bc, 0, 0, 0, 0);   // "SteeringYawSpeedIntermediate"
    sub_00495A00((int)DAT_007E8118, 6, 0, 0, 0x1c0, 0, 0, 0, 0);   // "SteeringYawSpeedAtDropoff"
    sub_00495A00((int)DAT_007E80FC, 6, 0, 0, 0x1c4, 0, 0, 0, 0);   // "SteeringYawSpeedSlowSliding"
    sub_00495A00((int)DAT_007E80D8, 6, 0, 0, 0x1c8, 0, 0, 0, 0);   // "SteeringYawSpeedIntermediateSliding"
    sub_00495A00((int)DAT_007E80BC, 6, 0, 0, 0x1cc, 0, 0, 0, 0);   // "SteeringYawSpeedFastSliding"
    sub_00495A00((int)DAT_007E80A0, 6, 0, 0, 0x1d0, 0, 0, 0, 0);   // "SteeringYawSpeedSlowLocked"
    sub_00495A00((int)DAT_007E8084, 6, 0, 0, 0x1d4, 0, 0, 0, 0);   // "SteeringYawSpeedFastLocked"
    sub_00495A00((int)DAT_007E8060, 6, 0, 0, 0x1d8, 0, 0, 0, 0);   // "SteeringYawSpeedSlowSlideReverse"
    sub_00495A00((int)DAT_007E803C, 6, 0, 0, 0x1dc, 0, 0, 0, 0);   // "SteeringYawSpeedFastSlideReverse"
    sub_00495A00((int)DAT_007E8020, 6, 0, 0, 0x1e0, 0, 0, 0, 0);   // "SteeringKickOutTriggerTime"
    sub_00495A00((int)DAT_007E8008, 6, 0, 0, 0x1e4, 0, 0, 0, 0);   // "SteeringKickOutDuration"
    sub_00495A00((int)DAT_007E7FF0, 6, 0, 0, 0x1e8, 0, 0, 0, 0);   // "SteeringKickOutMinSpeed"
    sub_00495A00((int)DAT_007E7FD0, 6, 0, 0, 0x1f0, 0, 0, 0, 0);   // "SteeringKickOutMaxYawSpeedSlide"
    sub_00495A00((int)DAT_007E7FA8, 6, 0, 0, 0x1f4, 0, 0, 0, 0);   // "SteeringKickOutYawAccelTorqueScaleSlide"
    sub_00495A00((int)DAT_007E7F80, 6, 0, 0, 0x1f8, 0, 0, 0, 0);   // "SteeringKickOutLateralForceScaleSlide"
    sub_00495A00((int)DAT_007E7F58, 6, 0, 0, 0x1fc, 0, 0, 0, 0);   // "SteeringAccelTorqueScaleIntermediate"
    sub_00495A00((int)DAT_007E7F34, 6, 0, 0, 0x200, 0, 0, 0, 0);   // "SteeringAccelTorqueScaleAtDropoff"
    sub_00495A00((int)DAT_007E7F10, 6, 0, 0, 0x204, 0, 0, 0, 0);   // "SteeringAccelTorqueScaleSlowSliding"
    sub_00495A00((int)DAT_007E7EEC, 6, 0, 0, 0x208, 0, 0, 0, 0);   // "SteeringAccelTorqueScaleFastSliding"
    sub_00495A00((int)DAT_007E7EC8, 6, 0, 0, 0x20c, 0, 0, 0, 0);   // "SteeringAccelTorqueScaleSlowLocked"
    sub_00495A00((int)DAT_007E7EA4, 6, 0, 0, 0x210, 0, 0, 0, 0);   // "SteeringAccelTorqueScaleFastLocked"
    sub_00495A00((int)DAT_007E7E78, 6, 0, 0, 0x214, 0, 0, 0, 0);   // "SteeringAccelTorqueScaleSlowSlideReverse"
    sub_00495A00((int)DAT_007E7E4C, 6, 0, 0, 0x218, 0, 0, 0, 0);   // "SteeringAccelTorqueScaleFastSlideReverse"
    sub_00495A00((int)DAT_007E7E2C, 6, 0, 0, 0x21c, 0, 0, 0, 0);   // "SteeringBrakeTorqueScaleAtRest"
    sub_00495A00((int)DAT_007E7E04, 6, 0, 0, 0x220, 0, 0, 0, 0);   // "SteeringBrakeTorqueScaleIntermediate"
    sub_00495A00((int)DAT_007E7DE0, 6, 0, 0, 0x224, 0, 0, 0, 0);   // "SteeringBrakeTorqueScaleAtDropoff"
    sub_00495A00((int)DAT_007E7DBC, 6, 0, 0, 0x228, 0, 0, 0, 0);   // "SteeringBrakeTorqueScaleSlowSliding"
    sub_00495A00((int)DAT_007E7D98, 6, 0, 0, 0x22c, 0, 0, 0, 0);   // "SteeringBrakeTorqueScaleFastSliding"
    sub_00495A00((int)DAT_007E7D7C, 6, 0, 0, 0x230, 0, 0, 0, 0);   // "SteeringThrustFractionSlow"
    sub_00495A00((int)DAT_007E7D58, 6, 0, 0, 0x234, 0, 0, 0, 0);   // "SteeringThrustFractionIntermediate"
    sub_00495A00((int)DAT_007E7D38, 6, 0, 0, 0x238, 0, 0, 0, 0);   // "SteeringThrustFractionAtDropoff"
    sub_00495A00((int)DAT_007E7D14, 6, 0, 0, 0x23c, 0, 0, 0, 0);   // "SteeringThrustFractionSlowSliding"
    sub_00495A00((int)DAT_007E7CF0, 6, 0, 0, 0x240, 0, 0, 0, 0);   // "SteeringThrustFractionFastSliding"
    sub_00495A00((int)DAT_007E7CCC, 6, 0, 0, 0x244, 0, 0, 0, 0);   // "SteeringThrustFractionSlowLocked"
    sub_00495A00((int)DAT_007E7CA8, 6, 0, 0, 0x248, 0, 0, 0, 0);   // "SteeringThrustFractionFastLocked"
    sub_00495A00((int)DAT_007E7C88, 6, 0, 0, 0x24c, 0, 0, 0, 0);   // "SteeringForceScaleIntermediate"
    sub_00495A00((int)DAT_007E7C6C, 6, 0, 0, 0x250, 0, 0, 0, 0);   // "SteeringForceScaleAtDropoff"
    sub_00495A00((int)DAT_007E7C4C, 6, 0, 0, 0x254, 0, 0, 0, 0);   // "SteeringForceScaleSlowSliding"
    sub_00495A00((int)DAT_007E7C2C, 6, 0, 0, 0x258, 0, 0, 0, 0);   // "SteeringForceScaleFastSliding"
    sub_00495A00((int)DAT_007E7C0C, 6, 0, 0, 0x25c, 0, 0, 0, 0);   // "SteeringForceScaleSlowLocked"
    sub_00495A00((int)DAT_007E7BEC, 6, 0, 0, 0x260, 0, 0, 0, 0);   // "SteeringForceScaleFastLocked"
    sub_00495A00((int)DAT_007E7BC8, 6, 0, 0, 0x264, 0, 0, 0, 0);   // "SteeringForceScaleSlowSlideReverse"
    sub_00495A00((int)DAT_007E7BA4, 6, 0, 0, 0x268, 0, 0, 0, 0);   // "SteeringForceScaleFastSlideReverse"
    sub_00495A00((int)DAT_007E7B84, 6, 0, 0, 0x26c, 0, 0, 0, 0);   // "SteeringRollScaleIntermediate"
    sub_00495A00((int)DAT_007E7B68, 6, 0, 0, 0x270, 0, 0, 0, 0);   // "SteeringRollScaleAtDropoff"
    sub_00495A00((int)DAT_007E7B48, 6, 0, 0, 0x274, 0, 0, 0, 0);   // "SteeringRollScaleSlowSliding"
    sub_00495A00((int)DAT_007E7B28, 6, 0, 0, 0x278, 0, 0, 0, 0);   // "SteeringRollScaleFastSliding"
    sub_00495A00((int)DAT_007E7B04, 6, 0, 0, 0x27c, 0, 0, 0, 0);   // "SteeringRollScaleSlowSlidingReverse"
    sub_00495A00((int)DAT_007E7AE0, 6, 0, 0, 0x280, 0, 0, 0, 0);   // "SteeringRollScaleFastSlidingReverse"
    sub_00495A00((int)DAT_007E7AC4, 6, 0, 0, 0x284, 0, 0, 0, 0);   // "SteeringIncreaseRateAtRest"
    sub_00495A00((int)DAT_007E7AA4, 6, 0, 0, 0x288, 0, 0, 0, 0);   // "SteeringIncreaseRateAtDropoff"
    sub_00495A00((int)DAT_007E7A88, 6, 0, 0, 0x28c, 0, 0, 0, 0);   // "SteeringDecreaseRateAtRest"
    sub_00495A00((int)DAT_007E7A68, 6, 0, 0, 0x290, 0, 0, 0, 0);   // "SteeringDecreaseRateAtDropoff"
    sub_00495A00((int)DAT_007E7A48, 6, 0, 0, 0x294, 0, 0, 0, 0);   // "MaxSteeringAngleAtRestDegrees"
    sub_00495A00((int)DAT_007E7A24, 6, 0, 0, 0x29c, 0, 0, 0, 0);   // "MaxSteeringAngleAtDropoffDegrees"
    sub_00495A00((int)DAT_007E7A14, 6, 0, 0, 0x2b4, 0, 0, 0, 0);   // "WeebleYOffset"
    sub_00495A00((int)DAT_007E79F8, 6, 0, 0, 0x2b0, 0, 0, 0, 0);   // "MaxDriveableSlopeDegrees"
    sub_00495A00((int)DAT_007E79D8, 6, 0, 0, 0xb0, 0, 0, 0, 0);   // "AirStabilizationInAirGravity"
    sub_00495A00((int)DAT_007E79B0, 6, 0, 0, 0xb4, 0, 0, 0, 0);   // "AirStabilizationDesiredPitchAngleDeg"
    sub_00495A00((int)DAT_007E798C, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "AirStabilizationPitchSpringScale"
    sub_00495A00((int)DAT_007E7968, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "AirStabilizationPitchDampinScale"
    sub_00495A00((int)DAT_007E7948, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "AirStabilizationRollSpringScale"
    sub_00495A00((int)DAT_007E7924, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "AirStabilizationRollDampingScale"
    sub_00495A00((int)DAT_007E790C, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "AirControlMaxPitchAngle"
    sub_00495A00((int)DAT_007E78F4, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "AirControlMaxRollAngle"
    sub_00495A00((int)DAT_007E78DC, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "AirControlMaxYawRate"
    sub_00495A00((int)DAT_007E78C8, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "AirControlYawScale"
    sub_00495A00((int)DAT_007E78A8, 6, 0, 0, 0xfc, 0, 0, 0, 0);   // "SuspensionCompressionConstant"
    sub_00495A00((int)DAT_007E7890, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "SuspensionPitchConstant"
    sub_00495A00((int)DAT_007E7878, 6, 0, 0, 0x2a4, 0, 0, 0, 0);   // "WheelMomentOfInertia"
    sub_00495A00((int)DAT_007E785C, 6, 0, 0, 0x2a8, 0, 0, 0, 0);   // "WheelSlippingSpinsPerSecond"
    sub_00495A00((int)DAT_007E7840, 6, 0, 0, 0x2b8, 0, 0, 0, 0);   // "ResetDelayOnGettingStuck"
    sub_00495A00((int)DAT_007E7824, 8, 0, 0, 0x2ec, 0, 0, 0, 0);   // "SuspensionPropertiesName"
    sub_00495A00((int)DAT_007E7804, 8, 0, 0, 0x2f4, 0, 0, 0, 0);   // "SeveredWheelPhysicsTemplateName"
    sub_00495A00((int)DAT_007E77E8, 8, 0, 0, 0x2fc, 0, 0, 0, 0);   // "WheelDamagePropertiesName"
    sub_00495A00((int)DAT_007E77CC, 8, 0, 0, 0x304, 0, 0, 0, 0);   // "PlayerControlPropertiesName"
    sub_00495A00((int)DAT_007E77B4, 6, 0, 0, 0x2bc, 0, 0, 0, 0);   // "PlayerOpenDoorMaxAngle"
    sub_00495A00((int)DAT_007E779C, 6, 0, 0, 0x2c4, 0, 0, 0, 0);   // "PlayerOpenDoorDuration"
    sub_00495A00((int)DAT_007E7788, 6, 0, 0, 0x2c8, 0, 0, 0, 0);   // "playerOpenDoorFrame"
    sub_00495A00((int)DAT_007E7770, 6, 0, 0, 0x2cc, 0, 0, 0, 0);   // "playerCloseDoorFrame"
    sub_00495A00((int)DAT_007E7758, 6, 0, 0, 0x2d0, 0, 0, 0, 0);   // "playerOpenDoorFrameExit"
    sub_00495A00((int)DAT_007E773C, 6, 0, 0, 0x2d4, 0, 0, 0, 0);   // "playerCloseDoorFrameExit"
    sub_00495A00((int)DAT_007E7728, 4, 0, 0, 0x2dc, 0, 0, 0, 0);   // "NoExitingAnimation"
    sub_00495A00((int)DAT_007E7718, 4, 0, 0, 0x2dd, 0, 0, 0, 0);   // "OneSeatVehicle"
    sub_00495A00((int)DAT_007E7700, 8, 0, 0, 0x30c, 0, 0, 0, 0);   // "InWaterPropertiesName"
    sub_00495A00((int)DAT_007E76E0, 8, 0, 0, 0x314, 0, 0, 0, 0);   // "CrashedPhysicsPropertiesName"
}
