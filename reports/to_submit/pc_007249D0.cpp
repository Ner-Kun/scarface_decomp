// verify: python portal/verify.py reports/to_submit/pc_007249D0.cpp --va 0x007249D0 --bin pc --match 'sub_007249D0'
// bin: pc
// va: 0x007249D0
// unit: byte twin of xb 0x0031AC60 (sub_0031AC60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007249D0 (Proto 0x0031AC60, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D6BBC[];
extern "C" char DAT_007D6BC4[];
extern "C" Object DAT_00829DF4;
extern "C" char sub_005D3D00[];

void __cdecl sub_007249D0(void)
{
    DAT_00829DF4.sub_00491760((int)DAT_007D6BC4, (int)DAT_007D6BBC, (int)sub_005D3D00, 0, 3, 3);
}
