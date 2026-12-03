// verify: python portal/verify.py reports/to_submit/pc_0047B680.cpp --va 0x0047B680 --bin pc --match 'LoadResource'
// bin: pc
// va: 0x0047B680
// what: Script command LoadResource: like LoadScriptResource (default byte 0x8FD90): 0x63A60 gets 0x63A30 of argument 1, 0xCB9A0 of 2, 3, the byte, 0x100.
// unit: same class as its Xbox twin xb 0x000604B0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" char DAT_0073894C[];   // "default"
extern "C" unsigned char __cdecl sub_004B4410();
extern "C" int __cdecl sub_0047F070(const char* name);
extern "C" int __cdecl sub_0042BF10(const char* text);
extern "C" void __cdecl sub_0047F0A0(int inventory, int key, const char* a3, unsigned char priority, int a5);

namespace Script {

void __cdecl LoadResource(void* object, int argc, const char** argv)
{
    const char* name = argv[1];
    const char* a2 = name;
    const char* a3 = DAT_0073894C;
    unsigned char priority = sub_004B4410();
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
    int inventory = sub_0047F070(name);
    int key = sub_0042BF10(a2);
    sub_0047F0A0(inventory, key, a3, priority, 0x100);
}

}
