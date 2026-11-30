// verify: python portal/verify.py reports/to_submit/xb_00178350.cpp --va 0x00178350 --bin xb --match 'CharacterObject_AddWeaponTemplateToInventory'
// bin: xb
// va: 0x00178350
// what: Script command CharacterObject_AddWeaponTemplateToInventory: finds argument 1 by name; hands its address, argument 2 as true / false and 0 to 0x164220.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" void* __cdecl sub_0002B770(const char* name, int a2);   // FindObject
class Class_00164220
{
public:
    void sub_00164220(void** weapon, bool flag, int a3);
};

namespace Script {

void __cdecl CharacterObject_AddWeaponTemplateToInventory(Class_00164220* object, int argc, const char** argv)
{
    const char* name = argv[2];
    bool flag = false;
    void* found;
    if (object && name) {
        found = sub_0002B770(name, 0);
        if (argc == 4) {
            flag = sub_00099BC0(argv[3]);
        }
        if (found) {
            object->sub_00164220(&found, flag, 0);
        }
    }
}

}
