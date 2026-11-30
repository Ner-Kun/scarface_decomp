// verify: python portal/verify.py reports/to_submit/pc_007270D0.cpp --va 0x007270D0 --bin pc --match 'sub_007270D0'
// bin: pc
// va: 0x007270D0
// unit: byte twin of xb 0x0031CC50 (sub_0031CC50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007270D0 (Proto 0x0031CC50, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD7E4[];
extern "C" char DAT_007DD800[];
extern "C" Object DAT_0082C700;
extern "C" char sub_00609460[];

void __cdecl sub_007270D0(void)
{
    DAT_0082C700.sub_00491760((int)DAT_007DD800, (int)DAT_007DD7E4, (int)sub_00609460, 0, 3, 3);
}
