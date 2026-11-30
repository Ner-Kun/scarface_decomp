// verify: python portal/verify.py reports/to_submit/pc_0065F610.cpp --va 0x0065F610 --bin pc --match 'sub_0065F610@Class_0065F610'
// bin: pc
// va: 0x0065F610
// what: Asks slot 32 of the object at +0x00 with (0, 2, 0x2020, 0, 0) and stores the answer in the global 0x4BDDA8.
// how: twin
// unit: byte twin of xb 0x002BE480 (xb_002BE480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_0065F610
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
    virtual int vfunc_32(int a1, int a2, int a3, int a4, int a5);   // +0x80
};

extern "C" int DAT_00831628;

class Class_0065F610
{
public:
    void sub_0065F610();
    Object_0065F610* m_Field00;  // +0x00
};

void Class_0065F610::sub_0065F610()
{
    DAT_00831628 = m_Field00->vfunc_32(0, 2, 0x2020, 0, 0);
}
