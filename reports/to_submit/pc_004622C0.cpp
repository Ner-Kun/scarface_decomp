// verify: python portal/verify.py reports/to_submit/pc_004622C0.cpp --va 0x004622C0 --bin pc --match 'sub_004622C0'
// bin: pc
// va: 0x004622C0
// unit: byte twin of xb 0x00048600 (sub_00048600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000485A0 (0x000485A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004622C0 (0x00048600, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00473AC0(int);
};

int __cdecl sub_004622C0(int a1, int a2)
{
    int r_eax, t1;

    r_eax = a1;
    if (a1) {
        t1 = *(int*)(r_eax + 4);
        if (!*(int*)(r_eax + 4)) goto L_21;
        if (*(int*)(t1 + 100) != *(int*)(r_eax + 8)) goto L_21;
        r_eax = a2;
        r_eax = ((Object*)t1)->sub_00473AC0(a2);
    }
L_21:
    return r_eax;
}
