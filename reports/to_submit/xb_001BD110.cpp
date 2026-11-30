// verify: python portal/verify.py reports/to_submit/xb_001BD110.cpp --va 0x001BD110 --bin xb --match 'HUDElement2_SetActivated'
// bin: xb
// va: 0x001BD110
// what: Script command HUDElement2_SetActivated: returns slot 36 of the object for argument 1 and argument 2 as true / false (2 is true when left out).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_001BD110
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
    virtual bool vfunc_36(bool on, bool a2);
};

namespace Script {

bool __cdecl HUDElement2_SetActivated(Class_001BD110* object, int argc, const char** argv)
{
    if (argc == 4) {
        return object->vfunc_36(sub_00099BC0(argv[2]), sub_00099BC0(argv[3]));
    }
    return object->vfunc_36(sub_00099BC0(argv[2]), true);
}

}
