// verify: python portal/verify.py reports/to_submit/pc_00635520.cpp --va 0x00635520 --bin pc --match 'VehicleObject_SetZoneDamageScaler'
// bin: pc
// va: 0x00635520
// what: Script command VehicleObject_SetZoneDamageScaler: hands +0x20 of argument 1 cast to VehicleDamageTransmitProperties to 0xB8760 of part +0x504.
// how: twin
// unit: same source as xb 0x00216160 (xb_00216160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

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

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_00444540(name, 0);
}
class Class_0065AE00
{
public:
    void sub_0065AE00(void* scaler);
};
struct Class_00636740
{
    char m_pad00[0x504];
    Class_0065AE00* m_Field504;   // +0x504
};

class Class_00217470_00216160
{
public:
    Class_00636740* sub_00636740();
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
        Class_00636740* damage = object->sub_00636740();
        if (damage) {
            Class_0065AE00* part = damage->m_Field504;
            if (part) {
                part->sub_0065AE00(scaler);
            }
        }
    }
}

}
