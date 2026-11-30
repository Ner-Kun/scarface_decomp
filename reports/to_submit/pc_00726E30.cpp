// verify: python portal/verify.py reports/to_submit/pc_00726E30.cpp --va 0x00726E30 --bin pc --match 'sub_00726E30'
// bin: pc
// va: 0x00726E30
// unit: same source as xb 0x0031CA10 (sub_0031CA10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726E30 (Proto 0x0031CA10, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD348[];
extern "C" char DAT_007DD360[];
extern "C" Object DAT_0082C3E4;
extern "C" char sub_00608990[];

void __cdecl sub_00726E30(void)
{
    DAT_0082C3E4.sub_00491760((int)DAT_007DD360, (int)DAT_007DD348, (int)sub_00608990, 0, 3, 3);
}
