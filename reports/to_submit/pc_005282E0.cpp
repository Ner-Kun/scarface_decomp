// verify: python portal/verify.py reports/to_submit/pc_005282E0.cpp --va 0x005282E0 --bin pc --match 'sub_005282E0'
// bin: pc
// va: 0x005282E0
// what: Script command NME_CreateInitialWeapon: looks up the object the script names and has the NME manager create the initial weapon from it.
// how: twin
// unit: byte twin of xb 0x0011D000 (sub_0011D000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0011CF90 (0x0011CF90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005282E0 (0x0011D000, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0051D490(int);
};

extern "C" int DAT_00823A20;
extern "C" int __cdecl sub_00444540(int, int);

void __cdecl sub_005282E0(int a1, int a2, int a3)
{
    int t1;

    t1 = sub_00444540(*(int*)(a3 + 4), 0);
    if (t1) {
        ((Object*)DAT_00823A20)->sub_0051D490(t1);
    }
}
