// verify: python portal/verify.py reports/to_submit/pc_0065E900.cpp --va 0x0065E900 --bin pc --match sub_0065E900
// bin: pc
// va: 0x0065E900
// what: Calls its own virtual method in slot 10 and returns what that returns.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0065E900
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
    void sub_0065E900();
};

void Class_0065E900::sub_0065E900()
{
    vfunc_10();
}
