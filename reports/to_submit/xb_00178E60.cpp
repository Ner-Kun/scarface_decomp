// verify: python portal/verify.py reports/to_submit/xb_00178E60.cpp --va 0x00178E60 --bin xb --match 'CharacterObject_SwitchToWeaponType'
// bin: xb
// va: 0x00178E60
// what: Script command CharacterObject_SwitchToWeaponType: argument 1 cast to WeaponTemplate, 2 as true / false and 0 go to 0x166B70; no weapon: 0 to 0x164200.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class ScriptObject
{
public:
    virtual void vfunc_00();
};

class WeaponTemplate : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}
class Class_00166B70
{
public:
    void sub_00166B70(WeaponTemplate* weapon, bool flag, int a3);
    void sub_00164200(int a1);
};

namespace Script {

void __cdecl CharacterObject_SwitchToWeaponType(Class_00166B70* object, int argc, const char** argv)
{
    const char* name = argv[2];
    bool flag = false;
    if (object && name) {
        ScriptObject* found = FindByName(name);
        WeaponTemplate* weapon = dynamic_cast<WeaponTemplate*>(found);
        if (argc == 4) {
            flag = sub_00099BC0(argv[3]);
        }
        if (weapon) {
            object->sub_00166B70(weapon, flag, 0);
        } else {
            object->sub_00164200(0);
        }
    }
}

}
