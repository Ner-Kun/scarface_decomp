// verify: python portal/verify.py reports/to_submit/pc_0049A210.cpp --va 0x0049A210 --bin pc --match 'SoundFadeinMix'
// bin: pc
// va: 0x0049A210
// what: Script command SoundFadeinMix: hands 0x78800 of argument 1, 2 and 3 as numbers (else 500, 0), a mode from argument 4 (b.. 1, .e.. 2, else 3) and 0 to 0x788D0.
// unit: same class as its Xbox twin xb 0x000770A0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
extern "C" int __cdecl sub_0049BE20(const char* name);
extern "C" void __cdecl sub_0049BF00(int mix, int time, int a3, int mode, int a5);

// First letter b = 1, second letter e = 2 (either case), anything else 3.
inline int ModeFromText(const char* text)
{
    if (text[0] == 'b' || text[0] == 'B') {
        return 1;
    }
    if (text[1] == 'e' || text[1] == 'E') {
        return 2;
    }
    return 3;
}

namespace Script {

void __cdecl SoundFadeinMix(void* object, int argc, const char** argv)
{
    int time = 500;
    int a3 = 0;
    if (argc > 2) {
        time = atoi(argv[2]);
    }
    if (argc > 3) {
        a3 = atoi(argv[3]);
    }
    int mode = 3;
    if (argc > 4) {
        mode = ModeFromText(argv[4]);
    }
    sub_0049BF00(sub_0049BE20(argv[1]), time, a3, mode, 0);
}

}
