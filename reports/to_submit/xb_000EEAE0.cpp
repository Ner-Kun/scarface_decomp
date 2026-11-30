// verify: python portal/verify.py reports/to_submit/xb_000EEAE0.cpp --va 0x000EEAE0 --bin xb --match 'DBChangeGangHeat'
// bin: xb
// va: 0x000EEAE0
// what: Script command DBChangeGangHeat: turns its text argument into a number and hands it to 0xEC4A0 with the codes 0x22 and 0x23.
// unit: twin of 0x001C7240 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number
extern "C" void __cdecl sub_000EC4A0(int a1, float amount, int a3);

namespace Script {

void __cdecl DBChangeGangHeat(int a1, int argc, const char** argv)
{
    sub_000EC4A0(0x22, (float)sub_00099E50(argv[1]), 0x23);
}

}
