// verify: python portal/verify.py reports/to_submit/pc_0071E850.cpp --va 0x0071E850 --bin pc --match 'sub_0071E850'
// bin: pc
// va: 0x0071E850
// unit: byte twin of xb 0x00315420 (sub_00315420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E2E60 (Proto 0x002E2E60), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E850 (Proto 0x00315420, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C6BCC[];
extern "C" Object DAT_0081D764;
extern "C" char sub_004BBC50[];

void __cdecl sub_0071E850(void)
{
    DAT_0081D764.sub_00491760(0, (int)DAT_007C6BCC, (int)sub_004BBC50, 0, 4, 5);
}
