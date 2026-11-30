// verify: python portal/verify.py reports/to_submit/xb_0017A910.cpp --va 0x0017A910 --bin xb --match 'InventoryOwner_AddToInventory'
// bin: xb
// va: 0x0017A910
// what: Script command InventoryOwner_AddToInventory: 0x171910 adds argument 1, 2 as a number (else 1), 3 as a flag (else false); returns its three results as text.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" int __cdecl sub_00248F30(char* to, int size, const char* format, ...);   // formatted print
extern "C" char* __cdecl sub_000694E0(unsigned int size);   // text buffer for a returned string
extern "C" char DAT_003B5BE8[];   // "%d %s %d"

struct Class_0017A910_Result
{
    bool m_Field00;
    const char* m_Field04;
    int m_Field08;
};

class Class_00171910
{
public:
    void sub_00171910(const char* name, int count, Class_0017A910_Result* result, bool flag);
};

namespace Script {

const char* __cdecl InventoryOwner_AddToInventory(Class_00171910* object, int argc, const char** argv)
{
    const char* name = argv[2];
    int count = 1;
    if (argc > 3) {
        count = sub_002FC43E(argv[3]);
    }
    bool flag = false;
    if (argc > 4) {
        flag = sub_00099BC0(argv[4]);
    }
    Class_0017A910_Result result;
    object->sub_00171910(name, count, &result, flag);
    char* text = sub_000694E0(0x80);
    sub_00248F30(text, 0x80, DAT_003B5BE8, result.m_Field00 ? 1 : 0, result.m_Field04, result.m_Field08);
    return text;
}

}
