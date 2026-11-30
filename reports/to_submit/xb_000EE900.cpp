// verify: python portal/verify.py reports/to_submit/xb_000EE900.cpp --va 0x000EE900 --bin xb --match 'DBPostInt'
// bin: xb
// va: 0x000EE900
// what: Script command DBPostInt: hands arguments 1, 2 and 3 as numbers (3 is 0 when left out) to 0xEC0F0 of what 0xEB680 gives.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_000EB680
{
public:
    void sub_000EC0F0(int key, int value, int a3);
};
extern "C" Class_000EB680* __cdecl sub_000EB680();   // the data base object

namespace Script {

void __cdecl DBPostInt(void* object, int argc, const char** argv)
{
    if (argc > 3) {
        sub_000EB680()->sub_000EC0F0(sub_002FC43E(argv[1]), sub_002FC43E(argv[2]), sub_002FC43E(argv[3]));
    } else {
        sub_000EB680()->sub_000EC0F0(sub_002FC43E(argv[1]), sub_002FC43E(argv[2]), 0);
    }
}

}
