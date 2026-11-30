// verify: python portal/verify.py reports/to_submit/xb_00178870.cpp --va 0x00178870 --bin xb --match 'CharacterObject_SyncAllWeaponsToInventory'
// bin: xb
// va: 0x00178870
// what: Script command CharacterObject_SyncAllWeaponsToInventory: calls 0x16C510 of the object with argument 1 as true / false (false when left out).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_0016C510
{
public:
    void sub_0016C510(bool value);
};

namespace Script {

void __cdecl CharacterObject_SyncAllWeaponsToInventory(Class_0016C510* object, int argc, const char** argv)
{
    bool value = false;
    if (argc > 2) {
        value = sub_00099BC0(argv[2]);
    }
    object->sub_0016C510(value);
}

}
