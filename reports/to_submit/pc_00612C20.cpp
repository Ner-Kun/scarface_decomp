// verify: python portal/verify.py reports/to_submit/pc_00612C20.cpp --va 0x00612C20 --bin pc --match 'sub_00612C20'
// bin: pc
// va: 0x00612C20
// what: Calls virtual slot 21 on the object passed as the first argument.
// how: twin
// unit: byte twin of xb 0x001F8480 (sub_001F8480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Object_00612C20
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
};

void __cdecl sub_00612C20(Object_00612C20* obj)
{
    obj->vfunc_21();
}
