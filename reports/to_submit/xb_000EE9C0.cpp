// verify: python portal/verify.py reports/to_submit/xb_000EE9C0.cpp --va 0x000EE9C0 --bin xb --match 'DBGetAsInt'
// bin: xb
// va: 0x000EE9C0
// what: Script command DBGetAsInt: returns 0xEB690 of what 0xEB680 gives for arguments 1 and 2 as numbers (2 is 0 when left out).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_000EB680
{
public:
    int sub_000EB690(int key, int a2);
};
extern "C" Class_000EB680* __cdecl sub_000EB680();   // the data base object

namespace Script {

int __cdecl DBGetAsInt(void* object, int argc, const char** argv)
{
    if (argc > 2) {
        return sub_000EB680()->sub_000EB690(sub_002FC43E(argv[1]), sub_002FC43E(argv[2]));
    }
    return sub_000EB680()->sub_000EB690(sub_002FC43E(argv[1]), 0);
}

}
