// verify: python portal/verify.py reports/to_submit/pc_0049A160.cpp --va 0x0049A160 --bin pc --match 'SoundSetFaderValue'
// bin: pc
// va: 0x0049A160
// what: Script command SoundSetFaderValue: hands the first letter of argument 1 (m, s, d) as 1, 2 or 4 and argument 2 as a float to 0x77840.
// how: twin
// unit: same source as xb 0x00076FF0 (xb_00076FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
extern "C" void __cdecl sub_0049A9B0(int fader, float value);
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
    sub_0049A9B0(FaderFromText(argv[1]), (float)sub_004C0880(argv[2]));
}

}
