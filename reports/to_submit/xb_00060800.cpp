// verify: python portal/verify.py reports/to_submit/xb_00060800.cpp --va 0x00060800 --bin xb --match 'EnableStartGameLoad'
// bin: xb
// va: 0x00060800
// what: Script command EnableStartGameLoad: turns its text argument into true or false (0x99BC0) and hands it to 0x63870.
// unit: twin of 0x00024CB0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" void __cdecl sub_00063870(bool value);

namespace Script {

void __cdecl EnableStartGameLoad(int a1, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[1]);
    sub_00063870(value);
}

}
