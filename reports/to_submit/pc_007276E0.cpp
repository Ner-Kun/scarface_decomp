// verify: python portal/verify.py reports/to_submit/pc_007276E0.cpp --va 0x007276E0 --bin pc --match 'sub_007276E0'
// bin: pc
// va: 0x007276E0
// unit: same source as xb 0x0031D1B0 (sub_0031D1B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007276E0 (Proto 0x0031D1B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DEA04[];
extern "C" char DAT_007DEA1C[];
extern "C" Object DAT_0082CFA8;
extern "C" char sub_00617DE0[];

void __cdecl sub_007276E0(void)
{
    DAT_0082CFA8.sub_00491760((int)DAT_007DEA1C, (int)DAT_007DEA04, (int)sub_00617DE0, 0, 4, 4);
}
