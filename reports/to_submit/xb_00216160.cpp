// verify: python portal/verify.py reports/to_submit/xb_00216160.cpp --va 0x00216160 --bin xb --match 'VehicleObject_SetZoneDamageScaler'
// bin: xb
// va: 0x00216160
// what: Script command VehicleObject_SetZoneDamageScaler: hands +0x20 of argument 1 cast to VehicleDamageTransmitProperties to 0xB8760 of part +0x504.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class VehicleDamageTransmitProperties : public ScriptObject
{
public:
    char m_pad04[0x1C];
    int m_Field20;   // +0x20
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}
class Class_000B8760
{
public:
    void sub_000B8760(void* scaler);
};
struct Class_00217470
{
    char m_pad00[0x504];
    Class_000B8760* m_Field504;   // +0x504
};

class Class_00217470_00216160
{
public:
    Class_00217470* sub_00217470();
};

namespace Script {

void __cdecl VehicleObject_SetZoneDamageScaler(Class_00217470_00216160* object, int argc, const char** argv)
{
    void* scaler = 0;
    const char* name = argv[2];
    if (name && *name) {
        ScriptObject* found = FindByName(name);
        VehicleDamageTransmitProperties* properties = dynamic_cast<VehicleDamageTransmitProperties*>(found);
        if (properties) {
            scaler = &properties->m_Field20;
        }
    }
    if (object) {
        Class_00217470* damage = object->sub_00217470();
        if (damage) {
            Class_000B8760* part = damage->m_Field504;
            if (part) {
                part->sub_000B8760(scaler);
            }
        }
    }
}

}
