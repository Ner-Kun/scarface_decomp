// verify: python portal/verify.py reports/to_submit/xb_000294D0.cpp --va 0x000294D0 --bin xb --match 'vfunc_19@GameObject@'
// bin: xb
// va: 0x000294D0
// what: Sets bit 3 of the flags byte at +0x1E from a bool and returns true.
// unit: twin of 0x0002A340 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class GameObject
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
    virtual bool vfunc_19(bool value);
    char m_pad04[0x1A];
    unsigned char m_Flag0 : 1;   // +0x1E
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
};

bool GameObject::vfunc_19(bool value)
{
    m_Flag3 = value;
    return true;
}
