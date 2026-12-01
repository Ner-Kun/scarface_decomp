// verify: python portal/verify.py reports/to_submit/pc_004BF610.cpp --va 0x004BF610 --bin pc --match 'Floor' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BF610
// what: Script command Floor: turns its text argument into a number (0x99E50) and returns it cut down to a whole number.
// how: twin
// unit: same source as xb 0x00098BF0 (xb_00098BF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);

namespace Script {

int __cdecl Floor(int a1, int argc, const char** argv)
{
    return (int)sub_004C0880(argv[1]);
}

}
