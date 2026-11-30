// verify: python portal/verify.py reports/to_submit/pc_00724300.cpp --va 0x00724300 --bin pc --match 'sub_00724300'
// bin: pc
// va: 0x00724300
// unit: byte twin of xb 0x0031A2A0 (sub_0031A2A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724300 (Proto 0x0031A2A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D64BC[];
extern "C" char DAT_007D64D0[];
extern "C" Object DAT_00829588;
extern "C" char sub_005D2A30[];

void __cdecl sub_00724300(void)
{
    DAT_00829588.sub_004917B0((int)DAT_007D64D0, (int)DAT_007D64BC, (int)sub_005D2A30, 0, 2, 2);
}
