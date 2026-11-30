// verify: python portal/verify.py reports/to_submit/xb_000605A0.cpp --va 0x000605A0 --bin xb --match 'IsLoadingComplete'
// bin: xb
// va: 0x000605A0
// what: Script command IsLoadingComplete: returns what 0x642B0 answers for argument 1 as a number 0..254 (255 when left out or out of range).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" bool __cdecl sub_000642B0(unsigned char id);

namespace Script {

bool __cdecl IsLoadingComplete(void* object, int argc, const char** argv)
{
    unsigned char id = 0xFF;
    if (argc > 1) {
        int value = sub_002FC43E(argv[1]);
        if (value > -1 && value < 0xFF) {
            id = (unsigned char)value;
        }
    }
    return sub_000642B0(id);
}

}
