// verify: python portal/verify.py reports/to_submit/xb_002307D0.cpp --va 0x002307D0 --bin xb --match 'CVM_GetLastCVTemplateIndex'
// bin: xb
// va: 0x002307D0
// what: Script command CVM_GetLastCVTemplateIndex: returns 0x492280, 0x492288 or 0x492284 for argument 1 = character, boat or car; else 0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FDD41(const char* a, const char* b);   // compare, any case
extern "C" char DAT_003B419C[];   // "character"
extern "C" char DAT_003D03C4[];   // "boat"
extern "C" char DAT_003A34B0[];   // "car"
extern "C" int DAT_00492280;
extern "C" int DAT_00492284;
extern "C" int DAT_00492288;

namespace Script {

int __cdecl CVM_GetLastCVTemplateIndex(void* object, int argc, const char** argv)
{
    if (!sub_002FDD41(argv[1], DAT_003B419C)) {
        return DAT_00492280;
    }
    if (!sub_002FDD41(argv[1], DAT_003D03C4)) {
        return DAT_00492288;
    }
    if (!sub_002FDD41(argv[1], DAT_003A34B0)) {
        return DAT_00492284;
    }
    return 0;
}

}
