// verify: python portal/verify.py reports/to_submit/pc_005177E0.cpp --va 0x005177E0 --bin pc --match '??1AITask_WaitWhenTonyIsNear@'
// bin: pc
// va: 0x005177E0
// what: Destructor of AITask_WaitWhenTonyIsNear: member destructors at +0x38 (0x004F8590) (declared in its base AITask_CodeAbstract), then its base's destructor.
// unit: AITask_WaitWhenTonyIsNear::~AITask_WaitWhenTonyIsNear; the class names are the game's own type information (vtable 0x00740C9C)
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

class AITask_WaitWhenTonyIsNear : public ::AITask_CodeAbstract
{
public:
    virtual ~AITask_WaitWhenTonyIsNear();
};

AITask_WaitWhenTonyIsNear::~AITask_WaitWhenTonyIsNear()
{
}
