// verify: python portal/verify.py reports/to_submit/xb_00070F40.cpp --va 0x00070F40 --bin xb --match 'strnicmp'
// bin: xb
// va: 0x00070F40
// what: Script command strnicmp: compares arguments 1 and 2, ignoring case, over the number of characters in argument 3 (0x99D20).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" int __cdecl sub_00099D20(const char* a, const char* b, int count);

inline int Compare(const char* a, const char* b, int count)
{
    return sub_00099D20(a, b, count);
}

namespace Script {

int __cdecl strnicmp(void* object, int argc, const char** argv)
{
    return Compare(argv[1], argv[2], sub_002FC43E(argv[3]));
}

}
