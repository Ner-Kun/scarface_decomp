// verify: python portal/verify.py reports/to_submit/xb_00222E80.cpp --va 0x00222E80 --bin xb --match 'MGM_SetIgnoreNPCModifier'
// bin: xb
// va: 0x00222E80
// what: Script command MGM_SetIgnoreNPCModifier: turns its text argument into true or false (0x99BC0) and hands it to 0x21FD80.
// unit: twin of 0x00024CB0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" void __cdecl sub_0021FD80(bool value);

namespace Script {

void __cdecl MGM_SetIgnoreNPCModifier(int a1, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[1]);
    sub_0021FD80(value);
}

}
