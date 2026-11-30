// verify: python portal/verify.py reports/to_submit/xb_000EB650.cpp --va 0x000EB650 --bin xb --match 'SetSlowMotionUpdate'
// bin: xb
// va: 0x000EB650
// what: Script command SetSlowMotionUpdate: turns its text argument into true or false and hands it to 0xEA420 of the object at the global 0x4879E8.
// unit: twin of 0x0011CED0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_000EA420
{
public:
    void sub_000EA420(bool value);
};

extern "C" Class_000EA420* DAT_004879E8;

namespace Script {

void __cdecl SetSlowMotionUpdate(int a1, int argc, const char** argv)
{
    Class_000EA420* object = DAT_004879E8;
    object->sub_000EA420(sub_00099BC0(argv[1]));
}

}
