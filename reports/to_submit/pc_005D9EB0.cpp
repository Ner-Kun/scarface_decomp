// verify: python portal/verify.py reports/to_submit/pc_005D9EB0.cpp --va 0x005D9EB0 --bin pc --match 'vfunc_35@ExoticsHUD2@@|vfunc_35@ExoticsHUD2@'
// bin: pc
// va: 0x005D9EB0
// what: Calls sub_001933E0(a1, 0, 0) on ExoticsHUD2 and returns whether the byte result is non-zero.
// how: twin
// unit: byte twin of xb 0x001911B0 (ExoticsHUD2::vfunc_35): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class ExoticsHUD2
{
public:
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
    virtual unsigned char vfunc_35(int a1, int a2, int a3);
    unsigned char sub_005A3AF0(int a1, int a2, int a3);
};

unsigned char ExoticsHUD2::vfunc_35(int a1, int, int)
{
    return sub_005A3AF0(a1, 0, 0) != 0;
}
