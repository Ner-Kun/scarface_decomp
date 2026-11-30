// verify: python portal/verify.py reports/to_submit/pc_007235F0.cpp --va 0x007235F0 --bin pc --match 'sub_007235F0'
// bin: pc
// va: 0x007235F0
// unit: byte twin of xb 0x00319D80 (sub_00319D80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007235F0 (Proto 0x00319D80, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4EFC[];
extern "C" Object DAT_0082808C;
extern "C" char sub_005C0110[];

void __cdecl sub_007235F0(void)
{
    DAT_0082808C.sub_00491760(0, (int)DAT_007D4EFC, (int)sub_005C0110, 0, 1, 1);
}
