// verify: python portal/verify.py reports/to_submit/pc_006180B0.cpp --va 0x006180B0 --bin pc --match 'sub_006180B0'
// bin: pc
// va: 0x006180B0
// what: Registers 10 script fields (0x73780): modelName, WeaponSoundName, ExplosionTemplateName, FireTemplateName, MortarSpeed, MortarUpForce, ... .
// how: twin
// unit: byte twin of xb 0x001FD520 (xb_001FD520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DEC34[];
extern "C" char DAT_007DEC44[];
extern "C" char DAT_007DEC58[];
extern "C" char DAT_007DEC68[];
extern "C" char DAT_007DEC7C[];
extern "C" char DAT_007DEC8C[];
extern "C" char DAT_007DEC98[];
extern "C" char DAT_007DECAC[];
extern "C" char DAT_007DECC4[];
extern "C" char DAT_007DECD4[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_006180B0()
{
    sub_00495A00((int)DAT_007DECD4, 8, 0, 0, 0x194, 0, 0, 0, 0);   // "modelName"
    sub_00495A00((int)DAT_007DECC4, 8, 0, 0, 0x198, 0, 0, 0, 0);   // "WeaponSoundName"
    sub_00495A00((int)DAT_007DECAC, 8, 0, 0, 0x19c, 0, 0, 0, 0);   // "ExplosionTemplateName"
    sub_00495A00((int)DAT_007DEC98, 8, 0, 0, 0x1a0, 0, 0, 0, 0);   // "FireTemplateName"
    sub_00495A00((int)DAT_007DEC8C, 6, 0, 0, 0x17c, 0, 0, 0, 0);   // "MortarSpeed"
    sub_00495A00((int)DAT_007DEC7C, 6, 0, 0, 0x184, 0, 0, 0, 0);   // "MortarUpForce"
    sub_00495A00((int)DAT_007DEC68, 6, 0, 0, 0x188, 0, 0, 0, 0);   // "MortarUpForceDecay"
    sub_00495A00((int)DAT_007DEC58, 6, 0, 0, 0x18c, 0, 0, 0, 0);   // "MortarDownForce"
    sub_00495A00((int)DAT_007DEC44, 6, 0, 0, 0x180, 0, 0, 0, 0);   // "MortarSpeedDecay"
    sub_00495A00((int)DAT_007DEC34, 6, 0, 0, 0x190, 0, 0, 0, 0);   // "MortarRattle"
}
