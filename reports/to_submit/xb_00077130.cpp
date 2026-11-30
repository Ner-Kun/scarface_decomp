// verify: python portal/verify.py reports/to_submit/xb_00077130.cpp --va 0x00077130 --bin xb --match 'SoundFadeoutMix'
// bin: xb
// va: 0x00077130
// what: Script command SoundFadeoutMix: hands 0x78800 of argument 1, 2 and 3 as numbers (else 500, 0) and 4 as true / false (else false) to 0x782B0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" int __cdecl sub_00078800(const char* name);
extern "C" void __cdecl sub_000782B0(int mix, int time, int a3, bool flag);

namespace Script {

void __cdecl SoundFadeoutMix(void* object, int argc, const char** argv)
{
    int time = 500;
    int a3 = 0;
    bool flag = false;
    if (argc > 2) {
        time = sub_002FC43E(argv[2]);
    }
    if (argc > 3) {
        a3 = sub_002FC43E(argv[3]);
    }
    if (argc > 4) {
        flag = sub_00099BC0(argv[4]);
    }
    sub_000782B0(sub_00078800(argv[1]), time, a3, flag);
}

}
