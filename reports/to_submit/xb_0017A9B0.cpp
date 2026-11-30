// verify: python portal/verify.py reports/to_submit/xb_0017A9B0.cpp --va 0x0017A9B0 --bin xb --match 'InventoryOwner_RemoveFromInventory'
// bin: xb
// va: 0x0017A9B0
// what: Script command InventoryOwner_RemoveFromInventory: 0x171AD0 removes argument 1, 2 as a number (else 1); returns its three results as text.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" int __cdecl sub_00248F30(char* to, int size, const char* format, ...);   // formatted print
extern "C" char* __cdecl sub_000694E0(unsigned int size);   // text buffer for a returned string
extern "C" char DAT_003B5BE8[];   // "%d %s %d"

struct Class_0017A9B0_Result
{
    bool m_Field00;
    const char* m_Field04;
    int m_Field08;
};

class Class_00171AD0
{
public:
    void sub_00171AD0(const char* name, int count, Class_0017A9B0_Result* result);
};

namespace Script {

const char* __cdecl InventoryOwner_RemoveFromInventory(Class_00171AD0* object, int argc, const char** argv)
{
    const char* name = argv[2];
    int count = 1;
    if (argc > 3) {
        count = sub_002FC43E(argv[3]);
    }
    Class_0017A9B0_Result result;
    object->sub_00171AD0(name, count, &result);
    char* text = sub_000694E0(0x80);
    sub_00248F30(text, 0x80, DAT_003B5BE8, result.m_Field00 ? 1 : 0, result.m_Field04, result.m_Field08);
    return text;
}

}
