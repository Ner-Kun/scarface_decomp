// verify: python portal/verify.py reports/to_submit/pc_004392A0.cpp --va 0x004392A0 --bin pc --match 'sub_004392A0'
// bin: pc
// va: 0x004392A0
// unit: byte twin of xb 0x00024220 (sub_00024220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004392A0 (0x00024220, 99 bytes)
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
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29(int);
    int sub_004382E0(int, int, int, int);
    void sub_00444DE0();
};

extern "C" int DAT_0080C284;
extern "C" int __cdecl sub_0043CE20(int, int);

int __cdecl sub_004392A0(int a1, int a2, int a3, int a4)
{
    int r_esi, t2;

    t2 = sub_0043CE20(44, DAT_0080C284);
    if (t2) {
        r_esi = *(int*)(a4 + 8);
        r_esi = ((Object*)t2)->sub_004382E0(a1, a4, r_esi, DAT_0080C284);
    } else {
        r_esi = 0;
    }
    if (a3) {
        if (!r_esi) goto L_5F;
        ((Object*)a3)->vfunc_29(r_esi);
        ((Object*)r_esi)->vfunc_07();
        return r_esi;
    }
    if (r_esi) {
        ((Object*)r_esi)->sub_00444DE0();
    }
L_5F:
    return 0;
}
