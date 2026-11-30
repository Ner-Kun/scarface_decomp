// verify: python portal/verify.py reports/to_submit/pc_00612C30.cpp --va 0x00612C30 --bin pc --match 'sub_00612C30'
// bin: pc
// va: 0x00612C30
// what: Calls virtual method slot 22 on the given object pointer.
// how: twin
// unit: byte twin of xb 0x001F8490 (sub_001F8490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Object_00612C30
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
    virtual void vfunc_21();
    virtual void vfunc_22();
};

void __cdecl sub_00612C30(Object_00612C30* obj)
{
    obj->vfunc_22();
}
