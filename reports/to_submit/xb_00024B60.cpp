// verify: python portal/verify.py reports/to_submit/xb_00024B60.cpp --va 0x00024B60 --bin xb --match 'AddTextbibleEntryToLoad'
// bin: xb
// va: 0x00024B60
// what: Script command AddTextbibleEntryToLoad: copies argument 2 to 0x467C20; unless 0x24D980 knows it, registers it (0x23CF0) under argument 1 as a number.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" char DAT_00467C20[];
extern "C" void __cdecl sub_00248FB0(char* to, const char* from, int size);
extern "C" int __cdecl sub_0024D980(const char* text);
extern "C" int __cdecl sub_00023CF0(const char* text);
extern "C" void __cdecl sub_0024D3F0(int a1, int a2);

namespace Script {

void __cdecl AddTextbibleEntryToLoad(void* object, int argc, const char** argv)
{
    sub_00248FB0(DAT_00467C20, argv[2], 0x200);
    if (!sub_0024D980(DAT_00467C20)) {
        sub_0024D3F0(sub_002FC43E(argv[1]), sub_00023CF0(DAT_00467C20));
    }
}

}
