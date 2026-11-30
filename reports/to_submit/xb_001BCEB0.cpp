// verify: python portal/verify.py reports/to_submit/xb_001BCEB0.cpp --va 0x001BCEB0 --bin xb --match 'HUDSubtitle_ActivateSubTitle'
// bin: xb
// va: 0x001BCEB0
// what: Script command HUDSubtitle_ActivateSubTitle: hands argument 1, argument 2 as a number, 3 as a float, 4 as a number and -1 to 0x1919F0 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_001919F0
{
public:
    void sub_001919F0(const char* text, int id, float time, int a4, int a5);
};

namespace Script {

void __cdecl HUDSubtitle_ActivateSubTitle(Class_001919F0* object, int argc, const char** argv)
{
    int id = sub_002FC43E(argv[3]);
    float time = (float)sub_00099E50(argv[4]);
    int last = sub_002FC43E(argv[5]);
    object->sub_001919F0(argv[2], id, time, last, -1);
}

}
