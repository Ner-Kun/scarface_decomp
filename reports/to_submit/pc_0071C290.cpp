// verify: python portal/verify.py reports/to_submit/pc_0071C290.cpp --va 0x0071C290 --bin pc --match 'sub_0071C290'
// bin: pc
// va: 0x0071C290
// unit: same source as xb 0x00312C50 (sub_00312C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0D90 (Proto 0x002E0D90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C290 (Proto 0x00312C50, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BEF0C[];
extern "C" char DAT_007BEF1C[];
extern "C" Object DAT_0080F540;
extern "C" char sub_00447470[];

void __cdecl sub_0071C290(void)
{
    DAT_0080F540.sub_00491760((int)DAT_007BEF1C, (int)DAT_007BEF0C, (int)sub_00447470, 0, 3, 5);
}
