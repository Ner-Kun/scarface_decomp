// verify: python portal/verify.py reports/to_submit/xb_00209700.cpp --va 0x00209700 --bin xb --match 'sub_00209700'
// bin: xb
// va: 0x00209700
// what: Registers 46 script fields (0x73780): PropSprayEffectName, PropSprayStartThrottle, PropSprayMaxThrottle, PropSpraySpeedScaleAtStart, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00448A50[];
extern "C" char DAT_00448A70[];
extern "C" char DAT_00448A90[];
extern "C" char DAT_00448AAC[];
extern "C" char DAT_00448AC0[];
extern "C" char DAT_00448AD8[];
extern "C" char DAT_00448AF4[];
extern "C" char DAT_00448B10[];
extern "C" char DAT_00448B28[];
extern "C" char DAT_00448B48[];
extern "C" char DAT_00448B60[];
extern "C" char DAT_00448B78[];
extern "C" char DAT_00448B94[];
extern "C" char DAT_00448BB0[];
extern "C" char DAT_00448BCC[];
extern "C" char DAT_00448BE8[];
extern "C" char DAT_00448C00[];
extern "C" char DAT_00448C18[];
extern "C" char DAT_00448C2C[];
extern "C" char DAT_00448C48[];
extern "C" char DAT_00448C5C[];
extern "C" char DAT_00448C7C[];
extern "C" char DAT_00448CA0[];
extern "C" char DAT_00448CBC[];
extern "C" char DAT_00448CD4[];
extern "C" char DAT_00448CF0[];
extern "C" char DAT_00448D08[];
extern "C" char DAT_00448D20[];
extern "C" char DAT_00448D38[];
extern "C" char DAT_00448D5C[];
extern "C" char DAT_00448D78[];
extern "C" char DAT_00448D94[];
extern "C" char DAT_00448DA8[];
extern "C" char DAT_00448DC0[];
extern "C" char DAT_00448DE4[];
extern "C" char DAT_00448E00[];
extern "C" char DAT_00448E1C[];
extern "C" char DAT_00448E30[];
extern "C" char DAT_00448E4C[];
extern "C" char DAT_00448E60[];
extern "C" char DAT_00448E88[];
extern "C" char DAT_00448EAC[];
extern "C" char DAT_00448ED0[];
extern "C" char DAT_00448EEC[];
extern "C" char DAT_00448F04[];
extern "C" char DAT_00448F1C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00209700()
{
    sub_00073780((int)DAT_00448F1C, 8, 0, 0, 0x180, 0, 0, 0, 0);   // "PropSprayEffectName"
    sub_00073780((int)DAT_00448F04, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "PropSprayStartThrottle"
    sub_00073780((int)DAT_00448EEC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "PropSprayMaxThrottle"
    sub_00073780((int)DAT_00448ED0, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "PropSpraySpeedScaleAtStart"
    sub_00073780((int)DAT_00448EAC, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "PropSpraySpeedScaleAtMaxThrottle"
    sub_00073780((int)DAT_00448E88, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "PropSpraySpeedScaleAtStartReverse"
    sub_00073780((int)DAT_00448E60, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "PropSpraySpeedScaleAtMaxReverseThrottle"
    sub_00073780((int)DAT_00448E4C, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "PropSpraySizeScale"
    sub_00073780((int)DAT_00448E30, 0x10, 0, 0, 0x40, 0, 0, 0, 0);   // "PropSprayLocatorJointName"
    sub_00073780((int)DAT_00448E1C, 8, 0, 0, 0x188, 0, 0, 0, 0);   // "IdlePropEffect1Name"
    sub_00073780((int)DAT_00448E00, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "IdlePropEffect1SpeedScale"
    sub_00073780((int)DAT_00448DE4, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "IdlePropEffect1SizeScale"
    sub_00073780((int)DAT_00448DC0, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "IdlePropEffect1PitchAngleDegrees"
    sub_00073780((int)DAT_00448DA8, 0x13, 0, 0, 0x54, 0, 0, 0, 0);   // "IdlePropEffect1Offset"
    sub_00073780((int)DAT_00448D94, 8, 0, 0, 0x18c, 0, 0, 0, 0);   // "IdlePropEffect2Name"
    sub_00073780((int)DAT_00448D78, 6, 0, 0, 0xa4, 0, 0, 0, 0);   // "IdlePropEffect2SpeedScale"
    sub_00073780((int)DAT_00448D5C, 6, 0, 0, 0xa8, 0, 0, 0, 0);   // "IdlePropEffect2SizeScale"
    sub_00073780((int)DAT_00448D38, 6, 0, 0, 0xac, 0, 0, 0, 0);   // "IdlePropEffect2PitchAngleDegrees"
    sub_00073780((int)DAT_00448D20, 0x13, 0, 0, 0xb0, 0, 0, 0, 0);   // "IdlePropEffect2Offset"
    sub_00073780((int)DAT_00448D08, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "SpeedSprayEffectName"
    sub_00073780((int)DAT_00448CF0, 6, 0, 0, 0x100, 0, 0, 0, 0);   // "SpeedSprayStartSpeedKmh"
    sub_00073780((int)DAT_00448CD4, 6, 0, 0, 0x108, 0, 0, 0, 0);   // "SpeedSprayMediumSpeedKmh"
    sub_00073780((int)DAT_00448CBC, 6, 0, 0, 0x110, 0, 0, 0, 0);   // "SpeedSprayMaxSpeedKmh"
    sub_00073780((int)DAT_00448CA0, 6, 0, 0, 0x118, 0, 0, 0, 0);   // "SpeedSpraySpeedScaleAtStart"
    sub_00073780((int)DAT_00448C7C, 6, 0, 0, 0x11c, 0, 0, 0, 0);   // "SpeedSpraySpeedScaleAtMediumSpeed"
    sub_00073780((int)DAT_00448C5C, 6, 0, 0, 0x120, 0, 0, 0, 0);   // "SpeedSpraySpeedScaleAtMaxSpeed"
    sub_00073780((int)DAT_00448C48, 6, 0, 0, 0x124, 0, 0, 0, 0);   // "SpeedSpraySizeScale"
    sub_00073780((int)DAT_00448C2C, 0x10, 0, 0, 0x128, 0, 0, 0, 0);   // "SpeedSprayLocatorJointName"
    sub_00073780((int)DAT_00448C18, 8, 0, 0, 0x1a0, 0, 0, 0, 0);   // "TurnSprayEffectName"
    sub_00073780((int)DAT_00448C00, 6, 0, 0, 0x130, 0, 0, 0, 0);   // "TurnSprayMinSpeedKmh"
    sub_00073780((int)DAT_00448BE8, 6, 0, 0, 0x138, 0, 0, 0, 0);   // "TurnSprayMaxSpeedKmh"
    sub_00073780((int)DAT_00448BCC, 6, 0, 0, 0x140, 0, 0, 0, 0);   // "TurnSprayMinThrustFactor"
    sub_00073780((int)DAT_00448BB0, 6, 0, 0, 0x144, 0, 0, 0, 0);   // "TurnSprayMaxThrustFactor"
    sub_00073780((int)DAT_00448B94, 6, 0, 0, 0x148, 0, 0, 0, 0);   // "TurnSprayMinSteeringFactor"
    sub_00073780((int)DAT_00448B78, 6, 0, 0, 0x14c, 0, 0, 0, 0);   // "TurnSprayMaxSteeringFactor"
    sub_00073780((int)DAT_00448B60, 6, 0, 0, 0x150, 0, 0, 0, 0);   // "TurnSprayMinSizeScale"
    sub_00073780((int)DAT_00448B48, 6, 0, 0, 0x154, 0, 0, 0, 0);   // "TurnSprayMaxSizeScale"
    sub_00073780((int)DAT_00448B28, 0x10, 0, 0, 0x158, 0, 0, 0, 0);   // "TurnSprayRightLocatorJointName"
    sub_00073780((int)DAT_00448B10, 8, 0, 0, 0x1a8, 0, 0, 0, 0);   // "WaterImpactEffectName"
    sub_00073780((int)DAT_00448AF4, 6, 0, 0, 0x15c, 0, 0, 0, 0);   // "MinSpeedForWaterImpactKmh"
    sub_00073780((int)DAT_00448AD8, 6, 0, 0, 0x164, 0, 0, 0, 0);   // "WaterImpactSpraySpeedScale"
    sub_00073780((int)DAT_00448AC0, 6, 0, 0, 0x168, 0, 0, 0, 0);   // "WaterImpactBufferTime"
    sub_00073780((int)DAT_00448AAC, 8, 0, 0, 0x1b0, 0, 0, 0, 0);   // "ProximityEffectName"
    sub_00073780((int)DAT_00448A90, 6, 0, 0, 0x174, 0, 0, 0, 0);   // "ProximityEffectMaxHeight"
    sub_00073780((int)DAT_00448A70, 6, 0, 0, 0x178, 0, 0, 0, 0);   // "ProximityEffectMinThrustFactor"
    sub_00073780((int)DAT_00448A50, 6, 0, 0, 0x17c, 0, 0, 0, 0);   // "ProximityEffectMaxSpeedScale"
}
