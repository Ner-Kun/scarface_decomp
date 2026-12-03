// verify: python portal/verify.py reports/to_submit/pc_00493020.cpp --va 0x00493020 --bin pc --match 'stricmp@Script'
// bin: pc
// va: 0x00493020
// what: Script command stricmp: compares its two text arguments without regard to case (0x2FDD41) and returns the result.
// unit: same class as its Xbox twin xb 0x00070EF0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl _strcmpi(const char* a, const char* b);

// The engine's own name for the case-blind compare, kept inline.
inline int CompareNoCase(const char* a, const char* b)
{
    return _strcmpi(a, b);
}

namespace Script {

int __cdecl stricmp(int a1, int argc, const char** argv)
{
    return CompareNoCase(argv[1], argv[2]);
}

}
