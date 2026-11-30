// verify: python portal/verify.py reports/to_submit/pc_0071CE40.cpp --va 0x0071CE40 --bin pc --match 'sub_0071CE40'
// bin: pc
// va: 0x0071CE40
// unit: byte twin of xb 0x003135B0 (sub_003135B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1420 (Proto 0x002E1420), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CE40 (Proto 0x003135B0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C0E74[];
extern "C" Object DAT_00811594;
extern "C" char sub_0047B7B0[];

void __cdecl sub_0071CE40(void)
{
    DAT_00811594.sub_004916C0(0, (int)DAT_007C0E74, (int)sub_0047B7B0, 0, 4, 4);
}
