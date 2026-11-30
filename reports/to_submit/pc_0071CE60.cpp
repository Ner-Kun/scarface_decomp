// verify: python portal/verify.py reports/to_submit/pc_0071CE60.cpp --va 0x0071CE60 --bin pc --match 'sub_0071CE60'
// bin: pc
// va: 0x0071CE60
// unit: byte twin of xb 0x003135D0 (sub_003135D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E16B0 (Proto 0x002E16B0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CE60 (Proto 0x003135D0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C0E88[];
extern "C" Object DAT_008115C0;
extern "C" char sub_0047B7E0[];

void __cdecl sub_0071CE60(void)
{
    DAT_008115C0.sub_00491760(0, (int)DAT_007C0E88, (int)sub_0047B7E0, 0, 3, 9);
}
