// verify: python portal/verify.py reports/to_submit/pc_0071DAA0.cpp --va 0x0071DAA0 --bin pc --match 'sub_0071DAA0'
// bin: pc
// va: 0x0071DAA0
// unit: byte twin of xb 0x00314080 (sub_00314080): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DAA0 (Proto 0x00314080, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C24EC[];
extern "C" Object DAT_00816D34;
extern "C" char sub_00493C70[];

void __cdecl sub_0071DAA0(void)
{
    DAT_00816D34.sub_00491670(0, (int)DAT_007C24EC, (int)sub_00493C70, 0, 2, 2);
}
