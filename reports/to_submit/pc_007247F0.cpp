// verify: python portal/verify.py reports/to_submit/pc_007247F0.cpp --va 0x007247F0 --bin pc --match 'sub_007247F0'
// bin: pc
// va: 0x007247F0
// unit: byte twin of xb 0x0031A7C0 (sub_0031A7C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007247F0 (Proto 0x0031A7C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D6994[];
extern "C" char DAT_007D69A4[];
extern "C" Object DAT_00829B8C;
extern "C" char sub_005D3680[];

void __cdecl sub_007247F0(void)
{
    DAT_00829B8C.sub_00491760((int)DAT_007D69A4, (int)DAT_007D6994, (int)sub_005D3680, 0, 4, 4);
}
