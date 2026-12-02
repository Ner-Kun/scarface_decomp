// verify: python portal/verify.py reports/to_submit/pc_00616890.cpp --va 0x00616890 --bin pc --match '??1SkidmarkTemplate@'
// bin: pc
// va: 0x00616890
// what: Destructor of SkidmarkTemplate: runs the destructor of the member at +0x24 (0x004AC000), then that of its base Template.
// unit: SkidmarkTemplate::~SkidmarkTemplate; the class names are the game's own type information (vtable 0x0075F244)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004AC000.
struct Class_004AC000
{
    ~Class_004AC000();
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

class SkidmarkTemplate : public ::Template
{
public:
    virtual ~SkidmarkTemplate();
    char m_pad04[0x20];
    ::Class_004AC000 m_Field24;      // +0x24
};

SkidmarkTemplate::~SkidmarkTemplate()
{
}
