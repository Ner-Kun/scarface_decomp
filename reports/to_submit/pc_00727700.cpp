// verify: python portal/verify.py reports/to_submit/pc_00727700.cpp --va 0x00727700 --bin pc --match 'sub_00727700'
// bin: pc
// va: 0x00727700
// unit: same source as xb 0x0031D1D0 (sub_0031D1D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00727700 (Proto 0x0031D1D0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DEA30[];
extern "C" char DAT_007DEA48[];
extern "C" Object DAT_0082CFD4;
extern "C" char sub_00617E40[];

void __cdecl sub_00727700(void)
{
    DAT_0082CFD4.sub_00491760((int)DAT_007DEA48, (int)DAT_007DEA30, (int)sub_00617E40, 0, 4, 4);
}
