// verify: python portal/verify.py reports/to_submit/pc_00456990.cpp --va 0x00456990 --bin pc --match 'sub_00456990'
// bin: pc
// va: 0x00456990
// what: Script command RoadGraph_SetArrivedAtDestinationCallback: remembers the script function to call when the destination is reached.
// how: twin
// unit: byte twin of xb 0x0003D7B0 (sub_0003D7B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00456990 (0x0003D7B0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00454250(void);
extern "C" int __cdecl sub_004990F0(int, int);

void __cdecl sub_00456990(int a1, int a2, int a3)
{
    int t1;

    t1 = sub_004990F0(*(int*)(a3 + 4), 0);
    *(int*)(sub_00454250() + 100) = t1;
}
