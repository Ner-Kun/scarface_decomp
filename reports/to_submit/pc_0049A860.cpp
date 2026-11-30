// verify: python portal/verify.py reports/to_submit/pc_0049A860.cpp --va 0x0049A860 --bin pc --match 'sub_0049A860'
// bin: pc
// va: 0x0049A860
// unit: byte twin of xb 0x00078110 (sub_00078110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049A860 (0x00078110, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_006EF290(void);

int __cdecl sub_0049A860(int a1)
{
    int t1, t2;

    t1 = sub_006EF290();
    *(int*)a1 = *(int*)t1;
    *(int*)(a1 + 4) = *(int*)(t1 + 4);
    t2 = *(int*)(t1 + 8);
    *(int*)(a1 + 8) = *(int*)(t1 + 8);
    return t2;
}
