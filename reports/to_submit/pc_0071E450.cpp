// verify: python portal/verify.py reports/to_submit/pc_0071E450.cpp --va 0x0071E450 --bin pc --match 'sub_0071E450'
// bin: pc
// va: 0x0071E450
// unit: byte twin of xb 0x003149A0 (sub_003149A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E08C0 (Proto 0x002E08C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E450 (Proto 0x003149A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C6670[];
extern "C" Object DAT_0081D1FC;
extern "C" char sub_004B39E0[];

void __cdecl sub_0071E450(void)
{
    DAT_0081D1FC.sub_004916C0(0, (int)DAT_007C6670, (int)sub_004B39E0, 0, 2, 3);
}
