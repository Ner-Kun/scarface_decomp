// verify: python portal/verify.py reports/to_submit/pc_004378D0.cpp --va 0x004378D0 --bin pc --match 'vfunc_35@FEObject@'
// bin: pc
// va: 0x004378D0
// what: Passes its two 16-bit arguments on, widened, to 0x248A70 of the object at +0x20.
// how: twin
// unit: byte twin of xb 0x00022A40 (xb_00022A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_006736A0
{
public:
    void sub_006736A0(int a1, int a2);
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
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35(short a1, short a2);
    char m_pad04[0x1C];
    Class_006736A0* m_Field20;   // +0x20
};

void FEObject::vfunc_35(short a1, short a2)
{
    m_Field20->sub_006736A0(a1, a2);
}
