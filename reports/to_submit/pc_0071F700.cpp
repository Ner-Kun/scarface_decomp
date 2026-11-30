// verify: python portal/verify.py reports/to_submit/pc_0071F700.cpp --va 0x0071F700 --bin pc --match 'sub_0071F700'
// bin: pc
// va: 0x0071F700
// unit: same source as xb 0x00320120 (sub_00320120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F700 (Proto 0x00320120, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C83C0[];
extern "C" Object DAT_0082327C;
extern "C" char sub_004F5560[];

void __cdecl sub_0071F700(void)
{
    DAT_0082327C.sub_004916C0(0, (int)DAT_007C83C0, (int)sub_004F5560, 0, 1, 1);
}
