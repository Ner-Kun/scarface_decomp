// verify: python portal/verify.py reports/to_submit/pc_0071E500.cpp --va 0x0071E500 --bin pc --match 'sub_0071E500'
// bin: pc
// va: 0x0071E500
// unit: byte twin of xb 0x00314A50 (sub_00314A50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E2E60 (Proto 0x002E2E60), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E500 (Proto 0x00314A50, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C6784[];
extern "C" Object DAT_0081D34C;
extern "C" char sub_004B41E0[];

void __cdecl sub_0071E500(void)
{
    DAT_0081D34C.sub_00491760(0, (int)DAT_007C6784, (int)sub_004B41E0, 0, 4, 5);
}
