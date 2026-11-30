// verify: python portal/verify.py reports/to_submit/pc_0071BD90.cpp --va 0x0071BD90 --bin pc --match 'sub_0071BD90'
// bin: pc
// va: 0x0071BD90
// unit: same source as xb 0x00315680 (sub_00315680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BD90 (Proto 0x00315680, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BE780[];
extern "C" Object DAT_0080EE54;
extern "C" char sub_004416B0[];

void __cdecl sub_0071BD90(void)
{
    DAT_0080EE54.sub_00491760(0, (int)DAT_007BE780, (int)sub_004416B0, 0, 2, 2);
}
