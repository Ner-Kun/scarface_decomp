// verify: python portal/verify.py reports/to_submit/xb_00024D80.cpp --va 0x00024D80 --bin xb --match 'FEBoxObject_SetPosition'
// bin: xb
// va: 0x00024D80
// what: Script command FEBoxObject_SetPosition: hands arguments 1 and 2 as numbers to slot 33 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class FEBoxObject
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
    virtual void vfunc_33(short x, short y);
};

namespace Script {

void __cdecl FEBoxObject_SetPosition(FEBoxObject* object, int argc, const char** argv)
{
    object->vfunc_33(sub_002FC43E(argv[2]), sub_002FC43E(argv[3]));
}

}
