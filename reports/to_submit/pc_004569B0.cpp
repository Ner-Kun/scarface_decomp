// verify: python portal/verify.py reports/to_submit/pc_004569B0.cpp --va 0x004569B0 --bin pc --match 'sub_004569B0'
// bin: pc
// va: 0x004569B0
// what: Script command RoadGraph_SetLapCompletedCallback: remembers the script function to call when a lap is completed.
// how: twin
// unit: byte twin of xb 0x0003D7D0 (sub_0003D7D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004569B0 (0x0003D7D0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00454250(void);
extern "C" int __cdecl sub_004990F0(int, int);

void __cdecl sub_004569B0(int a1, int a2, int a3)
{
    int t1;

    t1 = sub_004990F0(*(int*)(a3 + 4), 0);
    *(int*)(sub_00454250() + 104) = t1;
}
