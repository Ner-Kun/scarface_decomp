// verify: python portal/verify.py reports/to_submit/xb_0022FBD0.cpp --va 0x0022FBD0 --bin xb --match 'RestartOpeningSequence'
// bin: xb
// va: 0x0022FBD0
// what: Script command RestartOpeningSequence: turns its text argument into true or false (0x99BC0) and hands it to 0x22F630.
// unit: twin of 0x00024CB0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" void __cdecl sub_0022F630(bool value);

namespace Script {

void __cdecl RestartOpeningSequence(int a1, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[1]);
    sub_0022F630(value);
}

}
