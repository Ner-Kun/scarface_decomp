// verify: python portal/verify.py reports/to_submit/xb_001FD100.cpp --va 0x001FD100 --bin xb --match 'sub_001FD100'
// bin: xb
// va: 0x001FD100
// what: Registers 18 script fields (0x73780): StatePropData, EffectName, CollidableBehaviourType, SoundName, StartingRadius, MaxRadius, ExpansionRate, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043FDBC[];
extern "C" char DAT_0043FDCC[];
extern "C" char DAT_0043FDDC[];
extern "C" char DAT_0043FDE8[];
extern "C" char DAT_0043FDFC[];
extern "C" char DAT_0043FE10[];
extern "C" char DAT_0043FE2C[];
extern "C" char DAT_0043FE44[];
extern "C" char DAT_0043FE58[];
extern "C" char DAT_0043FE68[];
extern "C" char DAT_0043FE78[];
extern "C" char DAT_0043FE8C[];
extern "C" char DAT_0043FE9C[];
extern "C" char DAT_0043FEA8[];
extern "C" char DAT_0043FEB8[];
extern "C" char DAT_0043FEC4[];
extern "C" char DAT_0043FEDC[];
extern "C" char DAT_0043FEE8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FD100()
{
    sub_00073780((int)DAT_0043FEE8, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "StatePropData"
    sub_00073780((int)DAT_0043FEDC, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "EffectName"
    sub_00073780((int)DAT_0043FEC4, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "CollidableBehaviourType"
    sub_00073780((int)DAT_0043FEB8, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "SoundName"
    sub_00073780((int)DAT_0043FEA8, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "StartingRadius"
    sub_00073780((int)DAT_0043FE9C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MaxRadius"
    sub_00073780((int)DAT_0043FE8C, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "ExpansionRate"
    sub_00073780((int)DAT_0043FE78, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "ShockwaveDuration"
    sub_00073780((int)DAT_0043FE68, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "RenderDuration"
    sub_00073780((int)DAT_0043FE58, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "DamageAtCentre"
    sub_00073780((int)DAT_0043FE44, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "DamageAtPerimeter"
    sub_00073780((int)DAT_0043FE2C, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "ImpactImpulseAtCentre"
    sub_00073780((int)DAT_0043FE10, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "ImpactImpulseAtPerimeter"
    sub_00073780((int)DAT_0043FDFC, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "ImpactVerticalBias"
    sub_00073780((int)DAT_0043FDE8, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "AngularImpulseScale"
    sub_00073780((int)DAT_0043FDDC, 2, 0, 0, 0x98, 0, 0, 0, 0);   // "PoolSize"
    sub_00073780((int)DAT_0043FDCC, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "VisibilityStart"
    sub_00073780((int)DAT_0043FDBC, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "VisibilityEnd"
}
