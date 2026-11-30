// verify: python portal/verify.py reports/to_submit/xb_00060530.cpp --va 0x00060530 --bin xb --match 'LoadScriptResource'
// bin: xb
// va: 0x00060530
// what: Script command LoadScriptResource: hands argument 1, 2 (else 1), 3 (else "default"), a byte from argument 4 (else 0x8FD70) and -1 to 0x64730.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" char DAT_003A1808[];   // "default"
extern "C" unsigned char __cdecl sub_0008FD70();
extern "C" void __cdecl sub_00064730(const char* name, const char* a2, const char* a3, unsigned char priority, int a5);

namespace Script {

void __cdecl LoadScriptResource(void* object, int argc, const char** argv)
{
    const char* name = argv[1];
    const char* a2 = name;
    const char* a3 = DAT_003A1808;
    unsigned char priority = sub_0008FD70();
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
    sub_00064730(name, a2, a3, priority, -1);
}

}
