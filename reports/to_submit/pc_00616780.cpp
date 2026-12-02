// verify: python portal/verify.py reports/to_submit/pc_00616780.cpp --va 0x00616780 --bin pc --match '??1ParticleEffectTemplate@'
// bin: pc
// va: 0x00616780
// what: Destructor of ParticleEffectTemplate: runs the destructor of the member at +0x24 (0x005E1BB0), then that of its base Template.
// unit: ParticleEffectTemplate::~ParticleEffectTemplate; the class names are the game's own type information (vtable 0x0075F1CC)
// tool: claude-fable-5-2

// The member at +0x24: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00616780_Part24
{
    ~Class_00616780_Part24();
    char m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class Template : public ::ScriptObject
{
public:
    virtual ~Template() {}      // expanded in this destructor: only its vtable (0x0073716C) is stored
};

class ParticleEffectTemplate : public ::Template
{
public:
    virtual ~ParticleEffectTemplate();
    char m_pad04[0x20];
    ::Class_00616780_Part24 m_Field24;      // +0x24
};

ParticleEffectTemplate::~ParticleEffectTemplate()
{
}
