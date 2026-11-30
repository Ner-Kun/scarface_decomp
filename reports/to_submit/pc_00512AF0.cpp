// verify: python portal/verify.py reports/to_submit/pc_00512AF0.cpp --va 0x00512AF0 --bin pc --match 'sub_00512AF0'
// bin: pc
// va: 0x00512AF0
// unit: byte twin of xb 0x00109E40 (sub_00109E40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00512AF0 (0x00109E40, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00572E30();
};

extern "C" bool __cdecl sub_0040A750(int);

int __cdecl sub_00512AF0(int a1)
{
    if (((Object*)a1)->sub_00572E30()) {
        if (sub_0040A750(*(int*)(a1 + 184))) goto L_2A;
        return 1;
    }
L_2A:
    return 0;
}
