// verify: python portal/verify.py reports/to_submit/pc_0059C8B0.cpp --va 0x0059C8B0 --bin pc --match 'sub_0059C8B0'
// bin: pc
// va: 0x0059C8B0
// what: Registers 7 script fields (0x73780): InventoryOverride, DrawableName, Radius, CollidableName, CollisionObjectName, DamagePerSecondAtCentre, ... .
// how: twin
// unit: byte twin of xb 0x00188BD0 (xb_00188BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007D3C2C[];
extern "C" char DAT_007D3C48[];
extern "C" char DAT_007D3C60[];
extern "C" char DAT_007D3C74[];
extern "C" char DAT_007D3C84[];
extern "C" char DAT_007D3C8C[];
extern "C" char DAT_007D3C9C[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0059C8B0()
{
    sub_00495A00((int)DAT_007D3C9C, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "InventoryOverride"
    sub_00495A00((int)DAT_007D3C8C, 8, 0, 0, 0x38, 0, 0, 0, 0);   // "DrawableName"
    sub_00495A00((int)DAT_007D3C84, 6, 0, 0, 0x24, 0, 0, 0, 0);   // "Radius"
    sub_00495A00((int)DAT_007D3C74, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "CollidableName"
    sub_00495A00((int)DAT_007D3C60, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "CollisionObjectName"
    sub_00495A00((int)DAT_007D3C48, 6, 0, 0, 0x44, 0, 0, 0, 0);   // "DamagePerSecondAtCentre"
    sub_00495A00((int)DAT_007D3C2C, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "DamagePerSecondAtPerimeter"
}
