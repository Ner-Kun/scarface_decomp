// verify: python portal/verify.py reports/to_submit/xb_0002DCF0.cpp --va 0x0002DCF0 --bin xb --match 'ScriptObject_ApplyChanges'
// bin: xb
// va: 0x0002DCF0
// what: Script command ScriptObject_ApplyChanges: hands argument 1 as true / false (false when left out) to slots 4 and 5 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Object_0002DCF0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(bool value);
    virtual void vfunc_05(bool value);
};

namespace Script {

void __cdecl ScriptObject_ApplyChanges(Object_0002DCF0* object, int argc, const char** argv)
{
    bool value = false;
    if (argc == 3) {
        value = sub_00099BC0(argv[2]);
    }
    object->vfunc_04(value);
    object->vfunc_05(value);
}

}
