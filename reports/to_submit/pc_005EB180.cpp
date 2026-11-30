// verify: python portal/verify.py reports/to_submit/pc_005EB180.cpp --va 0x005EB180 --bin pc --match 'sub_005EB180'
// bin: pc
// va: 0x005EB180
// what: Registers 14 script fields (0x73780): TemplateName, FootPrintSize, BloodPoolMaxRadius, BloodPoolStepSize, BloodPoolAnimUpdateEveryNFrames, ... .
// how: twin
// unit: byte twin of xb 0x001D2620 (xb_001D2620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007D9DAC[];
extern "C" char DAT_007D9DC4[];
extern "C" char DAT_007D9DD0[];
extern "C" char DAT_007D9DE0[];
extern "C" char DAT_007D9DF0[];
extern "C" char DAT_007D9E00[];
extern "C" char DAT_007D9E1C[];
extern "C" char DAT_007D9E38[];
extern "C" char DAT_007D9E54[];
extern "C" char DAT_007D9E6C[];
extern "C" char DAT_007D9E8C[];
extern "C" char DAT_007D9EA0[];
extern "C" char DAT_007D9EB4[];
extern "C" char DAT_007D9EC4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005EB180()
{
    sub_00495A00((int)DAT_007D9EC4, 8, 0, 0, 0xa8, 0, 0, 0, 0);   // "TemplateName"
    sub_00495A00((int)DAT_007D9EB4, 6, 0, 0, 0xb4, 0, 0, 0, 0);   // "FootPrintSize"
    sub_00495A00((int)DAT_007D9EA0, 6, 0, 0, 0xd0, 0, 0, 0, 0);   // "BloodPoolMaxRadius"
    sub_00495A00((int)DAT_007D9E8C, 6, 0, 0, 0xd4, 0, 0, 0, 0);   // "BloodPoolStepSize"
    sub_00495A00((int)DAT_007D9E6C, 2, 0, 0, 0xd8, 0, 0, 0, 0);   // "BloodPoolAnimUpdateEveryNFrames"
    sub_00495A00((int)DAT_007D9E54, 2, 0, 0, 0xb8, 0, 0, 0, 0);   // "MaxNumBloodFootSteps"
    sub_00495A00((int)DAT_007D9E38, 6, 0, 0, 0xc4, 0, 0, 0, 0);   // "LightShotParticleEffectSize"
    sub_00495A00((int)DAT_007D9E1C, 6, 0, 0, 0xc8, 0, 0, 0, 0);   // "HeavyShotParticleEffectSize"
    sub_00495A00((int)DAT_007D9E00, 6, 0, 0, 0xc0, 0, 0, 0, 0);   // "HeadShotParticleEffectSize"
    sub_00495A00((int)DAT_007D9DF0, 4, 0, 0, 0xcc, 0, 0, 0, 0);   // "DebugHeadShot"
    sub_00495A00((int)DAT_007D9DE0, 4, 0, 0, 0xcd, 0, 0, 0, 0);   // "DebugHeavyShot"
    sub_00495A00((int)DAT_007D9DD0, 4, 0, 0, 0xce, 0, 0, 0, 0);   // "DebugLightShot"
    sub_00495A00((int)DAT_007D9DC4, 4, 0, 0, 0xe0, 0, 0, 0, 0);   // "DebugEffect"
    sub_00495A00((int)DAT_007D9DAC, 8, 0, 0, 0xe4, 0, 0, 0, 0);   // "DebugEffectTemplateName"
}
