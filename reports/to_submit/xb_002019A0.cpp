// verify: python portal/verify.py reports/to_submit/xb_002019A0.cpp --va 0x002019A0 --bin xb --match 'sub_002019A0'
// bin: xb
// va: 0x002019A0
// what: Registers 63 script fields (0x73780): AirLinearDragConstant, AirAngularDragConstant, AirLinearDampingConstant, AirAngularDampingConstant, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00441A2C[];
extern "C" char DAT_00441A50[];
extern "C" char DAT_00441A74[];
extern "C" char DAT_00441A98[];
extern "C" char DAT_00441AB4[];
extern "C" char DAT_00441AD8[];
extern "C" char DAT_00441AF4[];
extern "C" char DAT_00441B18[];
extern "C" char DAT_00441B34[];
extern "C" char DAT_00441B4C[];
extern "C" char DAT_00441B6C[];
extern "C" char DAT_00441B8C[];
extern "C" char DAT_00441BA8[];
extern "C" char DAT_00441BBC[];
extern "C" char DAT_00441BD4[];
extern "C" char DAT_00441BF8[];
extern "C" char DAT_00441C0C[];
extern "C" char DAT_00441C2C[];
extern "C" char DAT_00441C4C[];
extern "C" char DAT_00441C70[];
extern "C" char DAT_00441C94[];
extern "C" char DAT_00441CB8[];
extern "C" char DAT_00441CD8[];
extern "C" char DAT_00441CEC[];
extern "C" char DAT_00441D0C[];
extern "C" char DAT_00441D28[];
extern "C" char DAT_00441D3C[];
extern "C" char DAT_00441D54[];
extern "C" char DAT_00441D70[];
extern "C" char DAT_00441D8C[];
extern "C" char DAT_00441DA8[];
extern "C" char DAT_00441DBC[];
extern "C" char DAT_00441DD0[];
extern "C" char DAT_00441DE4[];
extern "C" char DAT_00441DFC[];
extern "C" char DAT_00441E0C[];
extern "C" char DAT_00441E2C[];
extern "C" char DAT_00441E4C[];
extern "C" char DAT_00441E60[];
extern "C" char DAT_00441E74[];
extern "C" char DAT_00441E88[];
extern "C" char DAT_00441E9C[];
extern "C" char DAT_00441EAC[];
extern "C" char DAT_00441EBC[];
extern "C" char DAT_00441ECC[];
extern "C" char DAT_00441ED8[];
extern "C" char DAT_00441EE4[];
extern "C" char DAT_00441EF4[];
extern "C" char DAT_00441F00[];
extern "C" char DAT_00441F0C[];
extern "C" char DAT_00441F24[];
extern "C" char DAT_00441F3C[];
extern "C" char DAT_00441F50[];
extern "C" char DAT_00441F6C[];
extern "C" char DAT_00441F88[];
extern "C" char DAT_00441FA4[];
extern "C" char DAT_00441FBC[];
extern "C" char DAT_00441FCC[];
extern "C" char DAT_00441FDC[];
extern "C" char DAT_00441FF0[];
extern "C" char DAT_0044200C[];
extern "C" char DAT_00442028[];
extern "C" char DAT_00442040[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_002019A0()
{
    sub_00073780((int)DAT_00442040, 0x13, 0, 0, 0x114, 0, 0, 0, 0);   // "AirLinearDragConstant"
    sub_00073780((int)DAT_00442028, 0x13, 0, 0, 0x120, 0, 0, 0, 0);   // "AirAngularDragConstant"
    sub_00073780((int)DAT_0044200C, 0x13, 0, 0, 0x12c, 0, 0, 0, 0);   // "AirLinearDampingConstant"
    sub_00073780((int)DAT_00441FF0, 0x13, 0, 0, 0x138, 0, 0, 0, 0);   // "AirAngularDampingConstant"
    sub_00073780((int)DAT_00441FDC, 0x13, 0, 0, 0x144, 0, 0, 0, 0);   // "WakeSourceOffset"
    sub_00073780((int)DAT_00441FCC, 6, 0, 0, 0x150, 0, 0, 0, 0);   // "WakeStartRadius"
    sub_00073780((int)DAT_00441FBC, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "WakeRadiusScale"
    sub_00073780((int)DAT_00441FA4, 0x13, 0, 0, 0x158, 0, 0, 0, 0);   // "WaterLinearDragConstant"
    sub_00073780((int)DAT_00441F88, 0x13, 0, 0, 0x164, 0, 0, 0, 0);   // "WaterAngularDragConstant"
    sub_00073780((int)DAT_00441F6C, 0x13, 0, 0, 0x170, 0, 0, 0, 0);   // "WaterLinearDampingConstant"
    sub_00073780((int)DAT_00441F50, 0x13, 0, 0, 0x17c, 0, 0, 0, 0);   // "WaterAngularDampingConstant"
    sub_00073780((int)DAT_00441F3C, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "ForwardThrustScale"
    sub_00073780((int)DAT_00441F24, 6, 0, 0, 0x9c, 0, 0, 0, 0);   // "ThrottleIncreaseRate"
    sub_00073780((int)DAT_00441F0C, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "ThrottleDecreaseRate"
    sub_00073780((int)DAT_00441F00, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "PitchScale"
    sub_00073780((int)DAT_00441EF4, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "LiftScale"
    sub_00073780((int)DAT_00441EE4, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "WingLiftOffset"
    sub_00073780((int)DAT_00441ED8, 6, 0, 0, 0xb0, 0, 0, 0, 0);   // "RollScale"
    sub_00073780((int)DAT_00441ECC, 6, 0, 0, 0xb4, 0, 0, 0, 0);   // "YawScale"
    sub_00073780((int)DAT_00441EBC, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "WaterYawScale"
    sub_00073780((int)DAT_00441EAC, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "AirBrakeScale"
    sub_00073780((int)DAT_00441E9C, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "WaterBrakeScale"
    sub_00073780((int)DAT_00441E88, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "WaterReverseScale"
    sub_00073780((int)DAT_00441E74, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "FlapIncreaseRate"
    sub_00073780((int)DAT_00441E60, 6, 0, 0, 0xcc, 0, 0, 0, 0);   // "FlapDecreaseRate"
    sub_00073780((int)DAT_00441E4C, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "MaxWaterRudderAngle"
    sub_00073780((int)DAT_00441E2C, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "MaxWaterRudderAngleAtDropoff"
    sub_00073780((int)DAT_00441E0C, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "MaxWaterRudderDropoffSpeedKmh"
    sub_00073780((int)DAT_00441DFC, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "MaxImmersion"
    sub_00073780((int)DAT_00441DE4, 6, 0, 0, 0x104, 0, 0, 0, 0);   // "NearlyImmersedClearance"
    sub_00073780((int)DAT_00441DD0, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "BuoyancyLinearScale"
    sub_00073780((int)DAT_00441DBC, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "BuoyancyPitchScale"
    sub_00073780((int)DAT_00441DA8, 6, 0, 0, 0xf8, 0, 0, 0, 0);   // "BuoyancyRollScale"
    sub_00073780((int)DAT_00441D8C, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "BuoyancyLinearDampingScale"
    sub_00073780((int)DAT_00441D70, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "BuoyancyPitchDampingScale"
    sub_00073780((int)DAT_00441D54, 6, 0, 0, 0xfc, 0, 0, 0, 0);   // "BuoyancyRollDampingScale"
    sub_00073780((int)DAT_00441D3C, 6, 0, 0, 0x108, 0, 0, 0, 0);   // "HardBuoyancyThreshold"
    sub_00073780((int)DAT_00441D28, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "HardBuoyancyScale"
    sub_00073780((int)DAT_00441D0C, 8, 0, 0, 0x218, 0, 0, 0, 0);   // "BuoyancyFeedbackProperties"
    sub_00073780((int)DAT_00441CEC, 8, 0, 0, 0x220, 0, 0, 0, 0);   // "WaterplaneFeedbackProperties"
    sub_00073780((int)DAT_00441CD8, 6, 0, 0, 0x19c, 0, 0, 0, 0);   // "softCeilingHeight"
    sub_00073780((int)DAT_00441CB8, 6, 0, 0, 0x1a0, 0, 0, 0, 0);   // "softCeilingUpwardSpringConstant"
    sub_00073780((int)DAT_00441C94, 6, 0, 0, 0x1a4, 0, 0, 0, 0);   // "softCeilingUpwardDampingConstant"
    sub_00073780((int)DAT_00441C70, 6, 0, 0, 0x1a8, 0, 0, 0, 0);   // "softCeilingDownwardSpringConstant"
    sub_00073780((int)DAT_00441C4C, 6, 0, 0, 0x1ac, 0, 0, 0, 0);   // "softCeilingDownwardDampingConstant"
    sub_00073780((int)DAT_00441C2C, 6, 0, 0, 0x1b0, 0, 0, 0, 0);   // "softCeilingPitchSpringConstant"
    sub_00073780((int)DAT_00441C0C, 6, 0, 0, 0x1b4, 0, 0, 0, 0);   // "softCeilingPitchDampingConstant"
    sub_00073780((int)DAT_00441BF8, 6, 0, 0, 0x1b8, 0, 0, 0, 0);   // "hardCeilingHeight"
    sub_00073780((int)DAT_00441BD4, 6, 0, 0, 0x1bc, 0, 0, 0, 0);   // "hardCeilingRestitutionCoefficient"
    sub_00073780((int)DAT_00441BBC, 0x13, 0, 0, 0x1c4, 0, 0, 0, 0);   // "windDisturbanceScale"
    sub_00073780((int)DAT_00441BA8, 6, 0, 0, 0x1d0, 0, 0, 0, 0);   // "windCycleFrequency"
    sub_00073780((int)DAT_00441B8C, 6, 0, 0, 0x1d8, 0, 0, 0, 0);   // "controlRudderToRollAngle"
    sub_00073780((int)DAT_00441B6C, 6, 0, 0, 0x1dc, 0, 0, 0, 0);   // "controlRudderToRollSpringScale"
    sub_00073780((int)DAT_00441B4C, 6, 0, 0, 0x1e0, 0, 0, 0, 0);   // "controlRudderToRollDampingScale"
    sub_00073780((int)DAT_00441B34, 6, 0, 0, 0x1e4, 0, 0, 0, 0);   // "controlDeadZoneFactor"
    sub_00073780((int)DAT_00441B18, 6, 0, 0, 0x1e8, 0, 0, 0, 0);   // "controlPitchCorrectionScale"
    sub_00073780((int)DAT_00441AF4, 6, 0, 0, 0x1ec, 0, 0, 0, 0);   // "controlPitchCorrectionDampingScale"
    sub_00073780((int)DAT_00441AD8, 6, 0, 0, 0x1f0, 0, 0, 0, 0);   // "controlRollCorrectionScale"
    sub_00073780((int)DAT_00441AB4, 6, 0, 0, 0x1f4, 0, 0, 0, 0);   // "controlRollCorrectionDampingScale"
    sub_00073780((int)DAT_00441A98, 6, 0, 0, 0x1f8, 0, 0, 0, 0);   // "WindStreamEffectMinSpeedKmh"
    sub_00073780((int)DAT_00441A74, 6, 0, 0, 0x200, 0, 0, 0, 0);   // "WindStreamEffectMinPitchRateDegrees"
    sub_00073780((int)DAT_00441A50, 6, 0, 0, 0x208, 0, 0, 0, 0);   // "WindStreamEffectMinYawRateDegrees"
    sub_00073780((int)DAT_00441A2C, 6, 0, 0, 0x210, 0, 0, 0, 0);   // "WindStreamEffectMinRollRateDegrees"
}
