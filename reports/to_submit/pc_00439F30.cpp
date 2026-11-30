// verify: python portal/verify.py reports/to_submit/pc_00439F30.cpp --va 0x00439F30 --bin pc --match 'FETextObject_SetText'
// bin: pc
// va: 0x00439F30
// what: Script command FETextObject_SetText: hands argument 1, 0 and argument 2 as true / false (false when left out) to slot 39 of the object.
// how: twin
// unit: same source as xb 0x00024DE0 (xb_00024DE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Object_00439F30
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
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(const char* text, int a2, bool flag);
};

namespace Script {

void __cdecl FETextObject_SetText(Object_00439F30* object, int argc, const char** argv)
{
    bool flag = false;
    const char* text = argv[2];
    if (argc == 4) {
        flag = sub_004C05C0(argv[3]);
    }
    object->vfunc_39(text, 0, flag);
}

}
