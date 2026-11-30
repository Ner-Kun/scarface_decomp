// verify: python portal/verify.py reports/to_submit/xb_000EE8A0.cpp --va 0x000EE8A0 --bin xb --match 'DBPostFloat'
// bin: xb
// va: 0x000EE8A0
// what: Script command DBPostFloat: hands argument 1 as a number, 2 as a float, 3 as a number (else 0) to 0xEC140 of what 0xEB680 gives.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_000EB680
{
public:
    void sub_000EC140(int key, float value, int a3);
};
extern "C" Class_000EB680* __cdecl sub_000EB680();   // the data base object

namespace Script {

void __cdecl DBPostFloat(void* object, int argc, const char** argv)
{
    if (argc > 3) {
        sub_000EB680()->sub_000EC140(sub_002FC43E(argv[1]), (float)sub_00099E50(argv[2]), sub_002FC43E(argv[3]));
    } else {
        sub_000EB680()->sub_000EC140(sub_002FC43E(argv[1]), (float)sub_00099E50(argv[2]), 0);
    }
}

}
