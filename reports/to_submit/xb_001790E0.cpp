// verify: python portal/verify.py reports/to_submit/xb_001790E0.cpp --va 0x001790E0 --bin xb --match 'CharacterObject_SyncWeaponToInventory'
// bin: xb
// va: 0x001790E0
// what: Script command CharacterObject_SyncWeaponToInventory: finds the object argument 1 names; when found, gives it and argument 2 as true / false to 0x164FC0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" void* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline void* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_00164FC0
{
public:
    void sub_00164FC0(void* weapon, bool value);
};

namespace Script {

void __cdecl CharacterObject_SyncWeaponToInventory(Class_00164FC0* object, int argc, const char** argv)
{
    void* weapon = sub_0002B770(argv[2], 0);
    bool value = sub_00099BC0(argv[3]);
    if (weapon) {
        object->sub_00164FC0(weapon, value);
    }
}

}
