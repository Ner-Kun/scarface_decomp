// verify: python portal/verify.py reports/to_submit/pc_00617910.cpp --va 0x00617910 --bin pc --match 'sub_00617910'
// bin: pc
// va: 0x00617910
// what: Registers 15 script fields (0x73780): GoreBloodExplosionParticleEffectName, GrenadeExplosionParticleEffectName, HeadShotParticleEffectName, ... .
// how: twin
// unit: byte twin of xb 0x001FCF00 (xb_001FCF00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DE828[];
extern "C" char DAT_007DE840[];
extern "C" char DAT_007DE854[];
extern "C" char DAT_007DE868[];
extern "C" char DAT_007DE87C[];
extern "C" char DAT_007DE890[];
extern "C" char DAT_007DE8A8[];
extern "C" char DAT_007DE8C4[];
extern "C" char DAT_007DE8DC[];
extern "C" char DAT_007DE8F8[];
extern "C" char DAT_007DE914[];
extern "C" char DAT_007DE930[];
extern "C" char DAT_007DE944[];
extern "C" char DAT_007DE960[];
extern "C" char DAT_007DE984[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00617910()
{
    sub_00495A00((int)DAT_007DE984, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "GoreBloodExplosionParticleEffectName"
    sub_00495A00((int)DAT_007DE960, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "GrenadeExplosionParticleEffectName"
    sub_00495A00((int)DAT_007DE944, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "HeadShotParticleEffectName"
    sub_00495A00((int)DAT_007DE930, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "BloodPoolShaderName"
    sub_00495A00((int)DAT_007DE914, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "BloodFootPrintShaderName"
    sub_00495A00((int)DAT_007DE8F8, 8, 0, 0, 0x38, 0, 0, 0, 0);   // "HeavyShotParticleEffectName"
    sub_00495A00((int)DAT_007DE8DC, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "LightShotParticleEffectName"
    sub_00495A00((int)DAT_007DE8C4, 8, 0, 0, 0x4c, 0, 0, 0, 0);   // "FlyUpBirdsEffectName"
    sub_00495A00((int)DAT_007DE8A8, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "FlyStraightBirdsEffectName"
    sub_00495A00((int)DAT_007DE890, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "CircleBirdsEffectName"
    sub_00495A00((int)DAT_007DE87C, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "LittersEffectName"
    sub_00495A00((int)DAT_007DE868, 8, 0, 0, 0x5c, 0, 0, 0, 0);   // "FishesEffectName"
    sub_00495A00((int)DAT_007DE854, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "SandFootPrintEffect"
    sub_00495A00((int)DAT_007DE840, 8, 0, 0, 0x44, 0, 0, 0, 0);   // "DustFootPrintEffect"
    sub_00495A00((int)DAT_007DE828, 8, 0, 0, 0x48, 0, 0, 0, 0);   // "WaterFootPrintEffect"
}
