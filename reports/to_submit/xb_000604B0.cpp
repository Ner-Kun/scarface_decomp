// verify: python portal/verify.py reports/to_submit/xb_000604B0.cpp --va 0x000604B0 --bin xb --match 'LoadResource'
// bin: xb
// va: 0x000604B0
// what: Script command LoadResource: like LoadScriptResource (default byte 0x8FD90): 0x63A60 gets 0x63A30 of argument 1, 0xCB9A0 of 2, 3, the byte, 0x100.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" char DAT_003A1808[];   // "default"
extern "C" unsigned char __cdecl sub_0008FD90();
extern "C" int __cdecl sub_00063A30(const char* name);
extern "C" int __cdecl sub_000CB9A0(const char* text);
extern "C" void __cdecl sub_00063A60(int inventory, int key, const char* a3, unsigned char priority, int a5);

namespace Script {

void __cdecl LoadResource(void* object, int argc, const char** argv)
{
    const char* name = argv[1];
    const char* a2 = name;
    const char* a3 = DAT_003A1808;
    unsigned char priority = sub_0008FD90();
    if (argc > 2) {
        a2 = argv[2];
    }
    if (argc > 3) {
        a3 = argv[3];
    }
    if (argc > 4) {
        int value = sub_002FC43E(argv[4]);
        if (value < 0 || value > 255) {
            priority = 255;
        } else {
            priority = (unsigned char)value;
        }
    }
    int inventory = sub_00063A30(name);
    int key = sub_000CB9A0(a2);
    sub_00063A60(inventory, key, a3, priority, 0x100);
}

}
