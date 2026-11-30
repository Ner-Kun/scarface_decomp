// verify: python portal/verify.py reports/to_submit/pc_0050C530.cpp --va 0x0050C530 --bin pc --match 'sub_0050C530'
// bin: pc
// va: 0x0050C530
// unit: byte twin of xb 0x00103F00 (sub_00103F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000EDA00 (Proto 0x000EDA00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050C530 (Proto 0x00103F00, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0050C3B0(int, int, int, int, int, int);
};

extern "C" int DAT_0080AC04;

int __cdecl sub_0050C530(int a1, int a2)
{
    ((Object*)a1)->sub_0050C3B0(*(int*)a2, a2 + 4, a2 + 16, a2 + 36, *(int*)(a2 + 72), *(int*)(DAT_0080AC04 + 44));
    return a1;
}
