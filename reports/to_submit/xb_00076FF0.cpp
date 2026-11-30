// verify: python portal/verify.py reports/to_submit/xb_00076FF0.cpp --va 0x00076FF0 --bin xb --match 'SoundSetFaderValue'
// bin: xb
// va: 0x00076FF0
// what: Script command SoundSetFaderValue: hands the first letter of argument 1 (m, s, d) as 1, 2 or 4 and argument 2 as a float to 0x77840.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" void __cdecl sub_00077840(int fader, float value);
// First letter of a fader name: m = 1, s = 2, d = 4 (either case), anything else 0.
inline int FaderFromText(const char* text)
{
    int fader = 0;
    if (text) {
        char c = *text;
        if (c == 'm' || c == 'M') {
            fader = 1;
        } else if (c == 's' || c == 'S') {
            fader = 2;
        } else if (c == 'd' || c == 'D') {
            fader = 4;
        }
    }
    return fader;
}

namespace Script {

void __cdecl SoundSetFaderValue(void* object, int argc, const char** argv)
{
    sub_00077840(FaderFromText(argv[1]), (float)sub_00099E50(argv[2]));
}

}
