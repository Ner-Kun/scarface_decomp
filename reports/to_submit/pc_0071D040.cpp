// verify: python portal/verify.py reports/to_submit/pc_0071D040.cpp --va 0x0071D040 --bin pc --match 'sub_0071D040'
// bin: pc
// va: 0x0071D040
// unit: byte twin of xb 0x003137B0 (sub_003137B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D040 (Proto 0x003137B0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C0FC0[];
extern "C" Object DAT_00811854;
extern "C" char sub_005E1BB0[];

void __cdecl sub_0071D040(void)
{
    DAT_00811854.sub_00491760(0, (int)DAT_007C0FC0, (int)sub_005E1BB0, 0, 1, 1);
}
