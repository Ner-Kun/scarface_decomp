// verify: python portal/verify.py reports/to_submit/pc_0071B3D0.cpp --va 0x0071B3D0 --bin pc --match 'sub_0071B3D0'
// bin: pc
// va: 0x0071B3D0
// unit: byte twin of xb 0x003167B0 (sub_003167B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071B3D0 (Proto 0x003167B0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007BD3DC[];
extern "C" Object DAT_0080AAE4;
extern "C" char sub_00433CB0[];

void __cdecl sub_0071B3D0(void)
{
    DAT_0080AAE4.sub_004916C0(0, (int)DAT_007BD3DC, (int)sub_00433CB0, 0, 1, 1);
}
