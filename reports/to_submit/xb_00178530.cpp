// verify: python portal/verify.py reports/to_submit/xb_00178530.cpp --va 0x00178530 --bin xb --match 'CharacterObject_SetCanCounterMeleeAttack'
// bin: xb
// va: 0x00178530
// what: Script command CharacterObject_SetCanCounterMeleeAttack: hands whether argument 1 is a non-zero number to 0x164290 of the object, when there is one.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_00164290
{
public:
    void sub_00164290(bool value);
};

namespace Script {

void __cdecl CharacterObject_SetCanCounterMeleeAttack(Class_00164290* object, int argc, const char** argv)
{
    bool value = sub_002FC43E(argv[2]) != 0;
    if (object) {
        object->sub_00164290(value);
    }
}

}
