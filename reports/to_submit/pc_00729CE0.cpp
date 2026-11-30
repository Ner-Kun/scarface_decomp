// verify: python portal/verify.py reports/to_submit/pc_00729CE0.cpp --va 0x00729CE0 --bin pc --match 'sub_00729CE0'
// bin: pc
// va: 0x00729CE0
// unit: byte twin of xb 0x0031F0E0 (sub_0031F0E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E7930 (Proto 0x002E7930), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729CE0 (Proto 0x0031F0E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB290[];
extern "C" Object DAT_0082F808;
extern "C" char sub_006420F0[];

void __cdecl sub_00729CE0(void)
{
    DAT_0082F808.sub_00491760(0, (int)DAT_007EB290, (int)sub_006420F0, 0, 7, 8);
}
