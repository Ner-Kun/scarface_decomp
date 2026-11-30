// verify: python portal/verify.py reports/to_submit/xb_0020E000.cpp --va 0x0020E000 --bin xb --match 'vfunc_04@VehicleZonePhysicsProperties@'
// bin: xb
// va: 0x0020E000
// what: VehicleZonePhysicsProperties: base step; points handle +0x4C at the StatePropPhysicsTemplate named by physicsTemplate; +0x34 = address of its +0x24.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class StatePropPhysicsTemplate : public ScriptObject
{
public:
    char m_pad04[0x20];
    int m_Field24;   // +0x24
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // finds a script object by name
extern "C" StatePropPhysicsTemplate* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_00098B90
{
public:
    void sub_00098B90(ScriptObject* object);
    int m_Field00;
};

class VehicleZonePhysicsProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x30];
    int* m_Field34;                  // +0x34
    char m_pad38[0x10];
    const char* m_physicsTemplate;   // +0x48
    Class_00098B90 m_Field4C;        // +0x4C
};

void VehicleZonePhysicsProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    if (m_physicsTemplate && *m_physicsTemplate) {
        ScriptObject* object = sub_0002B770(m_physicsTemplate, 0);
        StatePropPhysicsTemplate* found = dynamic_cast<StatePropPhysicsTemplate*>(object);
        m_Field4C.sub_00098B90(found);
        if (sub_0002AC90(m_Field4C.m_Field00)) {
            m_Field34 = &sub_0002AC90(m_Field4C.m_Field00)->m_Field24;
        }
    }
}
