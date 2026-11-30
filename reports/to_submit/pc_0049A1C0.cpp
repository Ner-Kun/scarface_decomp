// verify: python portal/verify.py reports/to_submit/pc_0049A1C0.cpp --va 0x0049A1C0 --bin pc --match 'SoundGetFaderValue'
// bin: pc
// va: 0x0049A1C0
// what: Script command SoundGetFaderValue: turns the first letter of argument 1 (m, s, d) into 1, 2 or 4 and returns what 0x77870 gives for it.
// how: twin
// unit: same source as xb 0x00077050 (xb_00077050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" float __cdecl sub_0049A9F0(int fader);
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

float __cdecl SoundGetFaderValue(void* object, int argc, const char** argv)
{
    return sub_0049A9F0(FaderFromText(argv[1]));
}

}
