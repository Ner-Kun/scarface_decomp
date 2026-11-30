// verify: python portal/verify.py reports/to_submit/pc_0071CE20.cpp --va 0x0071CE20 --bin pc --match 'sub_0071CE20'
// bin: pc
// va: 0x0071CE20
// unit: byte twin of xb 0x00313590 (sub_00313590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E06E0 (Proto 0x002E06E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CE20 (Proto 0x00313590, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C0E60[];
extern "C" Object DAT_00811568;
extern "C" char sub_0047B770[];

void __cdecl sub_0071CE20(void)
{
    DAT_00811568.sub_004917B0(0, (int)DAT_007C0E60, (int)sub_0047B770, 0, 1, 2);
}
