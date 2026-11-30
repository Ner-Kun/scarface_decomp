// verify: python portal/verify.py reports/to_submit/xb_002308D0.cpp --va 0x002308D0 --bin xb --match 'CVM_GetCVTemplateNameByIndex'
// bin: xb
// va: 0x002308D0
// what: Script command CVM_GetCVTemplateNameByIndex: returns +4 of entry argument 2 of the character, boat or car list of 0x48F740 and records the index.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" int __cdecl sub_002FDD41(const char* a, const char* b);   // compare, any case
extern "C" char DAT_003B419C[];   // "character"
extern "C" char DAT_003D03C4[];   // "boat"
extern "C" char DAT_003A34B0[];   // "car"
struct Class_002308D0_Template
{
    int m_Field00;
    const char* m_Field04;   // +0x04
};

struct Class_0048F740
{
    char m_pad00[0x30];
    int* m_Field30;   // +0x30, boat list start
    int* m_Field34;   // +0x34, boat list end
    char m_pad38[8];
    int* m_Field40;   // +0x40, car list start
    int* m_Field44;   // +0x44, car list end
    char m_pad48[0x14];
    Class_002308D0_Template** m_Field5C;   // +0x5C, character list start
    Class_002308D0_Template** m_Field60;   // +0x60, character list end
    char m_pad64[8];
    Class_002308D0_Template** m_Field6C;   // +0x6C
};

extern "C" Class_0048F740* DAT_0048F740;
extern "C" int DAT_00492280;
extern "C" int DAT_00492284;
extern "C" int DAT_00492288;

namespace Script {

const char* __cdecl CVM_GetCVTemplateNameByIndex(void* object, int argc, const char** argv)
{
    int index = sub_002FC43E(argv[2]);
    Class_002308D0_Template* entry = 0;
    if (!sub_002FDD41(argv[1], DAT_003B419C)) {
        entry = DAT_0048F740->m_Field5C[index];
        DAT_00492280 = index;
    } else if (!sub_002FDD41(argv[1], DAT_003D03C4)) {
        entry = DAT_0048F740->m_Field6C[DAT_0048F740->m_Field30[index]];
        DAT_00492288 = index;
    } else if (!sub_002FDD41(argv[1], DAT_003A34B0)) {
        entry = DAT_0048F740->m_Field6C[DAT_0048F740->m_Field40[index]];
        DAT_00492284 = index;
    }
    return entry->m_Field04;
}

}
