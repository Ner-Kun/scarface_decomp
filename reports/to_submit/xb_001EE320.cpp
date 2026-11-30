// verify: python portal/verify.py reports/to_submit/xb_001EE320.cpp --va 0x001EE320 --bin xb --match 'StatePropObject_RegisterForStateCallbacks'
// bin: xb
// va: 0x001EE320
// what: Script command StatePropObject_RegisterForStateCallbacks: with an object, hands argument 1 as true / false (true when left out) to its 0x1EF1E0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_001EF1E0
{
public:
    void sub_001EF1E0(bool value);
};

namespace Script {

void __cdecl StatePropObject_RegisterForStateCallbacks(Class_001EF1E0* object, int argc, const char** argv)
{
    bool value = true;
    if (argc >= 3) {
        value = sub_00099BC0(argv[2]);
    }
    if (object) {
        object->sub_001EF1E0(value);
    }
}

}
