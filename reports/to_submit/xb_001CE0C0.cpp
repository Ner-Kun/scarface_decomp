// verify: python portal/verify.py reports/to_submit/xb_001CE0C0.cpp --va 0x001CE0C0 --bin xb --match 'PauseMenuPageOptions_SetProgressiveRequest'
// bin: xb
// va: 0x001CE0C0
// what: Script command PauseMenuPageOptions_SetProgressiveRequest: turns its third text argument into true or false and hands it to 0x1CC390 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_001CC390
{
public:
    void sub_001CC390(bool value);
};

namespace Script {

void __cdecl PauseMenuPageOptions_SetProgressiveRequest(Class_001CC390* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    object->sub_001CC390(value);
}

}
