// verify: python portal/verify.py reports/to_submit/pc_00457140.cpp --va 0x00457140 --bin pc --match sub_00457140
// bin: pc
// va: 0x00457140
// what: Calls virtual method 13 of the object the global at 0x00831680 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00457140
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
};

extern Class_00457140* DAT_00831680;

void __cdecl sub_00457140()
{
    DAT_00831680->vfunc_13();
}
