// verify: python portal/verify.py reports/to_submit/pc_00625BF0.cpp --va 0x00625BF0 --bin pc --match 'sub_00625BF0'
// bin: pc
// va: 0x00625BF0
// what: Registers 12 script fields (0x73780): LowDamageTriggerHealth, LowDamageEffect, MediumDamageTriggerHealth, MediumDamageEffect, AfterDestroyEffect, ... .
// how: twin
// unit: byte twin of xb 0x00208FD0 (xb_00208FD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E5C18[];
extern "C" char DAT_007E621C[];
extern "C" char DAT_007E6238[];
extern "C" char DAT_007E624C[];
extern "C" char DAT_007E6264[];
extern "C" char DAT_007E627C[];
extern "C" char DAT_007E6290[];
extern "C" char DAT_007E62A8[];
extern "C" char DAT_007E62BC[];
extern "C" char DAT_007E62D0[];
extern "C" char DAT_007E62E4[];
extern "C" char DAT_007E6300[];
extern "C" char DAT_007E6310[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625BF0()
{
    sub_00495A00((int)DAT_007E6310, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "LowDamageTriggerHealth"
    sub_00495A00((int)DAT_007E6300, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "LowDamageEffect"
    sub_00495A00((int)DAT_007E62E4, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MediumDamageTriggerHealth"
    sub_00495A00((int)DAT_007E62D0, 8, 0, 0, 0x48, 0, 0, 0, 0);   // "MediumDamageEffect"
    sub_00495A00((int)DAT_007E62BC, 8, 0, 0, 0x50, 0, 0, 0, 0);   // "AfterDestroyEffect"
    sub_00495A00((int)DAT_007E62A8, 8, 0, 0, 0x68, 0, 0, 0, 0);   // "FireTemplateName"
    sub_00495A00((int)DAT_007E6290, 0x10, 0, 0, 0x64, 0, 0, 0, 0);   // "FireLocatorJointName"
    sub_00495A00((int)DAT_007E627C, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "FireTriggerHealth"
    sub_00495A00((int)DAT_007E6264, 6, 0, 0, 0x5c, 0, 0, 0, 0);   // "TimeFromFireToExplosion"
    sub_00495A00((int)DAT_007E624C, 9, 0, 0, 0x34, (int)DAT_007E5C18, 0, 0, 0);   // "BulletDecalSurfaceType"
    sub_00495A00((int)DAT_007E6238, 8, 0, 0, 0x70, 0, 0, 0, 0);   // "WaterWipeoutEffect"
    sub_00495A00((int)DAT_007E621C, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "SeveredPartEffectProperties"
}
