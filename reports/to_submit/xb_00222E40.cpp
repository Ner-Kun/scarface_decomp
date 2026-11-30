// verify: python portal/verify.py reports/to_submit/xb_00222E40.cpp --va 0x00222E40 --bin xb --match 'MGM_SetMetaGameStuffEnabled'
// bin: xb
// va: 0x00222E40
// what: Script command MGM_SetMetaGameStuffEnabled: turns argument 1 into true / false and hands it to 0x21FD00 and 0x1DE9C0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" void __cdecl sub_0021FD00(bool value);
extern "C" void __cdecl sub_001DE9C0(bool value);

namespace Script {

void __cdecl MGM_SetMetaGameStuffEnabled(void* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[1]);
    sub_0021FD00(value);
    sub_001DE9C0(value);
}

}
