// verify: python portal/verify.py reports/to_submit/xb_00024C90.cpp --va 0x00024C90 --bin xb --match 'sub_00024C90'
// bin: xb
// va: 0x00024C90
// what: Turns the text it is given into true or false (0x99BC0) and hands it to slot 17 of the object.
// unit: twin of 0x0002D580 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Object_00024C90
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

void __cdecl sub_00024C90(Object_00024C90* object, const char* text)
{
    object->vfunc_17(sub_00099BC0(text));
}
