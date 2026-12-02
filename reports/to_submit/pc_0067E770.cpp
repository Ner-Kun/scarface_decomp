// verify: python portal/verify.py reports/to_submit/pc_0067E770.cpp --va 0x0067E770 --bin pc --match sub_0067E770
// bin: pc
// va: 0x0067E770
// what: Calls virtual method 20 of the object the member at +0xE8 points to.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0067E770_Target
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
};

class Class_0067E770
{
public:
    char m_Pad00[0xE8];
    Class_0067E770_Target* m_FieldE8;
    void sub_0067E770();
};

void Class_0067E770::sub_0067E770()
{
    m_FieldE8->vfunc_20();
}
