// verify: python portal/verify.py reports/to_submit/pc_00588500.cpp --va 0x00588500 --bin pc --match 'CharacterObject_SyncWeaponToInventory'
// bin: pc
// va: 0x00588500
// what: Script command CharacterObject_SyncWeaponToInventory: finds the object argument 1 names; when found, gives it and argument 2 as true / false to 0x164FC0.
// how: twin
// unit: same source as xb 0x001790E0 (xb_001790E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void* __cdecl sub_00444540(const char* name, int a2);   // FindObject

inline void* FindByName(const char* name)
{
    return sub_00444540(name, 0);
}
extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_00573560
{
public:
    void sub_00573560(void* weapon, bool value);
};

namespace Script {

void __cdecl CharacterObject_SyncWeaponToInventory(Class_00573560* object, int argc, const char** argv)
{
    void* weapon = sub_00444540(argv[2], 0);
    bool value = sub_004C05C0(argv[3]);
    if (weapon) {
        object->sub_00573560(weapon, value);
    }
}

}
