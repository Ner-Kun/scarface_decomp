// verify: python portal/verify.py reports/to_submit/pc_00465010.cpp --va 0x00465010 --bin pc --match 'sub_00465010'
// bin: pc
// va: 0x00465010
// unit: byte twin of xb 0x0004A630 (sub_0004A630): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00465010 (0x0004A630, 51 bytes)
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
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22(int);
    int sub_00473FC0(int);
    int sub_00473FE0();
};

void __cdecl sub_00465010(int a1, int a2)
{
    int r_edi, t1;

    r_edi = 0;
    t1 = *(int*)(a1 + 4);
    if (((Object*)*(int*)(a1 + 4))->sub_00473FE0() > 0) {
        r_edi = ((Object*)t1)->sub_00473FC0(0);
    }
    ((Object*)*(int*)(r_edi + 152))->vfunc_22(a2);
}
