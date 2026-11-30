// verify: python portal/verify.py reports/to_submit/xb_001BF370.cpp --va 0x001BF370 --bin xb --match 'ContextualActionDialog'
// bin: xb
// va: 0x001BF370
// what: Script command ContextualActionDialog: returns 0x1ACAE0(argument 1, 0x1AC090 of 2, 4 as a number, 0x1ABFC0, 0x99C30(9, argument 3)).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" int __cdecl sub_001AC090(const char* text);

inline int ButtonFromText(const char* text)
{
    return sub_001AC090(text);
}

extern "C" int __cdecl sub_00099C30(int a1, const char* name, int a3, int a4);
extern "C" void __cdecl sub_001ABFC0();
extern "C" int __cdecl sub_001ACAE0(const char* text, int a2, int a3, void (__cdecl* done)(), int a5);

namespace Script {

int __cdecl ContextualActionDialog(void* object, int argc, const char** argv)
{
    const char* text = argv[1];
    int a2 = 1;
    int a5 = 0;
    int a3 = 1;
    if (argc > 2) {
        a2 = ButtonFromText(argv[2]);
    }
    if (argc > 3) {
        const char* name = argv[3];
        if (*name) {
            a5 = sub_00099C30(9, name, 0, 0);
        }
    }
    if (argc > 4) {
        const char* number = argv[4];
        if (*number) {
            a3 = sub_002FC43E(number);
        }
    }
    return sub_001ACAE0(text, a2, a3, sub_001ABFC0, a5);
}

}
