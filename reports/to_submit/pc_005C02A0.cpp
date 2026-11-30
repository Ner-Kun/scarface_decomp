// verify: python portal/verify.py reports/to_submit/pc_005C02A0.cpp --va 0x005C02A0 --bin pc --match 'sub_005C02A0'
// bin: pc
// va: 0x005C02A0
// unit: byte twin of xb 0x001BD5E0 (sub_001BD5E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0018A5A0 (Proto 0x0018A5A0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005C02A0 (Proto 0x001BD5E0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005A50D0(int, int);
    void sub_005A5B60(int);
};

extern "C" int DAT_00827508;
extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_005C02A0(int a1, int a2, int a3)
{
    int t2;

    t2 = DAT_00827508;
    ((Object*)t2)->sub_005A5B60(((Object*)t2)->sub_005A50D0(*(int*)(a3 + 4), sub_004C05C0(*(int*)(a3 + 8))));
}
