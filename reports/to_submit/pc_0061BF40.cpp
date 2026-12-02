// verify: python portal/verify.py reports/to_submit/pc_0061BF40.cpp --va 0x0061BF40 --bin pc --match '??1RandomWaterObjectTemplate@'
// bin: pc
// va: 0x0061BF40
// what: Destructor of RandomWaterObjectTemplate: runs the destructor of the member at +0x24 (0x004CFCF0), then that of its base Template.
// unit: RandomWaterObjectTemplate::~RandomWaterObjectTemplate; the class names are the game's own type information (vtable 0x0075FF44)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004CFCF0.
struct Class_004CFCF0
{
    ~Class_004CFCF0();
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

class RandomWaterObjectTemplate : public ::Template
{
public:
    virtual ~RandomWaterObjectTemplate();
    char m_pad04[0x20];
    ::Class_004CFCF0 m_Field24;      // +0x24
};

RandomWaterObjectTemplate::~RandomWaterObjectTemplate()
{
}
