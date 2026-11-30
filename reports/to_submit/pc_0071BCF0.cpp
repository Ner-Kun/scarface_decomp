// verify: python portal/verify.py reports/to_submit/pc_0071BCF0.cpp --va 0x0071BCF0 --bin pc --match 'sub_0071BCF0'
// bin: pc
// va: 0x0071BCF0
// unit: same source as xb 0x003155E0 (sub_003155E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BCF0 (Proto 0x003155E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BE71C[];
extern "C" Object DAT_0080ED78;
extern "C" char sub_004415F0[];

void __cdecl sub_0071BCF0(void)
{
    DAT_0080ED78.sub_00491760(0, (int)DAT_007BE71C, (int)sub_004415F0, 0, 2, 2);
}
