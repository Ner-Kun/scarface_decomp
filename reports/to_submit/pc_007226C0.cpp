// verify: python portal/verify.py reports/to_submit/pc_007226C0.cpp --va 0x007226C0 --bin pc --match 'sub_007226C0'
// bin: pc
// va: 0x007226C0
// unit: byte twin of xb 0x00318B60 (sub_00318B60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007226C0 (Proto 0x00318B60, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D0364[];
extern "C" char DAT_007D0374[];
extern "C" Object DAT_00826BC8;
extern "C" char sub_00587A30[];

void __cdecl sub_007226C0(void)
{
    DAT_00826BC8.sub_00491760((int)DAT_007D0374, (int)DAT_007D0364, (int)sub_00587A30, 0, 3, 3);
}
