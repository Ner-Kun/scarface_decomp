// verify: python portal/verify.py reports/to_submit/pc_00630A70.cpp --va 0x00630A70 --bin pc --match '??1StatePropTemplate@'
// bin: pc
// va: 0x00630A70
// what: Destructor of StatePropTemplate: runs the destructor of the member at +0x24 (0x004AC800), then that of its base Template.
// unit: StatePropTemplate::~StatePropTemplate; the class names are the game's own type information (vtable 0x00763584)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004AC800.
struct Class_004AC800
{
    ~Class_004AC800();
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

class StatePropTemplate : public ::Template
{
public:
    virtual ~StatePropTemplate();
    char m_pad04[0x20];
    ::Class_004AC800 m_Field24;      // +0x24
};

StatePropTemplate::~StatePropTemplate()
{
}
