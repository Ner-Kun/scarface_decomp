// verify: python portal/verify.py reports/to_submit/pc_00726D30.cpp --va 0x00726D30 --bin pc --match 'sub_00726D30'
// bin: pc
// va: 0x00726D30
// unit: byte twin of xb 0x0031C910 (sub_0031C910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726D30 (Proto 0x0031C910, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD234[];
extern "C" char DAT_007DD240[];
extern "C" Object DAT_0082C284;
extern "C" char sub_006088A0[];

void __cdecl sub_00726D30(void)
{
    DAT_0082C284.sub_00491760((int)DAT_007DD240, (int)DAT_007DD234, (int)sub_006088A0, 0, 2, 2);
}
