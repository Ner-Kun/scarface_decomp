// verify: python portal/verify.py reports/to_submit/pc_00620530.cpp --va 0x00620530 --bin pc --match 'sub_00620530'
// bin: pc
// va: 0x00620530
// what: Registers 8 script fields (0x73780): Locator1, Locator2, Locator3, Locator4, Locator5, Locator6, Locator7, Locator8.
// how: twin
// unit: byte twin of xb 0x00204920 (xb_00204920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E2B7C[];
extern "C" char DAT_007E2B88[];
extern "C" char DAT_007E2B94[];
extern "C" char DAT_007E2BA0[];
extern "C" char DAT_007E2BAC[];
extern "C" char DAT_007E2BB8[];
extern "C" char DAT_007E2BC4[];
extern "C" char DAT_007E2BD0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00620530()
{
    sub_00495A00((int)DAT_007E2BD0, 0x10, 0, 0, 0x20, 0, 0, 0, 0);   // "Locator1"
    sub_00495A00((int)DAT_007E2BC4, 0x10, 0, 0, 0x28, 0, 0, 0, 0);   // "Locator2"
    sub_00495A00((int)DAT_007E2BB8, 0x10, 0, 0, 0x30, 0, 0, 0, 0);   // "Locator3"
    sub_00495A00((int)DAT_007E2BAC, 0x10, 0, 0, 0x38, 0, 0, 0, 0);   // "Locator4"
    sub_00495A00((int)DAT_007E2BA0, 0x10, 0, 0, 0x40, 0, 0, 0, 0);   // "Locator5"
    sub_00495A00((int)DAT_007E2B94, 0x10, 0, 0, 0x48, 0, 0, 0, 0);   // "Locator6"
    sub_00495A00((int)DAT_007E2B88, 0x10, 0, 0, 0x50, 0, 0, 0, 0);   // "Locator7"
    sub_00495A00((int)DAT_007E2B7C, 0x10, 0, 0, 0x58, 0, 0, 0, 0);   // "Locator8"
}
