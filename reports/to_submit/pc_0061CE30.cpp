// verify: python portal/verify.py reports/to_submit/pc_0061CE30.cpp --va 0x0061CE30 --bin pc --match 'sub_0061CE30'
// bin: pc
// va: 0x0061CE30
// what: Registers 63 script fields (0x73780): AirLinearDragConstant, AirAngularDragConstant, AirLinearDampingConstant, AirAngularDampingConstant, ... .
// how: twin
// unit: byte twin of xb 0x002019A0 (xb_002019A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E0400[];
extern "C" char DAT_007E0424[];
extern "C" char DAT_007E0448[];
extern "C" char DAT_007E046C[];
extern "C" char DAT_007E0488[];
extern "C" char DAT_007E04AC[];
extern "C" char DAT_007E04C8[];
extern "C" char DAT_007E04EC[];
extern "C" char DAT_007E0508[];
extern "C" char DAT_007E0520[];
extern "C" char DAT_007E0540[];
extern "C" char DAT_007E0560[];
extern "C" char DAT_007E057C[];
extern "C" char DAT_007E0590[];
extern "C" char DAT_007E05A8[];
extern "C" char DAT_007E05CC[];
extern "C" char DAT_007E05E0[];
extern "C" char DAT_007E0600[];
extern "C" char DAT_007E0620[];
extern "C" char DAT_007E0644[];
extern "C" char DAT_007E0668[];
extern "C" char DAT_007E068C[];
extern "C" char DAT_007E06AC[];
extern "C" char DAT_007E06C0[];
extern "C" char DAT_007E06E0[];
extern "C" char DAT_007E06FC[];
extern "C" char DAT_007E0710[];
extern "C" char DAT_007E0728[];
extern "C" char DAT_007E0744[];
extern "C" char DAT_007E0760[];
extern "C" char DAT_007E077C[];
extern "C" char DAT_007E0790[];
extern "C" char DAT_007E07A4[];
extern "C" char DAT_007E07B8[];
extern "C" char DAT_007E07D0[];
extern "C" char DAT_007E07E0[];
extern "C" char DAT_007E0800[];
extern "C" char DAT_007E0820[];
extern "C" char DAT_007E0834[];
extern "C" char DAT_007E0848[];
extern "C" char DAT_007E085C[];
extern "C" char DAT_007E0870[];
extern "C" char DAT_007E0880[];
extern "C" char DAT_007E0890[];
extern "C" char DAT_007E08A0[];
extern "C" char DAT_007E08AC[];
extern "C" char DAT_007E08B8[];
extern "C" char DAT_007E08C8[];
extern "C" char DAT_007E08D4[];
extern "C" char DAT_007E08E0[];
extern "C" char DAT_007E08F8[];
extern "C" char DAT_007E0910[];
extern "C" char DAT_007E0924[];
extern "C" char DAT_007E0940[];
extern "C" char DAT_007E095C[];
extern "C" char DAT_007E0978[];
extern "C" char DAT_007E0990[];
extern "C" char DAT_007E09A0[];
extern "C" char DAT_007E09B0[];
extern "C" char DAT_007E09C4[];
extern "C" char DAT_007E09E0[];
extern "C" char DAT_007E09FC[];
extern "C" char DAT_007E0A14[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0061CE30()
{
    sub_00495A00((int)DAT_007E0A14, 0x13, 0, 0, 0x114, 0, 0, 0, 0);   // "AirLinearDragConstant"
    sub_00495A00((int)DAT_007E09FC, 0x13, 0, 0, 0x120, 0, 0, 0, 0);   // "AirAngularDragConstant"
    sub_00495A00((int)DAT_007E09E0, 0x13, 0, 0, 0x12c, 0, 0, 0, 0);   // "AirLinearDampingConstant"
    sub_00495A00((int)DAT_007E09C4, 0x13, 0, 0, 0x138, 0, 0, 0, 0);   // "AirAngularDampingConstant"
    sub_00495A00((int)DAT_007E09B0, 0x13, 0, 0, 0x144, 0, 0, 0, 0);   // "WakeSourceOffset"
    sub_00495A00((int)DAT_007E09A0, 6, 0, 0, 0x150, 0, 0, 0, 0);   // "WakeStartRadius"
    sub_00495A00((int)DAT_007E0990, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "WakeRadiusScale"
    sub_00495A00((int)DAT_007E0978, 0x13, 0, 0, 0x158, 0, 0, 0, 0);   // "WaterLinearDragConstant"
    sub_00495A00((int)DAT_007E095C, 0x13, 0, 0, 0x164, 0, 0, 0, 0);   // "WaterAngularDragConstant"
    sub_00495A00((int)DAT_007E0940, 0x13, 0, 0, 0x170, 0, 0, 0, 0);   // "WaterLinearDampingConstant"
    sub_00495A00((int)DAT_007E0924, 0x13, 0, 0, 0x17c, 0, 0, 0, 0);   // "WaterAngularDampingConstant"
    sub_00495A00((int)DAT_007E0910, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "ForwardThrustScale"
    sub_00495A00((int)DAT_007E08F8, 6, 0, 0, 0x9c, 0, 0, 0, 0);   // "ThrottleIncreaseRate"
    sub_00495A00((int)DAT_007E08E0, 6, 0, 0, 0xa0, 0, 0, 0, 0);   // "ThrottleDecreaseRate"
    sub_00495A00((int)DAT_007E08D4, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "PitchScale"
    sub_00495A00((int)DAT_007E08C8, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "LiftScale"
    sub_00495A00((int)DAT_007E08B8, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "WingLiftOffset"
    sub_00495A00((int)DAT_007E08AC, 6, 0, 0, 0xb0, 0, 0, 0, 0);   // "RollScale"
    sub_00495A00((int)DAT_007E08A0, 6, 0, 0, 0xb4, 0, 0, 0, 0);   // "YawScale"
    sub_00495A00((int)DAT_007E0890, 6, 0, 0, 0xb8, 0, 0, 0, 0);   // "WaterYawScale"
    sub_00495A00((int)DAT_007E0880, 6, 0, 0, 0xbc, 0, 0, 0, 0);   // "AirBrakeScale"
    sub_00495A00((int)DAT_007E0870, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "WaterBrakeScale"
    sub_00495A00((int)DAT_007E085C, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "WaterReverseScale"
    sub_00495A00((int)DAT_007E0848, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "FlapIncreaseRate"
    sub_00495A00((int)DAT_007E0834, 6, 0, 0, 0xcc, 0, 0, 0, 0);   // "FlapDecreaseRate"
    sub_00495A00((int)DAT_007E0820, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "MaxWaterRudderAngle"
    sub_00495A00((int)DAT_007E0800, 6, 0, 0, 0xd8, 0, 0, 0, 0);   // "MaxWaterRudderAngleAtDropoff"
    sub_00495A00((int)DAT_007E07E0, 6, 0, 0, 0xe0, 0, 0, 0, 0);   // "MaxWaterRudderDropoffSpeedKmh"
    sub_00495A00((int)DAT_007E07D0, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "MaxImmersion"
    sub_00495A00((int)DAT_007E07B8, 6, 0, 0, 0x104, 0, 0, 0, 0);   // "NearlyImmersedClearance"
    sub_00495A00((int)DAT_007E07A4, 6, 0, 0, 0xe8, 0, 0, 0, 0);   // "BuoyancyLinearScale"
    sub_00495A00((int)DAT_007E0790, 6, 0, 0, 0xf0, 0, 0, 0, 0);   // "BuoyancyPitchScale"
    sub_00495A00((int)DAT_007E077C, 6, 0, 0, 0xf8, 0, 0, 0, 0);   // "BuoyancyRollScale"
    sub_00495A00((int)DAT_007E0760, 6, 0, 0, 0xec, 0, 0, 0, 0);   // "BuoyancyLinearDampingScale"
    sub_00495A00((int)DAT_007E0744, 6, 0, 0, 0xf4, 0, 0, 0, 0);   // "BuoyancyPitchDampingScale"
    sub_00495A00((int)DAT_007E0728, 6, 0, 0, 0xfc, 0, 0, 0, 0);   // "BuoyancyRollDampingScale"
    sub_00495A00((int)DAT_007E0710, 6, 0, 0, 0x108, 0, 0, 0, 0);   // "HardBuoyancyThreshold"
    sub_00495A00((int)DAT_007E06FC, 6, 0, 0, 0x10c, 0, 0, 0, 0);   // "HardBuoyancyScale"
    sub_00495A00((int)DAT_007E06E0, 8, 0, 0, 0x218, 0, 0, 0, 0);   // "BuoyancyFeedbackProperties"
    sub_00495A00((int)DAT_007E06C0, 8, 0, 0, 0x220, 0, 0, 0, 0);   // "WaterplaneFeedbackProperties"
    sub_00495A00((int)DAT_007E06AC, 6, 0, 0, 0x19c, 0, 0, 0, 0);   // "softCeilingHeight"
    sub_00495A00((int)DAT_007E068C, 6, 0, 0, 0x1a0, 0, 0, 0, 0);   // "softCeilingUpwardSpringConstant"
    sub_00495A00((int)DAT_007E0668, 6, 0, 0, 0x1a4, 0, 0, 0, 0);   // "softCeilingUpwardDampingConstant"
    sub_00495A00((int)DAT_007E0644, 6, 0, 0, 0x1a8, 0, 0, 0, 0);   // "softCeilingDownwardSpringConstant"
    sub_00495A00((int)DAT_007E0620, 6, 0, 0, 0x1ac, 0, 0, 0, 0);   // "softCeilingDownwardDampingConstant"
    sub_00495A00((int)DAT_007E0600, 6, 0, 0, 0x1b0, 0, 0, 0, 0);   // "softCeilingPitchSpringConstant"
    sub_00495A00((int)DAT_007E05E0, 6, 0, 0, 0x1b4, 0, 0, 0, 0);   // "softCeilingPitchDampingConstant"
    sub_00495A00((int)DAT_007E05CC, 6, 0, 0, 0x1b8, 0, 0, 0, 0);   // "hardCeilingHeight"
    sub_00495A00((int)DAT_007E05A8, 6, 0, 0, 0x1bc, 0, 0, 0, 0);   // "hardCeilingRestitutionCoefficient"
    sub_00495A00((int)DAT_007E0590, 0x13, 0, 0, 0x1c4, 0, 0, 0, 0);   // "windDisturbanceScale"
    sub_00495A00((int)DAT_007E057C, 6, 0, 0, 0x1d0, 0, 0, 0, 0);   // "windCycleFrequency"
    sub_00495A00((int)DAT_007E0560, 6, 0, 0, 0x1d8, 0, 0, 0, 0);   // "controlRudderToRollAngle"
    sub_00495A00((int)DAT_007E0540, 6, 0, 0, 0x1dc, 0, 0, 0, 0);   // "controlRudderToRollSpringScale"
    sub_00495A00((int)DAT_007E0520, 6, 0, 0, 0x1e0, 0, 0, 0, 0);   // "controlRudderToRollDampingScale"
    sub_00495A00((int)DAT_007E0508, 6, 0, 0, 0x1e4, 0, 0, 0, 0);   // "controlDeadZoneFactor"
    sub_00495A00((int)DAT_007E04EC, 6, 0, 0, 0x1e8, 0, 0, 0, 0);   // "controlPitchCorrectionScale"
    sub_00495A00((int)DAT_007E04C8, 6, 0, 0, 0x1ec, 0, 0, 0, 0);   // "controlPitchCorrectionDampingScale"
    sub_00495A00((int)DAT_007E04AC, 6, 0, 0, 0x1f0, 0, 0, 0, 0);   // "controlRollCorrectionScale"
    sub_00495A00((int)DAT_007E0488, 6, 0, 0, 0x1f4, 0, 0, 0, 0);   // "controlRollCorrectionDampingScale"
    sub_00495A00((int)DAT_007E046C, 6, 0, 0, 0x1f8, 0, 0, 0, 0);   // "WindStreamEffectMinSpeedKmh"
    sub_00495A00((int)DAT_007E0448, 6, 0, 0, 0x200, 0, 0, 0, 0);   // "WindStreamEffectMinPitchRateDegrees"
    sub_00495A00((int)DAT_007E0424, 6, 0, 0, 0x208, 0, 0, 0, 0);   // "WindStreamEffectMinYawRateDegrees"
    sub_00495A00((int)DAT_007E0400, 6, 0, 0, 0x210, 0, 0, 0, 0);   // "WindStreamEffectMinRollRateDegrees"
}
