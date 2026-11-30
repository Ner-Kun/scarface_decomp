// verify: python portal/verify.py reports/to_submit/pc_0062C200.cpp --va 0x0062C200 --bin pc --match 'vfunc_04@VehicleZonePhysicsProperties@'
// bin: pc
// va: 0x0062C200
// what: VehicleZonePhysicsProperties: base step; points handle +0x4C at the StatePropPhysicsTemplate named by physicsTemplate; +0x34 = address of its +0x24.
// how: twin
// unit: byte twin of xb 0x0020E000 (xb_0020E000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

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

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // finds a script object by name
extern "C" StatePropPhysicsTemplate* __cdecl sub_00443A00(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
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
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x30];
    int* m_Field34;                  // +0x34
    char m_pad38[0x10];
    const char* m_physicsTemplate;   // +0x48
    Class_004BF5B0 m_Field4C;        // +0x4C
};

void VehicleZonePhysicsProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    if (m_physicsTemplate && *m_physicsTemplate) {
        ScriptObject* object = sub_00444540(m_physicsTemplate, 0);
        StatePropPhysicsTemplate* found = dynamic_cast<StatePropPhysicsTemplate*>(object);
        m_Field4C.sub_004BF5B0(found);
        if (sub_00443A00(m_Field4C.m_Field00)) {
            m_Field34 = &sub_00443A00(m_Field4C.m_Field00)->m_Field24;
        }
    }
}
