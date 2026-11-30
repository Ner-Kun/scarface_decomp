// verify: python portal/verify.py reports/to_submit/xb_00208FD0.cpp --va 0x00208FD0 --bin xb --match 'sub_00208FD0'
// bin: xb
// va: 0x00208FD0
// what: Registers 12 script fields (0x73780): LowDamageTriggerHealth, LowDamageEffect, MediumDamageTriggerHealth, MediumDamageEffect, AfterDestroyEffect, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00447B64[];
extern "C" char DAT_00448320[];
extern "C" char DAT_0044833C[];
extern "C" char DAT_00448350[];
extern "C" char DAT_00448368[];
extern "C" char DAT_00448380[];
extern "C" char DAT_00448394[];
extern "C" char DAT_004483AC[];
extern "C" char DAT_004483C0[];
extern "C" char DAT_004483D4[];
extern "C" char DAT_004483E8[];
extern "C" char DAT_00448404[];
extern "C" char DAT_00448414[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00208FD0()
{
    sub_00073780((int)DAT_00448414, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "LowDamageTriggerHealth"
    sub_00073780((int)DAT_00448404, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "LowDamageEffect"
    sub_00073780((int)DAT_004483E8, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MediumDamageTriggerHealth"
    sub_00073780((int)DAT_004483D4, 8, 0, 0, 0x48, 0, 0, 0, 0);   // "MediumDamageEffect"
    sub_00073780((int)DAT_004483C0, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "AfterDestroyEffect"
    sub_00073780((int)DAT_004483AC, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "FireTemplateName"
    sub_00073780((int)DAT_00448394, 0x10, 0, 0, 0x64, 0, 0, 0, 0);   // "FireLocatorJointName"
    sub_00073780((int)DAT_00448380, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "FireTriggerHealth"
    sub_00073780((int)DAT_00448368, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "TimeFromFireToExplosion"
    sub_00073780((int)DAT_00448350, 9, 0, 0, 0x34, (int)DAT_00447B64, 0, 0, 0);   // "BulletDecalSurfaceType"
    sub_00073780((int)DAT_0044833C, 8, 0, 0, 0x70, 0, 0, 0, 0);   // "WaterWipeoutEffect"
    sub_00073780((int)DAT_00448320, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "SeveredPartEffectProperties"
}
