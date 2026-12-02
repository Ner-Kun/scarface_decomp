// verify: python portal/verify.py reports/to_submit/pc_006309C0.cpp --va 0x006309C0 --bin pc --match '??1StatePropPhysicsTemplate@'
// bin: pc
// va: 0x006309C0
// what: Destructor of StatePropPhysicsTemplate: runs the destructor of the member at +0x24 (0x005E1BB0), then that of its base Template.
// unit: StatePropPhysicsTemplate::~StatePropPhysicsTemplate; the class names are the game's own type information (vtable 0x00763504)
// tool: claude-fable-5-2

// The member at +0x24: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_006309C0_Part24
{
    ~Class_006309C0_Part24();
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

class StatePropPhysicsTemplate : public ::Template
{
public:
    virtual ~StatePropPhysicsTemplate();
    char m_pad04[0x20];
    ::Class_006309C0_Part24 m_Field24;      // +0x24
};

StatePropPhysicsTemplate::~StatePropPhysicsTemplate()
{
}
