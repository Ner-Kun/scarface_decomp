// verify: python portal/verify.py reports/to_submit/xb_00188BD0.cpp --va 0x00188BD0 --bin xb --match 'sub_00188BD0'
// bin: xb
// va: 0x00188BD0
// what: Registers 7 script fields (0x73780): InventoryOverride, DrawableName, Radius, CollidableName, CollisionObjectName, DamagePerSecondAtCentre, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00433EF8[];
extern "C" char DAT_00433F14[];
extern "C" char DAT_00433F2C[];
extern "C" char DAT_00433F40[];
extern "C" char DAT_00433F50[];
extern "C" char DAT_00433F58[];
extern "C" char DAT_00433F68[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00188BD0()
{
    sub_00073780((int)DAT_00433F68, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "InventoryOverride"
    sub_00073780((int)DAT_00433F58, 8, 0, 0, 0x38, 0, 0, 0, 0);   // "DrawableName"
    sub_00073780((int)DAT_00433F50, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "Radius"
    sub_00073780((int)DAT_00433F40, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "CollidableName"
    sub_00073780((int)DAT_00433F2C, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "CollisionObjectName"
    sub_00073780((int)DAT_00433F14, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "DamagePerSecondAtCentre"
    sub_00073780((int)DAT_00433EF8, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "DamagePerSecondAtPerimeter"
}
