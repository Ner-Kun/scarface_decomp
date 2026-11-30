// verify: python portal/verify.py reports/to_submit/pc_00722480.cpp --va 0x00722480 --bin pc --match 'sub_00722480'
// bin: pc
// va: 0x00722480
// unit: byte twin of xb 0x00318920 (sub_00318920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0840 (Proto 0x002E0840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722480 (Proto 0x00318920, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D00D4[];
extern "C" char DAT_007D00F4[];
extern "C" Object DAT_008268B0;
extern "C" char sub_00588370[];

void __cdecl sub_00722480(void)
{
    DAT_008268B0.sub_00491760((int)DAT_007D00F4, (int)DAT_007D00D4, (int)sub_00588370, 0, 3, 4);
}
