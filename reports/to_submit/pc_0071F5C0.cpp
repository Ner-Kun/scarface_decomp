// verify: python portal/verify.py reports/to_submit/pc_0071F5C0.cpp --va 0x0071F5C0 --bin pc --match 'sub_0071F5C0'
// bin: pc
// va: 0x0071F5C0
// unit: byte twin of xb 0x0031FFE0 (sub_0031FFE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F5C0 (Proto 0x0031FFE0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C80E0[];
extern "C" Object DAT_008230C4;
extern "C" char sub_004F4D60[];

void __cdecl sub_0071F5C0(void)
{
    DAT_008230C4.sub_00491670(0, (int)DAT_007C80E0, (int)sub_004F4D60, 0, 1, 1);
}
