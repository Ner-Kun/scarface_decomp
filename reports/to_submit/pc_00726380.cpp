// verify: python portal/verify.py reports/to_submit/pc_00726380.cpp --va 0x00726380 --bin pc --match 'sub_00726380'
// bin: pc
// va: 0x00726380
// unit: same source as xb 0x0031C150 (sub_0031C150): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726380 (Proto 0x0031C150, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DAE54[];
extern "C" char DAT_007DAE64[];
extern "C" Object DAT_0082B7D4;
extern "C" char sub_005F0820[];

void __cdecl sub_00726380(void)
{
    DAT_0082B7D4.sub_004916C0((int)DAT_007DAE64, (int)DAT_007DAE54, (int)sub_005F0820, 0, 3, 3);
}
