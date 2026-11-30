// verify: python portal/verify.py reports/to_submit/pc_007264B0.cpp --va 0x007264B0 --bin pc --match 'sub_007264B0'
// bin: pc
// va: 0x007264B0
// unit: same source as xb 0x0031C270 (sub_0031C270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007264B0 (Proto 0x0031C270, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DAF30[];
extern "C" char DAT_007DAF3C[];
extern "C" Object DAT_0082B960;
extern "C" char sub_005F0760[];

void __cdecl sub_007264B0(void)
{
    DAT_0082B960.sub_00491760((int)DAT_007DAF3C, (int)DAT_007DAF30, (int)sub_005F0760, 0, 3, 3);
}
