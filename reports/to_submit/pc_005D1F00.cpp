// verify: python portal/verify.py reports/to_submit/pc_005D1F00.cpp --va 0x005D1F00 --bin pc --match 'sub_005D1F00'
// bin: pc
// va: 0x005D1F00
// what: Registers 1 script field (0x73780): PrefixName.
// how: twin
// unit: byte twin of xb 0x001BDE80 (xb_001BDE80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_00755BE8[];
extern "C" char DAT_00755BF8[];
extern "C" char DAT_00755C08[];
extern "C" char DAT_00755C18[];
extern "C" char DAT_00755C2C[];
extern "C" char DAT_00755C40[];
extern "C" char DAT_00755C50[];
extern "C" char DAT_007D61CC[];
extern "C" unsigned char DAT_008291BC;
extern "C" unsigned char DAT_008292F0;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_004919B0(int, int);

void __cdecl sub_005D1F00()
{
    DAT_008292F0 = 0x16;
    DAT_008291BC = 0x16;
    sub_00495A00((int)DAT_007D61CC, 8, 0, 0, 0x9c, 0, 0, 0, 0);   // "PrefixName"
    sub_004919B0((int)DAT_00755C50, 0);
    sub_004919B0((int)DAT_00755C40, 1);
    sub_004919B0((int)DAT_00755C2C, 2);
    sub_004919B0((int)DAT_00755C18, 3);
    sub_004919B0((int)DAT_00755C08, 4);
    sub_004919B0((int)DAT_00755BF8, 5);
    sub_004919B0((int)DAT_00755BE8, 6);
}
