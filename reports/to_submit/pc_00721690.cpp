// verify: python portal/verify.py reports/to_submit/pc_00721690.cpp --va 0x00721690 --bin pc --match 'sub_00721690'
// bin: pc
// va: 0x00721690
// unit: same source as xb 0x00317B70 (sub_00317B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E02C0 (Proto 0x002E02C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721690 (Proto 0x00317B70, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF134[];
extern "C" char DAT_007CF148[];
extern "C" Object DAT_00825724;
extern "C" char sub_0056B490[];

void __cdecl sub_00721690(void)
{
    DAT_00825724.sub_00491760((int)DAT_007CF148, (int)DAT_007CF134, (int)sub_0056B490, 0, 5, 5);
}
