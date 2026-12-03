// verify: python portal/verify.py reports/to_submit/pc_0047B930.cpp --va 0x0047B930 --bin pc --match 'ResourceListAddResource'
// bin: pc
// va: 0x0047B930
// what: Script command ResourceListAddResource: turns its first text argument into a number and hands it, with the second text, to 0x64870.
// unit: same class as its Xbox twin xb 0x00060740; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);     // text to number
extern "C" void __cdecl sub_0047FD90(int list, const char* name);

namespace Script {

void __cdecl ResourceListAddResource(int a1, int argc, const char** argv)
{
    int list = atoi(argv[1]);
    sub_0047FD90(list, argv[2]);
}

}
