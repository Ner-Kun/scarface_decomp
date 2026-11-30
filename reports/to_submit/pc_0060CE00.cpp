// verify: python portal/verify.py reports/to_submit/pc_0060CE00.cpp --va 0x0060CE00 --bin pc --match 'vfunc_04@StatePropWaterCollisionTemplate@'
// bin: pc
// va: 0x0060CE00
// what: StatePropWaterCollisionTemplate: base step; points handle +0x30 at the ExplosionTemplate named by SplashTemplate, or at nothing when the name is empty.
// how: twin
// unit: byte twin of xb 0x001F2220 (xb_001F2220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class ExplosionTemplate : public ScriptObject
{
public:

};

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // finds a script object by name
extern "C" ExplosionTemplate* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
    int m_Field00;
};

class StatePropWaterCollisionTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x2C];
    Class_004BF5B0 m_Field30;       // +0x30
    const char* m_SplashTemplate;   // +0x34
};

void StatePropWaterCollisionTemplate::vfunc_04(int a1)
{
    sub_004444D0(a1);
    if (m_SplashTemplate && *m_SplashTemplate) {
        ScriptObject* object = sub_00444540(m_SplashTemplate, 0);
        m_Field30.sub_004BF5B0(dynamic_cast<ExplosionTemplate*>(object));
    } else {
        m_Field30.sub_004BF5B0(0);
    }
}
