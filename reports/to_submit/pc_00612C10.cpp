// verify: python portal/verify.py reports/to_submit/pc_00612C10.cpp --va 0x00612C10 --bin pc --match 'sub_00612C10'
// bin: pc
// va: 0x00612C10
// what: A script command's body: calls slot 20 of the object it is given (a tail jump through its vtable).
// how: twin
// unit: byte twin of xb 0x001F8470 (xb_001F8470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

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

void __cdecl sub_00612C10(Class_01F8470* object)
{
    object->vfunc_20();
}
