// verify: python portal/verify.py reports/to_submit/pc_00725080.cpp --va 0x00725080 --bin pc --match 'sub_00725080'
// bin: pc
// va: 0x00725080
// unit: byte twin of xb 0x0031B160 (sub_0031B160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725080 (Proto 0x0031B160, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7BB8[];
extern "C" Object DAT_0082A640;
extern "C" char sub_005DF740[];

void __cdecl sub_00725080(void)
{
    DAT_0082A640.sub_00491760(0, (int)DAT_007D7BB8, (int)sub_005DF740, 0, 1, 1);
}
