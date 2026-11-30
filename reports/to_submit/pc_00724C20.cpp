// verify: python portal/verify.py reports/to_submit/pc_00724C20.cpp --va 0x00724C20 --bin pc --match 'sub_00724C20'
// bin: pc
// va: 0x00724C20
// unit: same source as xb 0x0031AD20 (sub_0031AD20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724C20 (Proto 0x0031AD20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D76A8[];
extern "C" char DAT_007D76BC[];
extern "C" Object DAT_0082A248;
extern "C" char sub_005D9920[];

void __cdecl sub_00724C20(void)
{
    DAT_0082A248.sub_00491760((int)DAT_007D76BC, (int)DAT_007D76A8, (int)sub_005D9920, 0, 3, 3);
}
