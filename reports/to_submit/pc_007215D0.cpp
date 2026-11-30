// verify: python portal/verify.py reports/to_submit/pc_007215D0.cpp --va 0x007215D0 --bin pc --match 'sub_007215D0'
// bin: pc
// va: 0x007215D0
// unit: byte twin of xb 0x00317AB0 (sub_00317AB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007215D0 (Proto 0x00317AB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF084[];
extern "C" char DAT_007CF08C[];
extern "C" Object DAT_0082561C;
extern "C" char sub_0056B2D0[];

void __cdecl sub_007215D0(void)
{
    DAT_0082561C.sub_00491760((int)DAT_007CF08C, (int)DAT_007CF084, (int)sub_0056B2D0, 0, 2, 2);
}
