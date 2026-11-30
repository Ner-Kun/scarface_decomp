// verify: python portal/verify.py reports/to_submit/xb_00209180.cpp --va 0x00209180 --bin xb --match 'sub_00209180'
// bin: xb
// va: 0x00209180
// what: Registers 7 script fields (0x73780): PlayerBulletDamageScale, NPCBulletDamageScale, BulletShootThroughDamageScale, ExplosionDamageScale, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00448474[];
extern "C" char DAT_00448490[];
extern "C" char DAT_004484AC[];
extern "C" char DAT_004484C4[];
extern "C" char DAT_004484DC[];
extern "C" char DAT_004484FC[];
extern "C" char DAT_00448514[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00209180()
{
    sub_00073780((int)DAT_00448514, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "PlayerBulletDamageScale"
    sub_00073780((int)DAT_004484FC, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "NPCBulletDamageScale"
    sub_00073780((int)DAT_004484DC, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "BulletShootThroughDamageScale"
    sub_00073780((int)DAT_004484C4, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "ExplosionDamageScale"
    sub_00073780((int)DAT_004484AC, 6, 0, 0, 0x34, 0, 0, 0, 0);   // "ExplosionImpulseScale"
    sub_00073780((int)DAT_00448490, 6, 0, 0, 0x30, 0, 0, 0, 0);   // "PlayerExplosionDamageScale"
    sub_00073780((int)DAT_00448474, 6, 0, 0, 0x38, 0, 0, 0, 0);   // "PlayerExplosionImpulseScale"
}
