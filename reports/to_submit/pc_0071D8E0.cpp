// verify: python portal/verify.py reports/to_submit/pc_0071D8E0.cpp --va 0x0071D8E0 --bin pc --match 'sub_0071D8E0'
// bin: pc
// va: 0x0071D8E0
// unit: byte twin of xb 0x00313EC0 (sub_00313EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1A10 (Proto 0x002E1A10), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D8E0 (Proto 0x00313EC0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C243C[];
extern "C" Object DAT_00816ACC;
extern "C" char sub_00493910[];

void __cdecl sub_0071D8E0(void)
{
    DAT_00816ACC.sub_00491670(0, (int)DAT_007C243C, (int)sub_00493910, 0, 3, 4);
}
