// verify: python portal/verify.py reports/to_submit/pc_00722620.cpp --va 0x00722620 --bin pc --match 'sub_00722620'
// bin: pc
// va: 0x00722620
// unit: byte twin of xb 0x00318AC0 (sub_00318AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722620 (Proto 0x00318AC0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D02A8[];
extern "C" char DAT_007D02BC[];
extern "C" Object DAT_00826AEC;
extern "C" char sub_005879B0[];

void __cdecl sub_00722620(void)
{
    DAT_00826AEC.sub_00491760((int)DAT_007D02BC, (int)DAT_007D02A8, (int)sub_005879B0, 0, 4, 4);
}
