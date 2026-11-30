// verify: python portal/verify.py reports/to_submit/pc_00728DB0.cpp --va 0x00728DB0 --bin pc --match 'sub_00728DB0'
// bin: pc
// va: 0x00728DB0
// unit: byte twin of xb 0x0031E220 (sub_0031E220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728DB0 (Proto 0x0031E220, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA0AC[];
extern "C" char DAT_007EA0BC[];
extern "C" Object DAT_0082E674;
extern "C" char sub_00635370[];

void __cdecl sub_00728DB0(void)
{
    DAT_0082E674.sub_00491760((int)DAT_007EA0BC, (int)DAT_007EA0AC, (int)sub_00635370, 0, 4, 4);
}
