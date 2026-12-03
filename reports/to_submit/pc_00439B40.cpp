// verify: python portal/verify.py reports/to_submit/pc_00439B40.cpp --va 0x00439B40 --bin pc --match 'CreateScroobyProject'
// bin: pc
// va: 0x00439B40
// what: Script command CreateScroobyProject: calls 0x24530 with arguments 1 to 3, 4 as a number and 5 as true / false (else false).
// unit: same class as its Xbox twin xb 0x00024A50; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" void __cdecl sub_00439630(const char* a1, const char* a2, const char* a3, int a4, bool a5);

namespace Script {

void __cdecl CreateScroobyProject(void* object, int argc, const char** argv)
{
    bool flag = false;
    if (argc == 6) {
        flag = sub_004C05C0(argv[5]);
    }
    sub_00439630(argv[1], argv[2], argv[3], atoi(argv[4]), flag);
}

}
