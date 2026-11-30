// verify: python portal/verify.py reports/to_submit/pc_00725EB0.cpp --va 0x00725EB0 --bin pc --match 'sub_00725EB0'
// bin: pc
// va: 0x00725EB0
// unit: byte twin of xb 0x0031BD60 (sub_0031BD60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1420 (Proto 0x002E1420), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725EB0 (Proto 0x0031BD60, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007DA3EC[];
extern "C" Object DAT_0082B2A8;
extern "C" char sub_005EC330[];

void __cdecl sub_00725EB0(void)
{
    DAT_0082B2A8.sub_004917B0(0, (int)DAT_007DA3EC, (int)sub_005EC330, 0, 4, 4);
}
