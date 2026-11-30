// verify: python portal/verify.py reports/to_submit/pc_00542610.cpp --va 0x00542610 --bin pc --match 'sub_00542610'
// bin: pc
// va: 0x00542610
// unit: byte twin of xb 0x00133FB0 (sub_00133FB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001189D0 (Proto 0x001189D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00542610 (Proto 0x00133FB0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005758F0(int, int);
    int sub_005759B0(int, int);
};

extern "C" int DAT_00824D1C;

void __cdecl sub_00542610(int a1, int a2)
{
    ((Object*)a1)->sub_005758F0(2, DAT_00824D1C);
    *(int*)(((Object*)a1)->sub_005759B0(2, 1) + 92) = a2;
}
