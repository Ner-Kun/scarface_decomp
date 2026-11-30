// verify: python portal/verify.py reports/to_submit/pc_00729CC0.cpp --va 0x00729CC0 --bin pc --match 'sub_00729CC0'
// bin: pc
// va: 0x00729CC0
// unit: byte twin of xb 0x0031F0C0 (sub_0031F0C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729CC0 (Proto 0x0031F0C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007EB27C[];
extern "C" Object DAT_0082F7DC;
extern "C" char sub_006420D0[];

void __cdecl sub_00729CC0(void)
{
    DAT_0082F7DC.sub_004916C0(0, (int)DAT_007EB27C, (int)sub_006420D0, 0, 2, 2);
}
