// verify: python portal/verify.py reports/to_submit/pc_005281E0.cpp --va 0x005281E0 --bin pc --match 'sub_005281E0'
// bin: pc
// va: 0x005281E0
// what: Script command NME_AddDefinedTunables: adds a tunable value to the NME manager, from the script's two arguments.
// how: twin
// unit: byte twin of xb 0x0011CF00 (sub_0011CF00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005281E0 (0x0011CF00, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0051E2D0(int, int);
};

extern "C" int DAT_00823A20;

void __cdecl sub_005281E0(int a1, int a2, int a3)
{
    ((Object*)DAT_00823A20)->sub_0051E2D0(*(int*)(a3 + 4), *(int*)(a3 + 8));
}
