// verify: python portal/verify.py reports/to_submit/pc_0071DA40.cpp --va 0x0071DA40 --bin pc --match 'sub_0071DA40'
// bin: pc
// va: 0x0071DA40
// unit: byte twin of xb 0x00314020 (sub_00314020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DA40 (Proto 0x00314020, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C24CC[];
extern "C" Object DAT_00816CB0;
extern "C" char sub_00493B60[];

void __cdecl sub_0071DA40(void)
{
    DAT_00816CB0.sub_00491670(0, (int)DAT_007C24CC, (int)sub_00493B60, 0, 2, 2);
}
