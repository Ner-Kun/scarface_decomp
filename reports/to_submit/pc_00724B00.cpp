// verify: python portal/verify.py reports/to_submit/pc_00724B00.cpp --va 0x00724B00 --bin pc --match 'sub_00724B00'
// bin: pc
// va: 0x00724B00
// unit: byte twin of xb 0x00319B80 (sub_00319B80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E5940 (Proto 0x002E5940), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724B00 (Proto 0x00319B80, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D753C[];
extern "C" char DAT_007D7550[];
extern "C" Object DAT_0082A0E8;
extern "C" char sub_005D94F0[];

void __cdecl sub_00724B00(void)
{
    DAT_0082A0E8.sub_00491760((int)DAT_007D7550, (int)DAT_007D753C, (int)sub_005D94F0, 0, 6, 6);
}
