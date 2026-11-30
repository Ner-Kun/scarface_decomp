// verify: python portal/verify.py reports/to_submit/xb_00070F10.cpp --va 0x00070F10 --bin xb --match 'strncmp'
// bin: xb
// va: 0x00070F10
// what: Script command strncmp: compares arguments 1 and 2 over the number of characters in argument 3 (0x2FCA70).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" int __cdecl sub_002FCA70(const char* a, const char* b, int count);

inline int Compare(const char* a, const char* b, int count)
{
    return sub_002FCA70(a, b, count);
}

namespace Script {

int __cdecl strncmp(void* object, int argc, const char** argv)
{
    return Compare(argv[1], argv[2], sub_002FC43E(argv[3]));
}

}
