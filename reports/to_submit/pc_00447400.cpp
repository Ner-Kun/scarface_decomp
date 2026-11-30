// verify: python portal/verify.py reports/to_submit/pc_00447400.cpp --va 0x00447400 --bin pc --match 'ScriptObject_ApplyChanges'
// bin: pc
// va: 0x00447400
// what: Script command ScriptObject_ApplyChanges: hands argument 1 as true / false (false when left out) to slots 4 and 5 of the object.
// how: twin
// unit: same source as xb 0x0002DCF0 (xb_0002DCF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Object_00447400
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

void __cdecl ScriptObject_ApplyChanges(Object_00447400* object, int argc, const char** argv)
{
    bool value = false;
    if (argc == 3) {
        value = sub_004C05C0(argv[2]);
    }
    object->vfunc_04(value);
    object->vfunc_05(value);
}

}
