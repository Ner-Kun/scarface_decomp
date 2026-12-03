// verify: python portal/verify.py reports/to_submit/pc_005D9490.cpp --va 0x005D9490 --bin pc --match 'HUDCallout2_ActivateCallout'
// bin: pc
// va: 0x005D9490
// what: Script command HUDCallout2_ActivateCallout: hands argument 1 as a number and argument 2 as text to 0x1926A0 of the object.
// unit: same class as its Xbox twin xb 0x001BCE50; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class Class_005D8470
{
public:
    void sub_005D8470(int a1, const char* a2);
};

namespace Script {

void __cdecl HUDCallout2_ActivateCallout(Class_005D8470* object, int argc, const char** argv)
{
    int id = atoi(argv[2]);
    object->sub_005D8470(id, argv[3]);
}

}
