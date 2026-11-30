// verify: python portal/verify.py reports/to_submit/pc_00721530.cpp --va 0x00721530 --bin pc --match 'sub_00721530'
// bin: pc
// va: 0x00721530
// unit: byte twin of xb 0x00317A30 (sub_00317A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721530 (Proto 0x00317A30, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CEB0C[];
extern "C" char DAT_007CEB1C[];
extern "C" Object DAT_0082556C;
extern "C" char sub_0056A950[];

void __cdecl sub_00721530(void)
{
    DAT_0082556C.sub_00491760((int)DAT_007CEB1C, (int)DAT_007CEB0C, (int)sub_0056A950, 0, 2, 2);
}
