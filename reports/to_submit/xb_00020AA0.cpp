// verify: python portal/verify.py reports/to_submit/xb_00020AA0.cpp --va 0x00020AA0 --bin xb --match 'SetAnalogDeadZone'
// bin: xb
// va: 0x00020AA0
// what: Script command SetAnalogDeadZone: turns its text argument into a number (0x99E50) and hands it to 0x1E590.
// unit: twin of 0x001787F0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number
extern "C" void __cdecl sub_0001E590(float value);

namespace Script {

void __cdecl SetAnalogDeadZone(int a1, int argc, const char** argv)
{
    sub_0001E590((float)sub_00099E50(argv[1]));
}

}
