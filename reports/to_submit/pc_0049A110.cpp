// verify: python portal/verify.py reports/to_submit/pc_0049A110.cpp --va 0x0049A110 --bin pc --match 'SoundManagerGetOutputMode' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0049A110
// what: Script command SoundManagerGetOutputMode: returns one of three texts by the mode 0x2D69F0 gives (0, 2, anything else).
// how: twin
// unit: same source as xb 0x00076FA0 (xb_00076FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_0050DF80();
extern "C" char DAT_0073ACEC[];
extern "C" char DAT_0073ACF4[];
extern "C" char DAT_0073AD00[];

namespace Script {

const char* __cdecl SoundManagerGetOutputMode(void* object, int argc, const char** argv)
{
    switch (sub_0050DF80()) {
    case 0:
        return DAT_0073ACEC;
    case 1:
        return DAT_0073AD00;
    case 2:
        return DAT_0073ACF4;
    }
    return DAT_0073AD00;
}

}
