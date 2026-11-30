// verify: python portal/verify.py reports/to_submit/pc_00456960.cpp --va 0x00456960 --bin pc --match 'sub_00456960'
// bin: pc
// va: 0x00456960
// what: Script command RoadGraph_ShowRaceHUD: turns two race display flags of the road graph manager on or off together, by the script's true or false.
// how: twin
// unit: byte twin of xb 0x0003D780 (sub_0003D780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00456960 (0x0003D780, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00454250(void);
extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_00456960(int a1, int a2, int a3)
{
    bool t1;
    int t2;

    t1 = sub_004C05C0(*(int*)(a3 + 4));
    t2 = sub_00454250();
    *(unsigned char*)(t2 + 628) = t1;
    *(unsigned char*)(t2 + 631) = t1;
}
