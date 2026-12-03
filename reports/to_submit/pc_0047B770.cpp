// verify: python portal/verify.py reports/to_submit/pc_0047B770.cpp --va 0x0047B770 --bin pc --match 'IsLoadingComplete'
// bin: pc
// va: 0x0047B770
// what: Script command IsLoadingComplete: returns what 0x642B0 answers for argument 1 as a number 0..254 (255 when left out or out of range).
// unit: same class as its Xbox twin xb 0x000605A0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" bool __cdecl sub_0047F9C0(unsigned char id);

namespace Script {

bool __cdecl IsLoadingComplete(void* object, int argc, const char** argv)
{
    unsigned char id = 0xFF;
    if (argc > 1) {
        int value = atoi(argv[1]);
        if (value > -1 && value < 0xFF) {
            id = (unsigned char)value;
        }
    }
    return sub_0047F9C0(id);
}

}
