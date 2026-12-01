// verify: python portal/verify.py reports/to_submit/pc_004379D0.cpp --va 0x004379D0 --bin pc --match 'vfunc_17@FEObject@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004379D0
// what: FEObject: when the flag (bit 6 at +0x2C of the object at +0x20) differs from the argument, sets it and, if +0x24 is set, calls its slot 8.
// how: twin
// unit: same source as xb 0x00022B40 (xb_00022B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_00248A70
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
    bool GetFlag6() { return m_Flag6; }
    void SetFlag6(bool value) { m_Flag6 = value; }
    char m_pad04[0x28];
    unsigned char m_Bits0 : 6;   // +0x2C
    bool m_Flag6 : 1;
};

class FEObject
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
    virtual void vfunc_17(bool value);
    char m_pad04[0x1C];
    Class_00248A70* m_Field20;   // +0x20
    bool m_Field24;              // +0x24
};

void FEObject::vfunc_17(bool value)
{
    if (m_Field20->GetFlag6() != value) {
        m_Field20->SetFlag6(value);
        if (m_Field24) {
            m_Field20->vfunc_08();
        }
    }
}
