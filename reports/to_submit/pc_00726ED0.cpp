// verify: python portal/verify.py reports/to_submit/pc_00726ED0.cpp --va 0x00726ED0 --bin pc --match 'sub_00726ED0'
// bin: pc
// va: 0x00726ED0
// unit: byte twin of xb 0x0031CAB0 (sub_0031CAB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726ED0 (Proto 0x0031CAB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD420[];
extern "C" char DAT_007DD430[];
extern "C" Object DAT_0082C4C0;
extern "C" char sub_00608A50[];

void __cdecl sub_00726ED0(void)
{
    DAT_0082C4C0.sub_00491760((int)DAT_007DD430, (int)DAT_007DD420, (int)sub_00608A50, 0, 2, 2);
}
