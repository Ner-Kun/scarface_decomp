// verify: python portal/verify.py reports/to_submit/pc_0071BD70.cpp --va 0x0071BD70 --bin pc --match 'sub_0071BD70'
// bin: pc
// va: 0x0071BD70
// unit: byte twin of xb 0x00315660 (sub_00315660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BD70 (Proto 0x00315660, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007BE768[];
extern "C" Object DAT_0080EE28;
extern "C" char sub_004416A0[];

void __cdecl sub_0071BD70(void)
{
    DAT_0080EE28.sub_00491670(0, (int)DAT_007BE768, (int)sub_004416A0, 0, 1, 1);
}
