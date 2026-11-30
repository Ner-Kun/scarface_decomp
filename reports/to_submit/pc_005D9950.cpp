// verify: python portal/verify.py reports/to_submit/pc_005D9950.cpp --va 0x005D9950 --bin pc --match 'sub_005D9950'
// bin: pc
// va: 0x005D9950
// unit: byte twin of xb 0x001C32E0 (sub_001C32E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005D9950 (0x001C32E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005D9F50(int, int, int, int);
};

void __cdecl sub_005D9950(int a1, int a2, int a3)
{
    ((Object*)a1)->sub_005D9F50(*(int*)(a3 + 8), *(int*)(a3 + 12), *(int*)(a3 + 16), *(int*)(a3 + 20));
}
