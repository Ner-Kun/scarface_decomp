// verify: python portal/verify.py reports/to_submit/pc_0071F7C0.cpp --va 0x0071F7C0 --bin pc --match 'sub_0071F7C0'
// bin: pc
// va: 0x0071F7C0
// unit: byte twin of xb 0x003201E0 (sub_003201E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002ECEB0 (Proto 0x002ECEB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F7C0 (Proto 0x003201E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C8488[];
extern "C" Object DAT_00823384;
extern "C" char sub_004F5850[];

void __cdecl sub_0071F7C0(void)
{
    DAT_00823384.sub_00491760(0, (int)DAT_007C8488, (int)sub_004F5850, 0, 2, 6);
}
