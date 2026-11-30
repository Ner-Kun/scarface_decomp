// verify: python portal/verify.py reports/to_submit/pc_00433B30.cpp --va 0x00433B30 --bin pc --match 'DBChangeGangHeat'
// bin: pc
// va: 0x00433B30
// what: Script command DBChangeGangHeat: turns its text argument into a number and hands it to 0xEC4A0 with the codes 0x22 and 0x23.
// how: twin
// unit: same source as xb 0x000EEAE0 (xb_000EEAE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number
extern "C" void __cdecl sub_00431470(int a1, float amount, int a3);

namespace Script {

void __cdecl DBChangeGangHeat(int a1, int argc, const char** argv)
{
    sub_00431470(0x22, (float)sub_004C0880(argv[1]), 0x23);
}

}
