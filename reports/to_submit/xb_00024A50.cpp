// verify: python portal/verify.py reports/to_submit/xb_00024A50.cpp --va 0x00024A50 --bin xb --match 'CreateScroobyProject'
// bin: xb
// va: 0x00024A50
// what: Script command CreateScroobyProject: calls 0x24530 with arguments 1 to 3, 4 as a number and 5 as true / false (else false).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" void __cdecl sub_00024530(const char* a1, const char* a2, const char* a3, int a4, bool a5);

namespace Script {

void __cdecl CreateScroobyProject(void* object, int argc, const char** argv)
{
    bool flag = false;
    if (argc == 6) {
        flag = sub_00099BC0(argv[5]);
    }
    sub_00024530(argv[1], argv[2], argv[3], sub_002FC43E(argv[4]), flag);
}

}
