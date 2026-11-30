// verify: python portal/verify.py reports/to_submit/xb_00222CF0.cpp --va 0x00222CF0 --bin xb --match 'MGM_VisibilityScaleModifierSetCivilianValue'
// bin: xb
// va: 0x00222CF0
// what: Script command MGM_VisibilityScaleModifierSetCivilianValue: turns its text argument into a number (0x99E50) and hands it to 0x21FAF0.
// unit: twin of 0x001787F0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number
extern "C" void __cdecl sub_0021FAF0(float value);

namespace Script {

void __cdecl MGM_VisibilityScaleModifierSetCivilianValue(int a1, int argc, const char** argv)
{
    sub_0021FAF0((float)sub_00099E50(argv[1]));
}

}
