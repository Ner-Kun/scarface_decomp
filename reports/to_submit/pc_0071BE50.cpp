// verify: python portal/verify.py reports/to_submit/pc_0071BE50.cpp --va 0x0071BE50 --bin pc --match 'sub_0071BE50'
// bin: pc
// va: 0x0071BE50
// unit: byte twin of xb 0x003128B0 (sub_003128B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BE50 (Proto 0x003128B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BE9F8[];
extern "C" char DAT_007BEA04[];
extern "C" Object DAT_0080F044;
extern "C" char sub_00446E90[];

void __cdecl sub_0071BE50(void)
{
    DAT_0080F044.sub_00491760((int)DAT_007BEA04, (int)DAT_007BE9F8, (int)sub_00446E90, 0, 3, 3);
}
