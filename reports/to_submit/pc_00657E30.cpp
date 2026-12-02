// verify: python portal/verify.py reports/to_submit/pc_00657E30.cpp --va 0x00657E30 --bin pc --match sub_00657E30
// bin: pc
// va: 0x00657E30
// what: Calls its own virtual method in slot 16 and returns what that returns.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00657E30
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
    void sub_00657E30();
};

void Class_00657E30::sub_00657E30()
{
    vfunc_16();
}
