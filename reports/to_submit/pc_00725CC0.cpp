// verify: python portal/verify.py reports/to_submit/pc_00725CC0.cpp --va 0x00725CC0 --bin pc --match 'sub_00725CC0'
// bin: pc
// va: 0x00725CC0
// unit: byte twin of xb 0x0031BBA0 (sub_0031BBA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725CC0 (Proto 0x0031BBA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DA064[];
extern "C" char DAT_007DA06C[];
extern "C" Object DAT_0082B040;
extern "C" char sub_005EB7B0[];

void __cdecl sub_00725CC0(void)
{
    DAT_0082B040.sub_00491760((int)DAT_007DA06C, (int)DAT_007DA064, (int)sub_005EB7B0, 0, 2, 2);
}
