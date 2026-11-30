// verify: python portal/verify.py reports/to_submit/xb_002BE480.cpp --va 0x002BE480 --bin xb --match 'sub_002BE480@Class_002BE480'
// bin: xb
// va: 0x002BE480
// what: Asks slot 32 of the object at +0x00 with (0, 2, 0x2020, 0, 0) and stores the answer in the global 0x4BDDA8.
// unit: twin of 0x00070D60 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Object_002BE480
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

extern "C" int DAT_004BDDA8;

class Class_002BE480
{
public:
    void sub_002BE480();
    Object_002BE480* m_Field00;  // +0x00
};

void Class_002BE480::sub_002BE480()
{
    DAT_004BDDA8 = m_Field00->vfunc_32(0, 2, 0x2020, 0, 0);
}
