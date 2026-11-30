// verify: python portal/verify.py reports/to_submit/xb_000607E0.cpp --va 0x000607E0 --bin xb --match 'SetMaximumProcessingTime'
// bin: xb
// va: 0x000607E0
// what: Script command SetMaximumProcessingTime: turns its text argument into a number (0x99E50) and hands it to 0x63CD0.
// unit: twin of 0x00024CB0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number
extern "C" void __cdecl sub_00063CD0(float value);

namespace Script {

void __cdecl SetMaximumProcessingTime(int a1, int argc, const char** argv)
{
    float value = (float)sub_00099E50(argv[1]);
    sub_00063CD0(value);
}

}
