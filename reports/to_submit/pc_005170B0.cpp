// verify: python portal/verify.py reports/to_submit/pc_005170B0.cpp --va 0x005170B0 --bin pc --match '??1AITask_VehicleGetIn@'
// bin: pc
// va: 0x005170B0
// what: Destructor of AITask_VehicleGetIn: member destructors at +0x38 (0x004F8590) (declared in its base AITask_CodeAbstract), then that of its base ScriptObject.
// unit: AITask_VehicleGetIn::~AITask_VehicleGetIn; the class names are the game's own type information (vtable 0x00740B94)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004F8590.
struct Class_004F8590
{
    ~Class_004F8590();
    char m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class AITask : public ::ScriptObject
{
public:
    // nothing a destructor has to clean up
};

class AITask_CodeAbstract : public ::AITask
{
public:
    char m_pad04[0x34];
    ::Class_004F8590 m_Field38;      // +0x38
};

class AITask_VehicleGetIn : public ::AITask_CodeAbstract
{
public:
    virtual ~AITask_VehicleGetIn();
};

AITask_VehicleGetIn::~AITask_VehicleGetIn()
{
}
