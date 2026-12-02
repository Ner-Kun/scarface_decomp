// verify: python portal/verify.py reports/to_submit/pc_0059C470.cpp --va 0x0059C470 --bin pc --match '??1FireTemplate@'
// bin: pc
// va: 0x0059C470
// what: Destructor of FireTemplate: runs the destructor of the member at +0x24 (0x004362B0), then that of its base Template.
// unit: FireTemplate::~FireTemplate; the class names are the game's own type information (vtable 0x0074C79C)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004362B0.
struct Class_004362B0
{
    ~Class_004362B0();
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

class FireTemplate : public ::Template
{
public:
    virtual ~FireTemplate();
    char m_pad04[0x20];
    ::Class_004362B0 m_Field24;      // +0x24
};

FireTemplate::~FireTemplate()
{
}
