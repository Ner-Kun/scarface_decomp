// verify: python portal/verify.py reports/to_submit/pc_0071B9E0.cpp --va 0x0071B9E0 --bin pc --match 'sub_0071B9E0'
// bin: pc
// va: 0x0071B9E0
// unit: byte twin of xb 0x00312620 (sub_00312620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E06E0 (Proto 0x002E06E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071B9E0 (Proto 0x00312620, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BDDA8[];
extern "C" Object DAT_0080C644;
extern "C" char sub_00439D10[];

void __cdecl sub_0071B9E0(void)
{
    DAT_0080C644.sub_00491760(0, (int)DAT_007BDDA8, (int)sub_00439D10, 0, 1, 2);
}
