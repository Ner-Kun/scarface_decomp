// verify: python portal/verify.py reports/to_submit/pc_0047B7B0.cpp --va 0x0047B7B0 --bin pc --match 'ResourceListCreate'
// bin: pc
// va: 0x0047B7B0
// what: Script command ResourceListCreate: calls 0x64560 with arguments 1 and 2 and argument 3 as a byte-size number; returns its 16-bit answer.
// unit: same class as its Xbox twin xb 0x000605E0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" unsigned short __cdecl sub_0047FCE0(const char* a1, const char* a2, char flag);

namespace Script {

int __cdecl ResourceListCreate(void* object, int argc, const char** argv)
{
    const char* a1 = argv[1];
    const char* a2 = argv[2];
    char flag = (char)atoi(argv[3]);
    return sub_0047FCE0(a1, a2, flag);
}

}
