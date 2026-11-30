// verify: python portal/verify.py reports/to_submit/pc_00720DB0.cpp --va 0x00720DB0 --bin pc --match 'sub_00720DB0'
// bin: pc
// va: 0x00720DB0
// unit: byte twin of xb 0x003173C0 (sub_003173C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720DB0 (Proto 0x003173C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CB5D0[];
extern "C" Object DAT_0082494C;
extern "C" char sub_00528410[];

void __cdecl sub_00720DB0(void)
{
    DAT_0082494C.sub_00491760(0, (int)DAT_007CB5D0, (int)sub_00528410, 0, 1, 1);
}
