// verify: python portal/verify.py reports/to_submit/pc_00724770.cpp --va 0x00724770 --bin pc --match 'sub_00724770'
// bin: pc
// va: 0x00724770
// unit: byte twin of xb 0x0031A740 (sub_0031A740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724770 (Proto 0x0031A740, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D692C[];
extern "C" char DAT_007D693C[];
extern "C" Object DAT_00829ADC;
extern "C" char sub_005D3640[];

void __cdecl sub_00724770(void)
{
    DAT_00829ADC.sub_004917B0((int)DAT_007D693C, (int)DAT_007D692C, (int)sub_005D3640, 0, 2, 2);
}
