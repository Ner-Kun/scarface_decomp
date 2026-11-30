// verify: python portal/verify.py reports/to_submit/pc_0071BAC0.cpp --va 0x0071BAC0 --bin pc --match 'sub_0071BAC0'
// bin: pc
// va: 0x0071BAC0
// unit: same source as xb 0x00312700 (sub_00312700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BAC0 (Proto 0x00312700, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BDE58[];
extern "C" char DAT_007BDE68[];
extern "C" Object DAT_0080C778;
extern "C" char sub_00439F70[];

void __cdecl sub_0071BAC0(void)
{
    DAT_0080C778.sub_00491760((int)DAT_007BDE68, (int)DAT_007BDE58, (int)sub_00439F70, 0, 2, 2);
}
