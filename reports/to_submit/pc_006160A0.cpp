// verify: python portal/verify.py reports/to_submit/pc_006160A0.cpp --va 0x006160A0 --bin pc --match '??1ExplosionTemplate@'
// bin: pc
// va: 0x006160A0
// what: Destructor of ExplosionTemplate: runs the destructor of the member at +0x28 (0x004347A0), then that of its base Template.
// unit: ExplosionTemplate::~ExplosionTemplate; the class names are the game's own type information (vtable 0x0075F05C)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004347A0.
struct Class_004347A0
{
    ~Class_004347A0();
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

class ExplosionTemplate : public ::Template
{
public:
    virtual ~ExplosionTemplate();
    char m_pad04[0x24];
    ::Class_004347A0 m_Field28;      // +0x28
};

ExplosionTemplate::~ExplosionTemplate()
{
}
