// verify: python portal/verify.py reports/to_submit/pc_00724AB0.cpp --va 0x00724AB0 --bin pc --match 'sub_00724AB0'
// bin: pc
// va: 0x00724AB0
// unit: byte twin of xb 0x00319B40 (sub_00319B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0CB0 (Proto 0x002E0CB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724AB0 (Proto 0x00319B40, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D751C[];
extern "C" char DAT_007D7530[];
extern "C" Object DAT_0082A090;
extern "C" char sub_005D94C0[];

void __cdecl sub_00724AB0(void)
{
    DAT_0082A090.sub_00491760((int)DAT_007D7530, (int)DAT_007D751C, (int)sub_005D94C0, 0, 2, 3);
}
