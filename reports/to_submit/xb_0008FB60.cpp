// verify: python portal/verify.py reports/to_submit/xb_0008FB60.cpp --va 0x0008FB60 --bin xb --match 'Slot_Create'
// bin: xb
// va: 0x0008FB60
// what: Script command Slot_Create: hands argument 1, arguments 2 and 3 as numbers (3 as a byte) and 4 as true / false (else false) to 0x93720.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" void __cdecl sub_00093720(const char* name, int a2, char a3, bool flag);

namespace Script {

void __cdecl Slot_Create(void* object, int argc, const char** argv)
{
    const char* name = argv[1];
    int a2 = sub_002FC43E(argv[2]);
    char a3 = (char)sub_002FC43E(argv[3]);
    bool flag = false;
    if (argc > 4) {
        flag = sub_00099BC0(argv[4]);
    }
    sub_00093720(name, a2, a3, flag);
}

}
