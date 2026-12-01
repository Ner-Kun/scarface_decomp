// verify: python portal/verify.py reports/to_submit/pc_0063FB50.cpp --va 0x0063FB50 --bin pc --match 'sub_0063FB50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0063FB50
// unit: same source as xb 0x00220420 (sub_00220420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0063FB50 (0x00220420, 45 bytes)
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37(int, int);
};

extern "C" char DAT_0082F488[];
extern "C" int __cdecl sub_0063F9D0(int);

void __cdecl sub_0063FB50(void)
{
    int r_esi, t1;

    r_esi = 0;
    do {
        *(bool*)(((int)DAT_0082F488) + r_esi) = false;
        t1 = sub_0063F9D0(r_esi);
        if (t1) {
            ((Object*)t1)->vfunc_37(0, 0);
        }
        r_esi += 1;
    } while (r_esi < 4);
}
