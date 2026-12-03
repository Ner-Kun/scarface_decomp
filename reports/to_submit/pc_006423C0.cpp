// verify: python portal/verify.py reports/to_submit/pc_006423C0.cpp --va 0x006423C0 --bin pc --match 'MGM_VisibilityChangeSphereValue'
// bin: pc
// va: 0x006423C0
// what: Script command MGM_VisibilityChangeSphereValue: returns what 0x21FA40 answers for argument 1 as a number and argument 2 as a float.
// unit: same class as its Xbox twin xb 0x00222C80; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
extern "C" bool __cdecl sub_0063F100(int index, float value);

namespace Script {

bool __cdecl MGM_VisibilityChangeSphereValue(void* object, int argc, const char** argv)
{
    return sub_0063F100(atoi(argv[1]), (float)sub_004C0880(argv[2]));
}

}
