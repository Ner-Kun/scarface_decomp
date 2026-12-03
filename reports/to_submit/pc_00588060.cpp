// verify: python portal/verify.py reports/to_submit/pc_00588060.cpp --va 0x00588060 --bin pc --match 'CharacterObject_StartRailShooter'
// bin: pc
// va: 0x00588060
// what: Script command CharacterObject_StartRailShooter: finds the VehicleObject argument 1 names; gives it and argument 2 as a number to 0x174860 of +0x2E8.
// unit: same class as its Xbox twin xb 0x00178CA0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class ScriptObject
{
public:
    virtual void vfunc_00();
};

class VehicleObject : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_00444540(name, 0);
}
struct Class_00588060;
class Class_005837B0
{
public:
    void sub_005837B0(Class_00588060* owner, VehicleObject* path, int a3);
    int m_Field00;
};
struct Class_00588060
{
    char m_pad00[0x2E8];
    Class_005837B0 m_Field2E8;   // +0x2E8
};

namespace Script {

void __cdecl CharacterObject_StartRailShooter(Class_00588060* object, int argc, const char** argv)
{
    ScriptObject* found = FindByName(argv[2]);
    VehicleObject* path = dynamic_cast<VehicleObject*>(found);
    object->m_Field2E8.sub_005837B0(object, path, atoi(argv[3]));
}

}
