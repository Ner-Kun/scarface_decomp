// verify: python portal/verify.py reports/to_submit/xb_001BC8E0.cpp --va 0x001BC8E0 --bin xb --match 'ExoticsHUD2_InvestmentReturnMultiply'
// bin: xb
// va: 0x001BC8E0
// what: Script command ExoticsHUD2_InvestmentReturnMultiply: multiplies arguments 1 and 2 as numbers and returns the product, through 0x2FD5BE, as a whole number.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" double __cdecl sub_002FD5BE(double value);

namespace Script {

int __cdecl ExoticsHUD2_InvestmentReturnMultiply(void* object, int argc, const char** argv)
{
    float factor = (float)sub_00099E50(argv[3]);
    return (int)sub_002FD5BE(sub_00099E50(argv[2]) * factor);
}

}
