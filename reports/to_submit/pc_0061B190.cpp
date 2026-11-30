// verify: python portal/verify.py reports/to_submit/pc_0061B190.cpp --va 0x0061B190 --bin pc --match 'sub_0061B190'
// bin: pc
// va: 0x0061B190
// what: Registers 5 script fields (0x73780): ModelInventory, OceanModelName, ReflectionTextureName, DetailTextureName, FoamTextureName.
// how: twin
// unit: byte twin of xb 0x002000A0 (xb_002000A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DFE70[];
extern "C" char DAT_007DFE80[];
extern "C" char DAT_007DFE94[];
extern "C" char DAT_007DFEAC[];
extern "C" char DAT_007DFEBC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0061B190()
{
    sub_00495A00((int)DAT_007DFEBC, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "ModelInventory"
    sub_00495A00((int)DAT_007DFEAC, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "OceanModelName"
    sub_00495A00((int)DAT_007DFE94, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "ReflectionTextureName"
    sub_00495A00((int)DAT_007DFE80, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "DetailTextureName"
    sub_00495A00((int)DAT_007DFE70, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "FoamTextureName"
}
