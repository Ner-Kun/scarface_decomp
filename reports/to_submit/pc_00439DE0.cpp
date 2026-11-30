// verify: python portal/verify.py reports/to_submit/pc_00439DE0.cpp --va 0x00439DE0 --bin pc --match 'sub_00439DE0'
// bin: pc
// va: 0x00439DE0
// what: Turns the text it is given into true or false (0x99BC0) and hands it to slot 17 of the object.
// how: twin
// unit: byte twin of xb 0x00024C90 (xb_00024C90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Object_00439DE0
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
    virtual void vfunc_17(bool value);   // +0x44
};

void __cdecl sub_00439DE0(Object_00439DE0* object, const char* text)
{
    object->vfunc_17(sub_004C05C0(text));
}
