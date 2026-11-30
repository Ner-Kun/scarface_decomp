// verify: python portal/verify.py reports/to_submit/pc_00726690.cpp --va 0x00726690 --bin pc --match 'sub_00726690'
// bin: pc
// va: 0x00726690
// unit: byte twin of xb 0x0031C430 (sub_0031C430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E2190 (Proto 0x002E2190), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726690 (Proto 0x0031C430, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DB73C[];
extern "C" Object DAT_0082BBD4;
extern "C" char sub_005FF180[];

void __cdecl sub_00726690(void)
{
    DAT_0082BBD4.sub_00491760(0, (int)DAT_007DB73C, (int)sub_005FF180, 0, 2, 4);
}
