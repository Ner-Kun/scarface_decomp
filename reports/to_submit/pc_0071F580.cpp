// verify: python portal/verify.py reports/to_submit/pc_0071F580.cpp --va 0x0071F580 --bin pc --match 'sub_0071F580'
// bin: pc
// va: 0x0071F580
// unit: byte twin of xb 0x0031FFA0 (sub_0031FFA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F580 (Proto 0x0031FFA0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C80B0[];
extern "C" Object DAT_0082306C;
extern "C" char sub_004F4D30[];

void __cdecl sub_0071F580(void)
{
    DAT_0082306C.sub_00491760(0, (int)DAT_007C80B0, (int)sub_004F4D30, 0, 1, 1);
}
