// verify: python portal/verify.py reports/to_submit/xb_0020D8F0.cpp --va 0x0020D8F0 --bin xb --match 'vfunc_04@VehicleFlappingCategoryProperties@'
// bin: xb
// va: 0x0020D8F0
// what: VehicleFlappingCategoryProperties: base step; handle +0x54 = the VehicleFlappingPhysicsProperties named by physicsPropertiesName; +0x20 = its +0x20 or 0.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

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

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // finds a script object by name
extern "C" VehicleFlappingPhysicsProperties* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_00098B90
{
public:
    void sub_00098B90(ScriptObject* object);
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
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x1C];
    int* m_Field20;                        // +0x20
    char m_pad24[0x2C];
    const char* m_physicsPropertiesName;   // +0x50
    Class_00098B90 m_Field54;              // +0x54
};

void VehicleFlappingCategoryProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    int* properties = 0;
    if (m_physicsPropertiesName && *m_physicsPropertiesName) {
        ScriptObject* object = sub_0002B770(m_physicsPropertiesName, 0);
        VehicleFlappingPhysicsProperties* found = dynamic_cast<VehicleFlappingPhysicsProperties*>(object);
        m_Field54.sub_00098B90(found);
        if (sub_0002AC90(m_Field54.m_Field00)) {
            properties = &sub_0002AC90(m_Field54.m_Field00)->m_Field20;
        }
    }
    m_Field20 = properties;
}
