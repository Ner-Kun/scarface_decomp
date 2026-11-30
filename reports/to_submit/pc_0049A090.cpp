// verify: python portal/verify.py reports/to_submit/pc_0049A090.cpp --va 0x0049A090 --bin pc --match 'SoundManagerSetOutputMode'
// bin: pc
// va: 0x0049A090
// what: Script command SoundManagerSetOutputMode: hands 1 for "stereo", 2 for "surround" or 0 for "mono" (argument 1) to 0x2A9290; other text does nothing.
// how: twin
// unit: same source as xb 0x00076F20 (xb_00076F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int strcmp(const char* a, const char* b);
#pragma intrinsic(strcmp)
extern "C" void __cdecl sub_005E1BB0(int mode);

namespace Script {

void __cdecl SoundManagerSetOutputMode(void* object, int argc, const char** argv)
{
    const char* text = argv[1];
    int result = strcmp(text, "stereo");
    if (result == 0) {
        sub_005E1BB0(1);
    } else {
        result = strcmp(text, "surround");
        if (result == 0) {
            sub_005E1BB0(2);
        } else {
            result = strcmp(text, "mono");
            if (result == 0) {
                sub_005E1BB0(result);
            }
        }
    }
}

}
