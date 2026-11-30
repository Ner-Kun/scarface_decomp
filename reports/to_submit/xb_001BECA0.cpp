// verify: python portal/verify.py reports/to_submit/xb_001BECA0.cpp --va 0x001BECA0 --bin xb --match 'InvSelectionHUD_StopInventorySelect'
// bin: xb
// va: 0x001BECA0
// what: Script command InvSelectionHUD_StopInventorySelect: calls 0x1A51E0 of the object with argument 1 as true / false (false when left out).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_001A51E0
{
public:
    void sub_001A51E0(bool value);
};

namespace Script {

void __cdecl InvSelectionHUD_StopInventorySelect(Class_001A51E0* object, int argc, const char** argv)
{
    bool value = false;
    if (argc == 3) {
        value = sub_00099BC0(argv[2]);
    }
    object->sub_001A51E0(value);
}

}
