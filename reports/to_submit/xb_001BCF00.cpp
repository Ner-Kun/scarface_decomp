// verify: python portal/verify.py reports/to_submit/xb_001BCF00.cpp --va 0x001BCF00 --bin xb --match 'HUDSubtitle_DeactivateSubTitles'
// bin: xb
// va: 0x001BCF00
// what: Script command HUDSubtitle_DeactivateSubTitles: calls 0x1911D0 of the object with argument 1 as true / false (false when left out).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_001911D0
{
public:
    void sub_001911D0(bool value);
};

namespace Script {

void __cdecl HUDSubtitle_DeactivateSubTitles(Class_001911D0* object, int argc, const char** argv)
{
    bool value = false;
    if (argc == 3) {
        value = sub_00099BC0(argv[2]);
    }
    object->sub_001911D0(value);
}

}
