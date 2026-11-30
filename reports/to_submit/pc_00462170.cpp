// verify: python portal/verify.py reports/to_submit/pc_00462170.cpp --va 0x00462170 --bin pc --match 'sub_00462170'
// bin: pc
// va: 0x00462170
// unit: byte twin of xb 0x000484A0 (sub_000484A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000412A0 (Proto 0x000412A0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00462170 (Proto 0x000484A0, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int);
};

void __cdecl sub_00462170(int a1, int a2)
{
    int t1;

    if (a1) {
        t1 = *(int*)(a1 + 4);
        if (!*(int*)(a1 + 4)) goto L_21;
        if (*(int*)(t1 + 100) != *(int*)(a1 + 8)) goto L_21;
        ((Object*)t1)->vfunc_08(a2);
    }
L_21:
    ;
}
