// verify: python portal/verify.py reports/to_submit/pc_0047B9D0.cpp --va 0x0047B9D0 --bin pc --match 'SetMaximumProcessingTime'
// bin: pc
// va: 0x0047B9D0
// what: Script command SetMaximumProcessingTime: turns its text argument into a number (0x99E50) and hands it to 0x63CD0.
// how: twin
// unit: same source as xb 0x000607E0 (xb_000607E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number
extern "C" void __cdecl sub_0047F310(float value);

namespace Script {

void __cdecl SetMaximumProcessingTime(int a1, int argc, const char** argv)
{
    float value = (float)sub_004C0880(argv[1]);
    sub_0047F310(value);
}

}
