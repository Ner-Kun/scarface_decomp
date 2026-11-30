// verify: python portal/verify.py reports/to_submit/pc_00724B20.cpp --va 0x00724B20 --bin pc --match 'sub_00724B20'
// bin: pc
// va: 0x00724B20
// unit: byte twin of xb 0x00319BA0 (sub_00319BA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0CB0 (Proto 0x002E0CB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724B20 (Proto 0x00319BA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D755C[];
extern "C" char DAT_007D7570[];
extern "C" Object DAT_0082A114;
extern "C" char sub_005D9540[];

void __cdecl sub_00724B20(void)
{
    DAT_0082A114.sub_00491760((int)DAT_007D7570, (int)DAT_007D755C, (int)sub_005D9540, 0, 2, 3);
}
