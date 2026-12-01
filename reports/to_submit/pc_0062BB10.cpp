// verify: python portal/verify.py reports/to_submit/pc_0062BB10.cpp --va 0x0062BB10 --bin pc --match 'vfunc_04@VehicleFlappingCategoryProperties@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0062BB10
// what: VehicleFlappingCategoryProperties: base step; handle +0x54 = the VehicleFlappingPhysicsProperties named by physicsPropertiesName; +0x20 = its +0x20 or 0.
// how: twin
// unit: same source as xb 0x0020D8F0 (xb_0020D8F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class VehicleFlappingPhysicsProperties : public ScriptObject
{
public:
    char m_pad04[0x1C];
    int m_Field20;   // +0x20
};

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // finds a script object by name
extern "C" VehicleFlappingPhysicsProperties* __cdecl sub_00443A00(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
    int m_Field00;
};

class VehicleFlappingCategoryProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x1C];
    int* m_Field20;                        // +0x20
    char m_pad24[0x2C];
    const char* m_physicsPropertiesName;   // +0x50
    Class_004BF5B0 m_Field54;              // +0x54
};

void VehicleFlappingCategoryProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    int* properties = 0;
    if (m_physicsPropertiesName && *m_physicsPropertiesName) {
        ScriptObject* object = sub_00444540(m_physicsPropertiesName, 0);
        VehicleFlappingPhysicsProperties* found = dynamic_cast<VehicleFlappingPhysicsProperties*>(object);
        m_Field54.sub_004BF5B0(found);
        if (sub_00443A00(m_Field54.m_Field00)) {
            properties = &sub_00443A00(m_Field54.m_Field00)->m_Field20;
        }
    }
    m_Field20 = properties;
}
