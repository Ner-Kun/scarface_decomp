// verify: python portal/verify.py reports/to_submit/xb_00070EF0.cpp --va 0x00070EF0 --bin xb --match 'stricmp@Script'
// bin: xb
// va: 0x00070EF0
// what: Script command stricmp: compares its two text arguments without regard to case (0x2FDD41) and returns the result.
// unit: twin of 0x00024B40 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_002FDD41(const char* a, const char* b);

// The engine's own name for the case-blind compare, kept inline.
inline int CompareNoCase(const char* a, const char* b)
{
    return sub_002FDD41(a, b);
}

namespace Script {

int __cdecl stricmp(int a1, int argc, const char** argv)
{
    return CompareNoCase(argv[1], argv[2]);
}

}
