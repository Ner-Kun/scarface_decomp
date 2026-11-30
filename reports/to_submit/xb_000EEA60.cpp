// verify: python portal/verify.py reports/to_submit/xb_000EEA60.cpp --va 0x000EEA60 --bin xb --match 'DBChangeFloat'
// bin: xb
// va: 0x000EEA60
// what: Script command DBChangeFloat: returns what 0xEC4A0 answers for argument 1 as a number, 2 as a float and 3 as a number.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" float __cdecl sub_000EC4A0(int a1, float a2, int a3);

namespace Script {

float __cdecl DBChangeFloat(void* object, int argc, const char** argv)
{
    return sub_000EC4A0(sub_002FC43E(argv[1]), (float)sub_00099E50(argv[2]), sub_002FC43E(argv[3]));
}

}
