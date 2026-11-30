// verify: python portal/verify.py reports/to_submit/pc_0071AF40.cpp --va 0x0071AF40 --bin pc --match 'sub_0071AF40'
// bin: pc
// va: 0x0071AF40
// unit: same source as xb 0x00312260 (sub_00312260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071AF40 (Proto 0x00312260, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007BD084[];
extern "C" char DAT_007BD090[];
extern "C" Object DAT_0080A444;
extern "C" char sub_0042F680[];

void __cdecl sub_0071AF40(void)
{
    DAT_0080A444.sub_004917B0((int)DAT_007BD090, (int)DAT_007BD084, (int)sub_0042F680, 0, 2, 2);
}
