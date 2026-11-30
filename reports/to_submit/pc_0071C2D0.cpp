// verify: python portal/verify.py reports/to_submit/pc_0071C2D0.cpp --va 0x0071C2D0 --bin pc --match 'sub_0071C2D0'
// bin: pc
// va: 0x0071C2D0
// unit: byte twin of xb 0x00312C90 (sub_00312C90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0A30 (Proto 0x002E0A30), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C2D0 (Proto 0x00312C90, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BEF48[];
extern "C" char DAT_007BEF50[];
extern "C" Object DAT_0080F598;
extern "C" char sub_004474E0[];

void __cdecl sub_0071C2D0(void)
{
    DAT_0080F598.sub_00491760((int)DAT_007BEF50, (int)DAT_007BEF48, (int)sub_004474E0, 0, 3, 10);
}
