// verify: python portal/verify.py reports/to_submit/xb_00076F20.cpp --va 0x00076F20 --bin xb --match 'SoundManagerSetOutputMode'
// bin: xb
// va: 0x00076F20
// what: Script command SoundManagerSetOutputMode: hands 1 for "stereo", 2 for "surround" or 0 for "mono" (argument 1) to 0x2A9290; other text does nothing.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int strcmp(const char* a, const char* b);
#pragma intrinsic(strcmp)
extern "C" void __cdecl sub_002A9290(int mode);

namespace Script {

void __cdecl SoundManagerSetOutputMode(void* object, int argc, const char** argv)
{
    const char* text = argv[1];
    int result = strcmp(text, "stereo");
    if (result == 0) {
        sub_002A9290(1);
    } else {
        result = strcmp(text, "surround");
        if (result == 0) {
            sub_002A9290(2);
        } else {
            result = strcmp(text, "mono");
            if (result == 0) {
                sub_002A9290(result);
            }
        }
    }
}

}
