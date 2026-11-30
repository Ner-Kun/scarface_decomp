// verify: python portal/verify.py reports/to_submit/pc_00726F10.cpp --va 0x00726F10 --bin pc --match 'sub_00726F10'
// bin: pc
// va: 0x00726F10
// unit: same source as xb 0x0031CAF0 (sub_0031CAF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726F10 (Proto 0x0031CAF0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD464[];
extern "C" char DAT_007DD474[];
extern "C" Object DAT_0082C518;
extern "C" char sub_00608A60[];

void __cdecl sub_00726F10(void)
{
    DAT_0082C518.sub_00491760((int)DAT_007DD474, (int)DAT_007DD464, (int)sub_00608A60, 0, 3, 3);
}
