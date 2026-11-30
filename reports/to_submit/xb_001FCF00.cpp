// verify: python portal/verify.py reports/to_submit/xb_001FCF00.cpp --va 0x001FCF00 --bin xb --match 'sub_001FCF00'
// bin: xb
// va: 0x001FCF00
// what: Registers 15 script fields (0x73780): GoreBloodExplosionParticleEffectName, GrenadeExplosionParticleEffectName, HeadShotParticleEffectName, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043FB30[];
extern "C" char DAT_0043FB48[];
extern "C" char DAT_0043FB5C[];
extern "C" char DAT_0043FB70[];
extern "C" char DAT_0043FB84[];
extern "C" char DAT_0043FB98[];
extern "C" char DAT_0043FBB0[];
extern "C" char DAT_0043FBCC[];
extern "C" char DAT_0043FBE4[];
extern "C" char DAT_0043FC00[];
extern "C" char DAT_0043FC1C[];
extern "C" char DAT_0043FC38[];
extern "C" char DAT_0043FC4C[];
extern "C" char DAT_0043FC68[];
extern "C" char DAT_0043FC8C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001FCF00()
{
    sub_00073780((int)DAT_0043FC8C, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "GoreBloodExplosionParticleEffectName"
    sub_00073780((int)DAT_0043FC68, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "GrenadeExplosionParticleEffectName"
    sub_00073780((int)DAT_0043FC4C, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "HeadShotParticleEffectName"
    sub_00073780((int)DAT_0043FC38, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "BloodPoolShaderName"
    sub_00073780((int)DAT_0043FC1C, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "BloodFootPrintShaderName"
    sub_00073780((int)DAT_0043FC00, 8, 0, 0, 0x38, 0, 0, 0, 0);   // "HeavyShotParticleEffectName"
    sub_00073780((int)DAT_0043FBE4, 8, 0, 0, 0x3c, 0, 0, 0, 0);   // "LightShotParticleEffectName"
    sub_00073780((int)DAT_0043FBCC, 8, 0, 0, 0x4c, 0, 0, 0, 0);   // "FlyUpBirdsEffectName"
    sub_00073780((int)DAT_0043FBB0, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "FlyStraightBirdsEffectName"
    sub_00073780((int)DAT_0043FB98, 8, 0, 0, 0x54, 0, 0, 0, 0);   // "CircleBirdsEffectName"
    sub_00073780((int)DAT_0043FB84, 8, 0, 0, 0x58, 0, 0, 0, 0);   // "LittersEffectName"
    sub_00073780((int)DAT_0043FB70, 8, 0, 0, 0x5c, 0, 0, 0, 0);   // "FishesEffectName"
    sub_00073780((int)DAT_0043FB5C, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "SandFootPrintEffect"
    sub_00073780((int)DAT_0043FB48, 8, 0, 0, 0x44, 0, 0, 0, 0);   // "DustFootPrintEffect"
    sub_00073780((int)DAT_0043FB30, 8, 0, 0, 0x48, 0, 0, 0, 0);   // "WaterFootPrintEffect"
}
