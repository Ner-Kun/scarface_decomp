// verify: python portal/verify.py reports/to_submit/pc_007247B0.cpp --va 0x007247B0 --bin pc --match 'sub_007247B0'
// bin: pc
// va: 0x007247B0
// unit: byte twin of xb 0x0031A780 (sub_0031A780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007247B0 (Proto 0x0031A780, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D6960[];
extern "C" char DAT_007D6974[];
extern "C" Object DAT_00829B34;
extern "C" char sub_005D3660[];

void __cdecl sub_007247B0(void)
{
    DAT_00829B34.sub_004917B0((int)DAT_007D6974, (int)DAT_007D6960, (int)sub_005D3660, 0, 2, 2);
}
