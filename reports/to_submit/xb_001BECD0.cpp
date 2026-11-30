// verify: python portal/verify.py reports/to_submit/xb_001BECD0.cpp --va 0x001BECD0 --bin xb --match 'InvSelectionHUD_IsToggleAllowed'
// bin: xb
// va: 0x001BECD0
// what: Script command InvSelectionHUD_IsToggleAllowed: turns its third text argument into true or false and hands it to 0x1A5220 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_001A5220
{
public:
    void sub_001A5220(bool value);
};

namespace Script {

void __cdecl InvSelectionHUD_IsToggleAllowed(Class_001A5220* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    object->sub_001A5220(value);
}

}
