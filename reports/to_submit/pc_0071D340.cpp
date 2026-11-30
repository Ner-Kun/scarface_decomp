// verify: python portal/verify.py reports/to_submit/pc_0071D340.cpp --va 0x0071D340 --bin pc --match 'sub_0071D340'
// bin: pc
// va: 0x0071D340
// unit: byte twin of xb 0x00313920 (sub_00313920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1A10 (Proto 0x002E1A10), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D340 (Proto 0x00313920, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C1D88[];
extern "C" Object DAT_00812690;
extern "C" char sub_00489EE0[];

void __cdecl sub_0071D340(void)
{
    DAT_00812690.sub_004917B0(0, (int)DAT_007C1D88, (int)sub_00489EE0, 0, 3, 4);
}
