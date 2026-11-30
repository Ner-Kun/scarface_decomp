// verify: python portal/verify.py reports/to_submit/pc_0071CEE0.cpp --va 0x0071CEE0 --bin pc --match 'sub_0071CEE0'
// bin: pc
// va: 0x0071CEE0
// unit: same source as xb 0x00313650 (sub_00313650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E08C0 (Proto 0x002E08C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CEE0 (Proto 0x00313650, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C0EEC[];
extern "C" Object DAT_00811670;
extern "C" char sub_0047B990[];

void __cdecl sub_0071CEE0(void)
{
    DAT_00811670.sub_00491760(0, (int)DAT_007C0EEC, (int)sub_0047B990, 0, 2, 3);
}
