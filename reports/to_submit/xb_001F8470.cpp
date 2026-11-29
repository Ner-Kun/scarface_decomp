// verify: python portal/verify.py reports/to_submit/xb_001F8470.cpp --va 0x001F8470 --bin xb --match 'sub_001F8470'
// bin: xb
// va: 0x001F8470
// what: A script command's body: calls slot 20 of the object it is given (a tail jump through its vtable).
// unit: twin of 0x00024E20 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Class_01F8470
{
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

void __cdecl sub_001F8470(Class_01F8470* object)
{
    object->vfunc_20();
}