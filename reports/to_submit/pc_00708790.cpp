// verify: python portal/verify.py reports/to_submit/pc_00708790.cpp --va 0x00708790 --bin pc --match sub_00708790
// bin: pc
// va: 0x00708790
// what: Calls its own virtual method in slot 28 and returns what that returns.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00708790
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
    void sub_00708790();
};

void Class_00708790::sub_00708790()
{
    vfunc_28();
}
