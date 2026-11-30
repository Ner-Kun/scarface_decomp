// verify: python portal/verify.py reports/to_submit/pc_00642300.cpp --va 0x00642300 --bin pc --match 'MGM_VisibilitySetTimeToEscapeCops'
// bin: pc
// va: 0x00642300
// what: Script command MGM_VisibilitySetTimeToEscapeCops: turns its text argument into a number (0x99E50) and hands it to 0x21F9E0.
// how: twin
// unit: byte twin of xb 0x00222BC0 (xb_00222BC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number
extern "C" void __cdecl sub_0063F0A0(float value);

namespace Script {

void __cdecl MGM_VisibilitySetTimeToEscapeCops(int a1, int argc, const char** argv)
{
    sub_0063F0A0((float)sub_004C0880(argv[1]));
}

}
