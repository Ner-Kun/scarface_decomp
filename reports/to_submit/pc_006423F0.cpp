// verify: python portal/verify.py reports/to_submit/pc_006423F0.cpp --va 0x006423F0 --bin pc --match 'MGM_VisibilityScaleModifierSetDistance'
// bin: pc
// va: 0x006423F0
// what: Script command MGM_VisibilityScaleModifierSetDistance: turns its text argument into a number (0x99E50) and hands it to 0x21FAD0.
// how: twin
// unit: byte twin of xb 0x00222CB0 (xb_00222CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number
extern "C" void __cdecl sub_0063F190(float value);

namespace Script {

void __cdecl MGM_VisibilityScaleModifierSetDistance(int a1, int argc, const char** argv)
{
    sub_0063F190((float)sub_004C0880(argv[1]));
}

}
