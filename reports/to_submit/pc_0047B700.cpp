// verify: python portal/verify.py reports/to_submit/pc_0047B700.cpp --va 0x0047B700 --bin pc --match 'LoadScriptResource'
// bin: pc
// va: 0x0047B700
// what: Script command LoadScriptResource: hands argument 1, 2 (else 1), 3 (else "default"), a byte from argument 4 (else 0x8FD70) and -1 to 0x64730.
// unit: same class as its Xbox twin xb 0x00060530; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" char DAT_0073894C[];   // "default"
extern "C" unsigned char __cdecl sub_004B43F0();
extern "C" void __cdecl sub_0047FFE0(const char* name, const char* a2, const char* a3, unsigned char priority, int a5);

namespace Script {

void __cdecl LoadScriptResource(void* object, int argc, const char** argv)
{
    const char* name = argv[1];
    const char* a2 = name;
    const char* a3 = DAT_0073894C;
    unsigned char priority = sub_004B43F0();
    if (argc > 2) {
        a2 = argv[2];
    }
    if (argc > 3) {
        a3 = argv[3];
    }
    if (argc > 4) {
        int value = atoi(argv[4]);
        if (value < 0 || value > 255) {
            priority = 255;
        } else {
            priority = (unsigned char)value;
        }
    }
    sub_0047FFE0(name, a2, a3, priority, -1);
}

}
