// verify: python portal/verify.py reports/to_submit/xb_00178CA0.cpp --va 0x00178CA0 --bin xb --match 'CharacterObject_StartRailShooter'
// bin: xb
// va: 0x00178CA0
// what: Script command CharacterObject_StartRailShooter: finds the VehicleObject argument 1 names; gives it and argument 2 as a number to 0x174860 of +0x2E8.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class ScriptObject
{
public:
    virtual void vfunc_00();
};

class VehicleObject : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}
struct Class_00178CA0;
class Class_00174860
{
public:
    void sub_00174860(Class_00178CA0* owner, VehicleObject* path, int a3);
    int m_Field00;
};
struct Class_00178CA0
{
    char m_pad00[0x2E8];
    Class_00174860 m_Field2E8;   // +0x2E8
};

namespace Script {

void __cdecl CharacterObject_StartRailShooter(Class_00178CA0* object, int argc, const char** argv)
{
    ScriptObject* found = FindByName(argv[2]);
    VehicleObject* path = dynamic_cast<VehicleObject*>(found);
    object->m_Field2E8.sub_00174860(object, path, sub_002FC43E(argv[3]));
}

}
