// verify: python portal/verify.py reports/to_submit/pc_0071CF60.cpp --va 0x0071CF60 --bin pc --match 'sub_0071CF60'
// bin: pc
// va: 0x0071CF60
// unit: byte twin of xb 0x003136D0 (sub_003136D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CF60 (Proto 0x003136D0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C0F40[];
extern "C" Object DAT_00811720;
extern "C" char sub_0047BA10[];

void __cdecl sub_0071CF60(void)
{
    DAT_00811720.sub_00491760(0, (int)DAT_007C0F40, (int)sub_0047BA10, 0, 2, 2);
}
