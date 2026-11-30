// verify: python portal/verify.py reports/to_submit/xb_000605E0.cpp --va 0x000605E0 --bin xb --match 'ResourceListCreate'
// bin: xb
// va: 0x000605E0
// what: Script command ResourceListCreate: calls 0x64560 with arguments 1 and 2 and argument 3 as a byte-size number; returns its 16-bit answer.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" unsigned short __cdecl sub_00064560(const char* a1, const char* a2, char flag);

namespace Script {

int __cdecl ResourceListCreate(void* object, int argc, const char** argv)
{
    const char* a1 = argv[1];
    const char* a2 = argv[2];
    char flag = (char)sub_002FC43E(argv[3]);
    return sub_00064560(a1, a2, flag);
}

}
