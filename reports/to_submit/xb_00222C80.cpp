// verify: python portal/verify.py reports/to_submit/xb_00222C80.cpp --va 0x00222C80 --bin xb --match 'MGM_VisibilityChangeSphereValue'
// bin: xb
// va: 0x00222C80
// what: Script command MGM_VisibilityChangeSphereValue: returns what 0x21FA40 answers for argument 1 as a number and argument 2 as a float.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" bool __cdecl sub_0021FA40(int index, float value);

namespace Script {

bool __cdecl MGM_VisibilityChangeSphereValue(void* object, int argc, const char** argv)
{
    return sub_0021FA40(sub_002FC43E(argv[1]), (float)sub_00099E50(argv[2]));
}

}
