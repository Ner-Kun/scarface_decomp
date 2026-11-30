// verify: python portal/verify.py reports/to_submit/pc_00535EE0.cpp --va 0x00535EE0 --bin pc --match 'sub_00535EE0'
// bin: pc
// va: 0x00535EE0
// unit: byte twin of xb 0x00128A00 (sub_00128A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00535EE0 (0x00128A00, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0050C2A0();
    bool sub_005292E0(int);
};

int __cdecl sub_00535EE0(int a1, int a2)
{
    if (((Object*)a1)->sub_005292E0(a2)) {
        if (!((Object*)a1 + 8)->sub_0050C2A0()) goto L_28;
        return 1;
    }
L_28:
    return 0;
}
