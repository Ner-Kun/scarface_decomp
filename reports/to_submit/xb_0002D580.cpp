// verify: python portal/verify.py reports/to_submit/xb_0002D580.cpp --va 0x0002D580 --bin xb --match 'GameSet_SetVisible'
// bin: xb
// va: 0x0002D580
// what: Script command GameSet_SetVisible: turns its third text argument into true or false (0x99BC0) and hands it to slot 17 of the object.
// unit: twin of 0x001787A0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Object_0002D580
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

void __cdecl GameSet_SetVisible(Object_0002D580* object, int argc, const char** argv)
{
    object->vfunc_17(sub_00099BC0(argv[2]));
}

}
