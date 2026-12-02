// verify: python portal/verify.py reports/to_submit/pc_00674F50.cpp --va 0x00674F50 --bin pc --match sub_00674F50
// bin: pc
// va: 0x00674F50
// what: Calls its own virtual method in slot 11 and returns what that returns.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00674F50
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
    void sub_00674F50();
};

void Class_00674F50::sub_00674F50()
{
    vfunc_11();
}
