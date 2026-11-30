// verify: python portal/verify.py reports/to_submit/xb_001BED40.cpp --va 0x001BED40 --bin xb --match 'InvSelectionHUD_SetSelectionCallback'
// bin: xb
// va: 0x001BED40
// what: Script command InvSelectionHUD_SetSelectionCallback: hands argument 1 as a number and arguments 2 and 3 as text to 0x1A5340 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001A5340
{
public:
    void sub_001A5340(int a1, const char* a2, const char* a3);
};

namespace Script {

void __cdecl InvSelectionHUD_SetSelectionCallback(Class_001A5340* object, int argc, const char** argv)
{
    int id = sub_002FC43E(argv[2]);
    object->sub_001A5340(id, argv[3], argv[4]);
}

}
