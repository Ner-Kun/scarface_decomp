// verify: python portal/verify.py reports/to_submit/pc_00446610.cpp --va 0x00446610 --bin pc --match 'GameSet_SetVisible'
// bin: pc
// va: 0x00446610
// what: Script command GameSet_SetVisible: turns its third text argument into true or false (0x99BC0) and hands it to slot 17 of the object.
// how: twin
// unit: same source as xb 0x0002D580 (xb_0002D580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Object_00446610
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

namespace Script {

void __cdecl GameSet_SetVisible(Object_00446610* object, int argc, const char** argv)
{
    object->vfunc_17(sub_004C05C0(argv[2]));
}

}
