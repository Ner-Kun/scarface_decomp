// verify: python portal/verify.py reports/to_submit/pc_00728B60.cpp --va 0x00728B60 --bin pc --match 'sub_00728B60'
// bin: pc
// va: 0x00728B60
// unit: byte twin of xb 0x0031E000 (sub_0031E000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E02C0 (Proto 0x002E02C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728B60 (Proto 0x0031E000, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007E9E10[];
extern "C" char DAT_007E9E24[];
extern "C" Object DAT_0082E3A4;
extern "C" char sub_00634E20[];

void __cdecl sub_00728B60(void)
{
    DAT_0082E3A4.sub_00491760((int)DAT_007E9E24, (int)DAT_007E9E10, (int)sub_00634E20, 0, 5, 5);
}
