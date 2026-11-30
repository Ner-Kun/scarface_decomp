// verify: python portal/verify.py reports/to_submit/pc_00617B90.cpp --va 0x00617B90 --bin pc --match 'sub_00617B90'
// bin: pc
// va: 0x00617B90
// what: Registers 18 script fields (0x73780): StatePropData, EffectName, CollidableBehaviourType, SoundName, StartingRadius, MaxRadius, ExpansionRate, ... .
// how: twin
// unit: byte twin of xb 0x001FD100 (xb_001FD100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DEA5C[];
extern "C" char DAT_007DEA6C[];
extern "C" char DAT_007DEA7C[];
extern "C" char DAT_007DEA88[];
extern "C" char DAT_007DEA9C[];
extern "C" char DAT_007DEAB0[];
extern "C" char DAT_007DEACC[];
extern "C" char DAT_007DEAE4[];
extern "C" char DAT_007DEAF8[];
extern "C" char DAT_007DEB08[];
extern "C" char DAT_007DEB18[];
extern "C" char DAT_007DEB2C[];
extern "C" char DAT_007DEB3C[];
extern "C" char DAT_007DEB48[];
extern "C" char DAT_007DEB58[];
extern "C" char DAT_007DEB64[];
extern "C" char DAT_007DEB7C[];
extern "C" char DAT_007DEB88[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00617B90()
{
    sub_00495A00((int)DAT_007DEB88, 8, 0, 0, 0x64, 0, 0, 0, 0);   // "StatePropData"
    sub_00495A00((int)DAT_007DEB7C, 8, 0, 0, 0x88, 0, 0, 0, 0);   // "EffectName"
    sub_00495A00((int)DAT_007DEB64, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "CollidableBehaviourType"
    sub_00495A00((int)DAT_007DEB58, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "SoundName"
    sub_00495A00((int)DAT_007DEB48, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "StartingRadius"
    sub_00495A00((int)DAT_007DEB3C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "MaxRadius"
    sub_00495A00((int)DAT_007DEB2C, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "ExpansionRate"
    sub_00495A00((int)DAT_007DEB18, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "ShockwaveDuration"
    sub_00495A00((int)DAT_007DEB08, 6, 0, 0, 0x54, 0, 0, 0, 0);   // "RenderDuration"
    sub_00495A00((int)DAT_007DEAF8, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "DamageAtCentre"
    sub_00495A00((int)DAT_007DEAE4, 6, 0, 0, 0x40, 0, 0, 0, 0);   // "DamageAtPerimeter"
    sub_00495A00((int)DAT_007DEACC, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "ImpactImpulseAtCentre"
    sub_00495A00((int)DAT_007DEAB0, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "ImpactImpulseAtPerimeter"
    sub_00495A00((int)DAT_007DEA9C, 6, 0, 0, 0x4c, 0, 0, 0, 0);   // "ImpactVerticalBias"
    sub_00495A00((int)DAT_007DEA88, 6, 0, 0, 0x50, 0, 0, 0, 0);   // "AngularImpulseScale"
    sub_00495A00((int)DAT_007DEA7C, 2, 0, 0, 0x98, 0, 0, 0, 0);   // "PoolSize"
    sub_00495A00((int)DAT_007DEA6C, 6, 0, 0, 0x6c, 0, 0, 0, 0);   // "VisibilityStart"
    sub_00495A00((int)DAT_007DEA5C, 6, 0, 0, 0x70, 0, 0, 0, 0);   // "VisibilityEnd"
}
