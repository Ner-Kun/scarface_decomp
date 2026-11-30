// verify: python portal/verify.py reports/to_submit/xb_000EB5D0.cpp --va 0x000EB5D0 --bin xb --match 'PushTimeScale'
// bin: xb
// va: 0x000EB5D0
// what: Script command PushTimeScale: turns its text argument into a number and hands it to 0xEA3C0 of the object at the global 0x4879E8.
// unit: twin of 0x00047F20 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number

class Class_000EA3C0
{
public:
    void sub_000EA3C0(float scale);
};

extern "C" Class_000EA3C0* DAT_004879E8;

namespace Script {

void __cdecl PushTimeScale(int a1, int argc, const char** argv)
{
    Class_000EA3C0* object = DAT_004879E8;
    object->sub_000EA3C0((float)sub_00099E50(argv[1]));
}

}
