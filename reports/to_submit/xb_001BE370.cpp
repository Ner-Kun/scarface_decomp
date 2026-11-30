// verify: python portal/verify.py reports/to_submit/xb_001BE370.cpp --va 0x001BE370 --bin xb --match 'SetScreenFXTransitionParams'
// bin: xb
// va: 0x001BE370
// what: Script command SetScreenFXTransitionParams: when 0x48C23C has element 0x49: arguments 1-3 as floats, 4-6 as numbers and 7 (else "") go to 0x1A0170.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_00195830
{
public:
    void* sub_00195830(int id);
};
extern "C" Class_00195830* DAT_0048C23C;
extern "C" char DAT_0039D520[];   // ""
extern "C" void __cdecl sub_001A0170(float a1, float a2, float a3, int a4, int a5, int a6, const char* a7);

namespace Script {

void __cdecl SetScreenFXTransitionParams(void* object, int argc, const char** argv)
{
    if (DAT_0048C23C->sub_00195830(0x49)) {
        if (argc == 8) {
            sub_001A0170((float)sub_00099E50(argv[1]), (float)sub_00099E50(argv[2]), (float)sub_00099E50(argv[3]), sub_002FC43E(argv[4]), sub_002FC43E(argv[5]), sub_002FC43E(argv[6]), argv[7]);
        } else {
            sub_001A0170((float)sub_00099E50(argv[1]), (float)sub_00099E50(argv[2]), (float)sub_00099E50(argv[3]), sub_002FC43E(argv[4]), sub_002FC43E(argv[5]), sub_002FC43E(argv[6]), DAT_0039D520);
        }
    }
}

}
