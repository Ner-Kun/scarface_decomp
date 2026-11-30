// verify: python portal/verify.py reports/to_submit/pc_00723B50.cpp --va 0x00723B50 --bin pc --match 'sub_00723B50'
// bin: pc
// va: 0x00723B50
// unit: same source as xb 0x0031ABE0 (sub_0031ABE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723B50 (Proto 0x0031ABE0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007D534C[];
extern "C" char DAT_007D5360[];
extern "C" Object DAT_00828740;
extern "C" char sub_005C0D30[];

void __cdecl sub_00723B50(void)
{
    DAT_00828740.sub_00491670((int)DAT_007D5360, (int)DAT_007D534C, (int)sub_005C0D30, 0, 3, 3);
}
