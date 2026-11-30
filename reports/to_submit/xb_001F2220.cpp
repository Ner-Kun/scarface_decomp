// verify: python portal/verify.py reports/to_submit/xb_001F2220.cpp --va 0x001F2220 --bin xb --match 'vfunc_04@StatePropWaterCollisionTemplate@'
// bin: xb
// va: 0x001F2220
// what: StatePropWaterCollisionTemplate: base step; points handle +0x30 at the ExplosionTemplate named by SplashTemplate, or at nothing when the name is empty.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class ExplosionTemplate : public ScriptObject
{
public:

};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // finds a script object by name
extern "C" ExplosionTemplate* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_00098B90
{
public:
    void sub_00098B90(ScriptObject* object);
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
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x2C];
    Class_00098B90 m_Field30;       // +0x30
    const char* m_SplashTemplate;   // +0x34
};

void StatePropWaterCollisionTemplate::vfunc_04(int a1)
{
    sub_0002B700(a1);
    if (m_SplashTemplate && *m_SplashTemplate) {
        ScriptObject* object = sub_0002B770(m_SplashTemplate, 0);
        m_Field30.sub_00098B90(dynamic_cast<ExplosionTemplate*>(object));
    } else {
        m_Field30.sub_00098B90(0);
    }
}
