// verify: python portal/verify.py reports/to_submit/xb_00076FA0.cpp --va 0x00076FA0 --bin xb --match 'SoundManagerGetOutputMode'
// bin: xb
// va: 0x00076FA0
// what: Script command SoundManagerGetOutputMode: returns one of three texts by the mode 0x2D69F0 gives (0, 2, anything else).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002D69F0();
extern "C" char DAT_003A327C[];
extern "C" char DAT_003A3284[];
extern "C" char DAT_003A3290[];

namespace Script {

const char* __cdecl SoundManagerGetOutputMode(void* object, int argc, const char** argv)
{
    switch (sub_002D69F0()) {
    case 0:
        return DAT_003A327C;
    case 1:
        return DAT_003A3290;
    case 2:
        return DAT_003A3284;
    }
    return DAT_003A3290;
}

}
