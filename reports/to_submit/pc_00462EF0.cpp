// verify: python portal/verify.py reports/to_submit/pc_00462EF0.cpp --va 0x00462EF0 --bin pc --match 'sub_00462EF0'
// bin: pc
// va: 0x00462EF0
// unit: byte twin of xb 0x00048D80 (sub_00048D80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00462EF0 (0x00048D80, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00478BD0(int);
};

void __cdecl sub_00462EF0(int a1, int a2)
{
    int t1;

    if (a1) {
        if (*(int*)(*(int*)(a1 + 4) + 84) != 16384) goto L_2B;
        if (!a2) goto L_2B;
        t1 = *(int*)(a2 + 4);
        if (*(int*)(*(int*)(a2 + 4) + 84) != 16) goto L_2B;
        ((Object*)*(int*)(a1 + 4))->sub_00478BD0(t1);
    }
L_2B:
    ;
}
