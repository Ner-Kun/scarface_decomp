// verify: python portal/verify.py reports/to_submit/pc_00625DA0.cpp --va 0x00625DA0 --bin pc --match 'sub_00625DA0'
// bin: pc
// va: 0x00625DA0
// what: Registers 7 script fields (0x73780): PlayerBulletDamageScale, NPCBulletDamageScale, BulletShootThroughDamageScale, ExplosionDamageScale, ... .
// how: twin
// unit: byte twin of xb 0x00209180 (xb_00209180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E6370[];
extern "C" char DAT_007E638C[];
extern "C" char DAT_007E63A8[];
extern "C" char DAT_007E63C0[];
extern "C" char DAT_007E63D8[];
extern "C" char DAT_007E63F8[];
extern "C" char DAT_007E6410[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00625DA0()
{
    sub_00495A00((int)DAT_007E6410, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "PlayerBulletDamageScale"
    sub_00495A00((int)DAT_007E63F8, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "NPCBulletDamageScale"
    sub_00495A00((int)DAT_007E63D8, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "BulletShootThroughDamageScale"
    sub_00495A00((int)DAT_007E63C0, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "ExplosionDamageScale"
    sub_00495A00((int)DAT_007E63A8, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "ExplosionImpulseScale"
    sub_00495A00((int)DAT_007E638C, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "PlayerExplosionDamageScale"
    sub_00495A00((int)DAT_007E6370, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "PlayerExplosionImpulseScale"
}
