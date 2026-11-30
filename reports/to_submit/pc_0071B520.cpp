// verify: python portal/verify.py reports/to_submit/pc_0071B520.cpp --va 0x0071B520 --bin pc --match 'sub_0071B520'
// bin: pc
// va: 0x0071B520
// unit: same source as xb 0x00316380 (sub_00316380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00316340 (0x00316340), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071B520 (0x00316380, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007BD7A8[];
extern "C" Object DAT_0080AC60;
extern "C" char sub_00436790[];

void __cdecl sub_0071B520(void)
{
    DAT_0080AC60.sub_004917B0(0, (int)DAT_007BD7A8, (int)sub_00436790, 0, 0, 1);
}
