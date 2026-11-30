// verify: python portal/verify.py reports/to_submit/pc_00626320.cpp --va 0x00626320 --bin pc --match 'sub_00626320'
// bin: pc
// va: 0x00626320
// what: Registers 46 script fields (0x73780): PropSprayEffectName, PropSprayStartThrottle, PropSprayMaxThrottle, PropSpraySpeedScaleAtStart, ... .
// how: twin
// unit: byte twin of xb 0x00209700 (xb_00209700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E694C[];
extern "C" char DAT_007E696C[];
extern "C" char DAT_007E698C[];
extern "C" char DAT_007E69A8[];
extern "C" char DAT_007E69BC[];
extern "C" char DAT_007E69D4[];
extern "C" char DAT_007E69F0[];
extern "C" char DAT_007E6A0C[];
extern "C" char DAT_007E6A24[];
extern "C" char DAT_007E6A44[];
extern "C" char DAT_007E6A5C[];
extern "C" char DAT_007E6A74[];
extern "C" char DAT_007E6A90[];
extern "C" char DAT_007E6AAC[];
extern "C" char DAT_007E6AC8[];
extern "C" char DAT_007E6AE4[];
extern "C" char DAT_007E6AFC[];
extern "C" char DAT_007E6B14[];
extern "C" char DAT_007E6B28[];
extern "C" char DAT_007E6B44[];
extern "C" char DAT_007E6B58[];
extern "C" char DAT_007E6B78[];
extern "C" char DAT_007E6B9C[];
extern "C" char DAT_007E6BB8[];
extern "C" char DAT_007E6BD0[];
extern "C" char DAT_007E6BEC[];
extern "C" char DAT_007E6C04[];
extern "C" char DAT_007E6C1C[];
extern "C" char DAT_007E6C34[];
extern "C" char DAT_007E6C58[];
extern "C" char DAT_007E6C74[];
extern "C" char DAT_007E6C90[];
extern "C" char DAT_007E6CA4[];
extern "C" char DAT_007E6CBC[];
extern "C" char DAT_007E6CE0[];
extern "C" char DAT_007E6CFC[];
extern "C" char DAT_007E6D18[];
extern "C" char DAT_007E6D2C[];
extern "C" char DAT_007E6D48[];
extern "C" char DAT_007E6D5C[];
extern "C" char DAT_007E6D84[];
extern "C" char DAT_007E6DA8[];
extern "C" char DAT_007E6DCC[];
extern "C" char DAT_007E6DE8[];
extern "C" char DAT_007E6E00[];
extern "C" char DAT_007E6E18[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00626320()
{
    sub_00495A00((int)DAT_007E6E18, 8, 0, 0, 0x180, 0, 0, 0, 0);   // "PropSprayEffectName"
    sub_00495A00((int)DAT_007E6E00, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "PropSprayStartThrottle"
    sub_00495A00((int)DAT_007E6DE8, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "PropSprayMaxThrottle"
    sub_00495A00((int)DAT_007E6DCC, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "PropSpraySpeedScaleAtStart"
    sub_00495A00((int)DAT_007E6DA8, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "PropSpraySpeedScaleAtMaxThrottle"
    sub_00495A00((int)DAT_007E6D84, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "PropSpraySpeedScaleAtStartReverse"
    sub_00495A00((int)DAT_007E6D5C, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "PropSpraySpeedScaleAtMaxReverseThrottle"
    sub_00495A00((int)DAT_007E6D48, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "PropSpraySizeScale"
    sub_00495A00((int)DAT_007E6D2C, 0x10, 0, 0, 0x40, 0, 0, 0, 0);   // "PropSprayLocatorJointName"
    sub_00495A00((int)DAT_007E6D18, 8, 0, 0, 0x188, 0, 0, 0, 0);   // "IdlePropEffect1Name"
    sub_00495A00((int)DAT_007E6CFC, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "IdlePropEffect1SpeedScale"
    sub_00495A00((int)DAT_007E6CE0, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "IdlePropEffect1SizeScale"
    sub_00495A00((int)DAT_007E6CBC, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "IdlePropEffect1PitchAngleDegrees"
    sub_00495A00((int)DAT_007E6CA4, 0x13, 0, 0, 0x54, 0, 0, 0, 0);   // "IdlePropEffect1Offset"
    sub_00495A00((int)DAT_007E6C90, 8, 0, 0, 0x18c, 0, 0, 0, 0);   // "IdlePropEffect2Name"
    sub_00495A00((int)DAT_007E6C74, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "IdlePropEffect2SpeedScale"
    sub_00495A00((int)DAT_007E6C58, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "IdlePropEffect2SizeScale"
    sub_00495A00((int)DAT_007E6C34, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "IdlePropEffect2PitchAngleDegrees"
    sub_00495A00((int)DAT_007E6C1C, 0x13, 0, 0, 0xb0, 0, 0, 0, 0);   // "IdlePropEffect2Offset"
    sub_00495A00((int)DAT_007E6C04, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "SpeedSprayEffectName"
    sub_00495A00((int)DAT_007E6BEC, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "SpeedSprayStartSpeedKmh"
    sub_00495A00((int)DAT_007E6BD0, 6, 0, 0, 0x108, 0, 0, 0, 0);   // "SpeedSprayMediumSpeedKmh"
    sub_00495A00((int)DAT_007E6BB8, 6, 0, 0, 0x110, 0, 0, 0, 0);   // "SpeedSprayMaxSpeedKmh"
    sub_00495A00((int)DAT_007E6B9C, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "SpeedSpraySpeedScaleAtStart"
    sub_00495A00((int)DAT_007E6B78, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "SpeedSpraySpeedScaleAtMediumSpeed"
    sub_00495A00((int)DAT_007E6B58, 6, 0, 0, 0x120, 0, 0, 0, 0);   // "SpeedSpraySpeedScaleAtMaxSpeed"
    sub_00495A00((int)DAT_007E6B44, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "SpeedSpraySizeScale"
    sub_00495A00((int)DAT_007E6B28, 0x10, 0, 0, 0x128, 0, 0, 0, 0);   // "SpeedSprayLocatorJointName"
    sub_00495A00((int)DAT_007E6B14, 8, 0, 0, 0x1a0, 0, 0, 0, 0);   // "TurnSprayEffectName"
    sub_00495A00((int)DAT_007E6AFC, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "TurnSprayMinSpeedKmh"
    sub_00495A00((int)DAT_007E6AE4, 6, 0, 0, 0x138, 0, 0, 0, 0);   // "TurnSprayMaxSpeedKmh"
    sub_00495A00((int)DAT_007E6AC8, 6, 0, 0, 0x140, 0, 0, 0, 0);   // "TurnSprayMinThrustFactor"
    sub_00495A00((int)DAT_007E6AAC, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "TurnSprayMaxThrustFactor"
    sub_00495A00((int)DAT_007E6A90, 6, 0, 0, 0x148, 0, 0, 0, 0);   // "TurnSprayMinSteeringFactor"
    sub_00495A00((int)DAT_007E6A74, 6, 0, 0, 0x14c, 0, 0, 0, 0);   // "TurnSprayMaxSteeringFactor"
    sub_00495A00((int)DAT_007E6A5C, 6, 0, 0, 0x150, 0, 0, 0, 0);   // "TurnSprayMinSizeScale"
    sub_00495A00((int)DAT_007E6A44, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "TurnSprayMaxSizeScale"
    sub_00495A00((int)DAT_007E6A24, 0x10, 0, 0, 0x158, 0, 0, 0, 0);   // "TurnSprayRightLocatorJointName"
    sub_00495A00((int)DAT_007E6A0C, 8, 0, 0, 0x1a8, 0, 0, 0, 0);   // "WaterImpactEffectName"
    sub_00495A00((int)DAT_007E69F0, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "MinSpeedForWaterImpactKmh"
    sub_00495A00((int)DAT_007E69D4, 6, 0, 0, 0x164, 0, 0, 0, 0);   // "WaterImpactSpraySpeedScale"
    sub_00495A00((int)DAT_007E69BC, 6, 0, 0, 0x168, 0, 0, 0, 0);   // "WaterImpactBufferTime"
    sub_00495A00((int)DAT_007E69A8, 8, 0, 0, 0x1b0, 0, 0, 0, 0);   // "ProximityEffectName"
    sub_00495A00((int)DAT_007E698C, 6, 0, 0, 0x174, 0, 0, 0, 0);   // "ProximityEffectMaxHeight"
    sub_00495A00((int)DAT_007E696C, 6, 0, 0, 0x178, 0, 0, 0, 0);   // "ProximityEffectMinThrustFactor"
    sub_00495A00((int)DAT_007E694C, 6, 0, 0, 0x17c, 0, 0, 0, 0);   // "ProximityEffectMaxSpeedScale"
}
