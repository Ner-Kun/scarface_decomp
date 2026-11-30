// verify: python portal/verify.py reports/to_submit/xb_00178460.cpp --va 0x00178460 --bin xb --match 'CharacterObject_SetImmuneToExecution'
// bin: xb
// va: 0x00178460
// what: Script command CharacterObject_SetImmuneToExecution: turns its third text argument into true or false and hands it to 0x164B90 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_00164B90
{
public:
    void sub_00164B90(bool value);
};

namespace Script {

void __cdecl CharacterObject_SetImmuneToExecution(Class_00164B90* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    object->sub_00164B90(value);
}

}
