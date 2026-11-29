// verify: python portal/verify.py reports/to_submit/xb_002838C0.cpp --va 0x002838C0 --bin xb --match 'sub_002838C0'
// bin: xb
// va: 0x002838C0
// what: Replaces the reference kept at +0xFC: takes a reference on the new object, drops the old one, stores the new.
// unit: twin of 0x0025E300 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

#pragma optimize("y", off)

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

namespace pure3d {

class Class_002838C0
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
    virtual void sub_002838C0(int a1);
    char m_pad04[0xF8];
    int m_FieldFC; // +0xFC
};

void Class_002838C0::sub_002838C0(int a1)
{
    int r_edi, t2;

    r_edi = a1;
    if (a1) {
        ((Object*)r_edi)->vfunc_00();
    }
    t2 = m_FieldFC;
    if (m_FieldFC) {
        ((Object*)t2)->vfunc_01();
    }
    m_FieldFC = r_edi;
}

}