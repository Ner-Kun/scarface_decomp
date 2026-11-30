// verify: python portal/verify.py reports/to_submit/pc_00729D20.cpp --va 0x00729D20 --bin pc --match 'sub_00729D20'
// bin: pc
// va: 0x00729D20
// unit: byte twin of xb 0x0031F120 (sub_0031F120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729D20 (Proto 0x0031F120, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EB2B0[];
extern "C" Object DAT_0082F860;
extern "C" char sub_006421D0[];

void __cdecl sub_00729D20(void)
{
    DAT_0082F860.sub_004917B0(0, (int)DAT_007EB2B0, (int)sub_006421D0, 0, 1, 1);
}
