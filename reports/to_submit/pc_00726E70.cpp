// verify: python portal/verify.py reports/to_submit/pc_00726E70.cpp --va 0x00726E70 --bin pc --match 'sub_00726E70'
// bin: pc
// va: 0x00726E70
// unit: byte twin of xb 0x0031CA50 (sub_0031CA50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0CB0 (Proto 0x002E0CB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726E70 (Proto 0x0031CA50, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD39C[];
extern "C" char DAT_007DD3B8[];
extern "C" Object DAT_0082C43C;
extern "C" char sub_006089D0[];

void __cdecl sub_00726E70(void)
{
    DAT_0082C43C.sub_00491760((int)DAT_007DD3B8, (int)DAT_007DD39C, (int)sub_006089D0, 0, 2, 3);
}
