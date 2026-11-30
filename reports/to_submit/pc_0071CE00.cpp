// verify: python portal/verify.py reports/to_submit/pc_0071CE00.cpp --va 0x0071CE00 --bin pc --match 'sub_0071CE00'
// bin: pc
// va: 0x0071CE00
// unit: byte twin of xb 0x00313570 (sub_00313570): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0600 (Proto 0x002E0600), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CE00 (Proto 0x00313570, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C0E4C[];
extern "C" Object DAT_0081153C;
extern "C" char sub_0047B700[];

void __cdecl sub_0071CE00(void)
{
    DAT_0081153C.sub_00491760(0, (int)DAT_007C0E4C, (int)sub_0047B700, 0, 5, 5);
}
