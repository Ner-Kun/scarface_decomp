// verify: python portal/verify.py reports/to_submit/pc_00433B10.cpp --va 0x00433B10 --bin pc --match 'DBChangeCopHeat'
// bin: pc
// va: 0x00433B10
// what: Script command DBChangeCopHeat: turns its text argument into a number and hands it to 0xEC4A0 with the codes 0x20 and 0x21.
// how: twin
// unit: same source as xb 0x000EEAC0 (xb_000EEAC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number
extern "C" void __cdecl sub_00431470(int a1, float amount, int a3);

namespace Script {

void __cdecl DBChangeCopHeat(int a1, int argc, const char** argv)
{
    sub_00431470(0x20, (float)sub_004C0880(argv[1]), 0x21);
}

}
