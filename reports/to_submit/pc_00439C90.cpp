// verify: python portal/verify.py reports/to_submit/pc_00439C90.cpp --va 0x00439C90 --bin pc --match 'AddTextbibleEntryToLoad'
// bin: pc
// va: 0x00439C90
// what: Script command AddTextbibleEntryToLoad: copies argument 2 to 0x467C20; unless 0x24D980 knows it, registers it (0x23CF0) under argument 1 as a number.
// unit: same class as its Xbox twin xb 0x00024B60; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" char DAT_007FCBC8[];
extern "C" void __cdecl sub_006DE9B0(char* to, const char* from, int size);
extern "C" int __cdecl sub_00678420(const char* text);
extern "C" int __cdecl sub_00438D60(const char* text);
extern "C" void __cdecl sub_00677E60(int a1, int a2);

namespace Script {

void __cdecl AddTextbibleEntryToLoad(void* object, int argc, const char** argv)
{
    sub_006DE9B0(DAT_007FCBC8, argv[2], 0x200);
    if (!sub_00678420(DAT_007FCBC8)) {
        sub_00677E60(atoi(argv[1]), sub_00438D60(DAT_007FCBC8));
    }
}

}
