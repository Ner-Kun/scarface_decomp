// verify: python portal/verify.py reports/to_submit/pc_0071C2F0.cpp --va 0x0071C2F0 --bin pc --match 'sub_0071C2F0'
// bin: pc
// va: 0x0071C2F0
// unit: same source as xb 0x00312CB0 (sub_00312CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C2F0 (Proto 0x00312CB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BEF60[];
extern "C" char DAT_007BEF70[];
extern "C" Object DAT_0080F5C4;
extern "C" char sub_00447760[];

void __cdecl sub_0071C2F0(void)
{
    DAT_0080F5C4.sub_00491760((int)DAT_007BEF70, (int)DAT_007BEF60, (int)sub_00447760, 0, 4, 4);
}
