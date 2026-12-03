// verify: python portal/verify.py reports/to_submit/pc_00587750.cpp --va 0x00587750 --bin pc --match 'CharacterObject_SetCanCounterMeleeAttack'
// bin: pc
// va: 0x00587750
// what: Script command CharacterObject_SetCanCounterMeleeAttack: hands whether argument 1 is a non-zero number to 0x164290 of the object, when there is one.
// unit: same class as its Xbox twin xb 0x00178530; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class Class_005727D0
{
public:
    void sub_005727D0(bool value);
};

namespace Script {

void __cdecl CharacterObject_SetCanCounterMeleeAttack(Class_005727D0* object, int argc, const char** argv)
{
    bool value = atoi(argv[2]) != 0;
    if (object) {
        object->sub_005727D0(value);
    }
}

}
