// verify: python portal/verify.py reports/to_submit/pc_00729010.cpp --va 0x00729010 --bin pc --match 'sub_00729010'
// bin: pc
// va: 0x00729010
// unit: byte twin of xb 0x0031E480 (sub_0031E480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729010 (Proto 0x0031E480, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EA314[];
extern "C" char DAT_007EA320[];
extern "C" Object DAT_0082E9B8;
extern "C" char sub_006354C0[];

void __cdecl sub_00729010(void)
{
    DAT_0082E9B8.sub_004917B0((int)DAT_007EA320, (int)DAT_007EA314, (int)sub_006354C0, 0, 2, 2);
}
