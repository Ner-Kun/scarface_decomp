// verify: python portal/verify.py reports/to_submit/pc_00724650.cpp --va 0x00724650 --bin pc --match 'sub_00724650'
// bin: pc
// va: 0x00724650
// unit: byte twin of xb 0x0031A640 (sub_0031A640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E02C0 (Proto 0x002E02C0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724650 (Proto 0x0031A640, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D6864[];
extern "C" char DAT_007D687C[];
extern "C" Object DAT_0082997C;
extern "C" char sub_005D3450[];

void __cdecl sub_00724650(void)
{
    DAT_0082997C.sub_00491760((int)DAT_007D687C, (int)DAT_007D6864, (int)sub_005D3450, 0, 5, 5);
}
