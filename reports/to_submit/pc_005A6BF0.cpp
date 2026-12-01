// verify: python portal/verify.py reports/to_submit/pc_005A6BF0.cpp --va 0x005A6BF0 --bin pc --match 'sub_005A6BF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A6BF0
// what: Forwards one argument to virtual method slot 17 on the member pointer at +0x04 if non-null.
// how: twin
// unit: same source as xb 0x0019D420 (sub_0019D420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field04_005A6BF0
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
    virtual void vfunc_17(int a1);
};

class Class_005A6BF0
{
public:
    void sub_005A6BF0(int a1);
    char m_pad00[0x4];
    Field04_005A6BF0* m_Field04; // +0x04
};

void Class_005A6BF0::sub_005A6BF0(int a1)
{
    if (m_Field04) {
        m_Field04->vfunc_17(a1);
    }
}
