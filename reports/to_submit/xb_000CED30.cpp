// verify: python portal/verify.py reports/to_submit/xb_000CED30.cpp --va 0x000CED30 --bin xb --match 'DelayNISStart'
// bin: xb
// va: 0x000CED30
// what: Script command DelayNISStart: turns its text argument into true or false and hands it, with 0, to 0xCBAB0 of the object at the global 0x4870D0.
// unit: twin of 0x0011CED0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_000CBAB0
{
public:
    void sub_000CBAB0(bool value, int a2);
};

extern "C" Class_000CBAB0* DAT_004870D0;

namespace Script {

void __cdecl DelayNISStart(int a1, int argc, const char** argv)
{
    Class_000CBAB0* object = DAT_004870D0;
    object->sub_000CBAB0(sub_00099BC0(argv[1]), 0);
}

}
