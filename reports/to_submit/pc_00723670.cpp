// verify: python portal/verify.py reports/to_submit/pc_00723670.cpp --va 0x00723670 --bin pc --match 'sub_00723670'
// bin: pc
// va: 0x00723670
// unit: same source as xb 0x00319E00 (sub_00319E00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723670 (Proto 0x00319E00, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D4F40[];
extern "C" Object DAT_0082813C;
extern "C" char sub_005C0150[];

void __cdecl sub_00723670(void)
{
    DAT_0082813C.sub_004917B0(0, (int)DAT_007D4F40, (int)sub_005C0150, 0, 1, 1);
}
