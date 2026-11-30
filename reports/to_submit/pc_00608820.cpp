// verify: python portal/verify.py reports/to_submit/pc_00608820.cpp --va 0x00608820 --bin pc --match 'sub_00608820'
// bin: pc
// va: 0x00608820
// unit: same source as xb 0x001EE170 (sub_001EE170): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001978D0 (Proto 0x001978D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00608820 (Proto 0x001EE170, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0060A780(int);
};

extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_00608820(int a1, int a2, int a3)
{
    ((Object*)a1)->sub_0060A780(sub_006DC230(*(int*)(a3 + 8), 0));
}
