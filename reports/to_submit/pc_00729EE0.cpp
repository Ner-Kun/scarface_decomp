// verify: python portal/verify.py reports/to_submit/pc_00729EE0.cpp --va 0x00729EE0 --bin pc --match 'sub_00729EE0'
// bin: pc
// va: 0x00729EE0
// unit: byte twin of xb 0x0031F2E0 (sub_0031F2E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0600 (Proto 0x002E0600), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729EE0 (Proto 0x0031F2E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EB430[];
extern "C" Object DAT_0082FAC8;
extern "C" char sub_00642350[];

void __cdecl sub_00729EE0(void)
{
    DAT_0082FAC8.sub_004917B0(0, (int)DAT_007EB430, (int)sub_00642350, 0, 5, 5);
}
