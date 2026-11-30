// verify: python portal/verify.py reports/to_submit/xb_00178930.cpp --va 0x00178930 --bin xb --match 'CharacterObject_FixVehicleSeat'
// bin: xb
// va: 0x00178930
// what: Script command CharacterObject_FixVehicleSeat: hands the object, argument 1 cast to VehicleObject and 2 as a number to 0x175640 of +0x2E8.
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
struct Class_00178930;

class Class_00175640
{
public:
    void sub_00175640(Class_00178930* owner, VehicleObject* vehicle, int seat);
    int m_Field00;
};
struct Class_00178930
{
    char m_pad00[0x2E8];
    Class_00175640 m_Field2E8;   // +0x2E8
};

namespace Script {

bool __cdecl CharacterObject_FixVehicleSeat(Class_00178930* object, int argc, const char** argv)
{
    int seat = 0;
    if (argc > 3) {
        seat = sub_002FC43E(argv[3]);
    }
    ScriptObject* found = FindByName(argv[2]);
    VehicleObject* vehicle = dynamic_cast<VehicleObject*>(found);
    if (vehicle && object) {
        object->m_Field2E8.sub_00175640(object, vehicle, seat);
        return true;
    }
    return false;
}

}
