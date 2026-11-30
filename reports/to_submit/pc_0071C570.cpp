// verify: python portal/verify.py reports/to_submit/pc_0071C570.cpp --va 0x0071C570 --bin pc --match 'sub_0071C570'
// bin: pc
// va: 0x0071C570
// unit: byte twin of xb 0x00312F10 (sub_00312F10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C570 (Proto 0x00312F10, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BF47C[];
extern "C" Object DAT_0080FB0C;
extern "C" char sub_005E1BB0[];

void __cdecl sub_0071C570(void)
{
    DAT_0080FB0C.sub_00491760(0, (int)DAT_007BF47C, (int)sub_005E1BB0, 0, 1, 1);
}
