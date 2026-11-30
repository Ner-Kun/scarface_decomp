// verify: python portal/verify.py reports/to_submit/xb_000770A0.cpp --va 0x000770A0 --bin xb --match 'SoundFadeinMix'
// bin: xb
// va: 0x000770A0
// what: Script command SoundFadeinMix: hands 0x78800 of argument 1, 2 and 3 as numbers (else 500, 0), a mode from argument 4 (b.. 1, .e.. 2, else 3) and 0 to 0x788D0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" int __cdecl sub_00078800(const char* name);
extern "C" void __cdecl sub_000788D0(int mix, int time, int a3, int mode, int a5);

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
        time = sub_002FC43E(argv[2]);
    }
    if (argc > 3) {
        a3 = sub_002FC43E(argv[3]);
    }
    int mode = 3;
    if (argc > 4) {
        mode = ModeFromText(argv[4]);
    }
    sub_000788D0(sub_00078800(argv[1]), time, a3, mode, 0);
}

}
