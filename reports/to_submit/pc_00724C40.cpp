// verify: python portal/verify.py reports/to_submit/pc_00724C40.cpp --va 0x00724C40 --bin pc --match 'sub_00724C40'
// bin: pc
// va: 0x00724C40
// unit: same source as xb 0x0031AD40 (sub_0031AD40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5940 (Proto 0x002E5940), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724C40 (Proto 0x0031AD40, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D76CC[];
extern "C" char DAT_007D76E0[];
extern "C" Object DAT_0082A274;
extern "C" char sub_005D9950[];

void __cdecl sub_00724C40(void)
{
    DAT_0082A274.sub_00491760((int)DAT_007D76E0, (int)DAT_007D76CC, (int)sub_005D9950, 0, 6, 6);
}
