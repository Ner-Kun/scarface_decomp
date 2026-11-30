// verify: python portal/verify.py reports/to_submit/pc_0071C2B0.cpp --va 0x0071C2B0 --bin pc --match 'sub_0071C2B0'
// bin: pc
// va: 0x0071C2B0
// unit: same source as xb 0x00312C70 (sub_00312C70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C2B0 (Proto 0x00312C70, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BEF2C[];
extern "C" char DAT_007BEF38[];
extern "C" Object DAT_0080F56C;
extern "C" char sub_004474C0[];

void __cdecl sub_0071C2B0(void)
{
    DAT_0080F56C.sub_00491760((int)DAT_007BEF38, (int)DAT_007BEF2C, (int)sub_004474C0, 0, 3, 3);
}
