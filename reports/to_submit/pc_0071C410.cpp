// verify: python portal/verify.py reports/to_submit/pc_0071C410.cpp --va 0x0071C410 --bin pc --match 'sub_0071C410'
// bin: pc
// va: 0x0071C410
// unit: same source as xb 0x00312DB0 (sub_00312DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C410 (Proto 0x00312DB0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007BF384[];
extern "C" Object DAT_0080F928;
extern "C" char sub_00652590[];

void __cdecl sub_0071C410(void)
{
    DAT_0080F928.sub_004917B0(0, (int)DAT_007BF384, (int)sub_00652590, 0, 1, 1);
}
