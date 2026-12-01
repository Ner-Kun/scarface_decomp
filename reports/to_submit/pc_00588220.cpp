// verify: python portal/verify.py reports/to_submit/pc_00588220.cpp --va 0x00588220 --bin pc --match 'CharacterObject_SwitchToWeaponType' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00588220
// what: Script command CharacterObject_SwitchToWeaponType: argument 1 cast to WeaponTemplate, 2 as true / false and 0 go to 0x166B70; no weapon: 0 to 0x164200.
// how: twin
// unit: same source as xb 0x00178E60 (xb_00178E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class ScriptObject
{
public:
    virtual void vfunc_00();
};

class WeaponTemplate : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_00444540(name, 0);
}
class Class_00575420
{
public:
    void sub_00575420(WeaponTemplate* weapon, bool flag, int a3);
    void sub_00572740(int a1);
};

namespace Script {

void __cdecl CharacterObject_SwitchToWeaponType(Class_00575420* object, int argc, const char** argv)
{
    const char* name = argv[2];
    bool flag = false;
    if (object && name) {
        ScriptObject* found = FindByName(name);
        WeaponTemplate* weapon = dynamic_cast<WeaponTemplate*>(found);
        if (argc == 4) {
            flag = sub_004C05C0(argv[3]);
        }
        if (weapon) {
            object->sub_00575420(weapon, flag, 0);
        } else {
            object->sub_00572740(0);
        }
    }
}

}
