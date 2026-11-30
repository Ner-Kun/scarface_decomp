// verify: python portal/verify.py reports/to_submit/pc_005425E0.cpp --va 0x005425E0 --bin pc --match 'sub_005425E0'
// bin: pc
// va: 0x005425E0
// unit: same source as xb 0x00133F80 (sub_00133F80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001189A0 (Proto 0x001189A0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005425E0 (Proto 0x00133F80, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005758F0(int, int);
    int sub_005759B0(int, int);
};

extern "C" int DAT_00824D1C;

void __cdecl sub_005425E0(int a1, float a2)
{
    ((Object*)a1)->sub_005758F0(2, DAT_00824D1C);
    *(float*)(((Object*)a1)->sub_005759B0(2, 1) + 88) = a2;
}
