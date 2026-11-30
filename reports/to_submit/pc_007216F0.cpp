// verify: python portal/verify.py reports/to_submit/pc_007216F0.cpp --va 0x007216F0 --bin pc --match 'sub_007216F0'
// bin: pc
// va: 0x007216F0
// unit: same source as xb 0x00317BD0 (sub_00317BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5B20 (Proto 0x002E5B20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007216F0 (Proto 0x00317BD0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF18C[];
extern "C" char DAT_007CF1A0[];
extern "C" Object DAT_008257A8;
extern "C" char sub_0056B540[];

void __cdecl sub_007216F0(void)
{
    DAT_008257A8.sub_00491760((int)DAT_007CF1A0, (int)DAT_007CF18C, (int)sub_0056B540, 0, 7, 7);
}
