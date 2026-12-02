// verify: python portal/verify.py reports/to_submit/pc_00534010.cpp --va 0x00534010 --bin pc --match '??1AITask_IdleChatInitiateAbstract@'
// bin: pc
// va: 0x00534010
// what: The destructor the compiler wrote for AITask_IdleChatInitiateAbstract: runs the destructor (0x004F8590) of the member at +0x38 (declared in its base AITask_CodeAbstract), then the destructor of the base ScriptObject.
// unit: AITask_IdleChatInitiateAbstract::~AITask_IdleChatInitiateAbstract; the class names are the game's own type information (vtable 0x00743AA4)
// tool: claude-fable-5-2

// The member at +0x38. The class has no type information; it is named for its destructor, 0x004F8590.
struct Class_004F8590
{
    ~Class_004F8590();
    int m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
    char m_pad04[0x34];
};

// It declares no destructor: the compiler's own is one jump to the base's (0x0062AE50, shared by every such class).
class AITask : public ::ScriptObject
{
public:
    // nothing a destructor has to clean up
};

class AITask_CodeAbstract : public ::AITask
{
public:
    ::Class_004F8590 m_Field38;      // +0x38
};

class AIStructuredActionTask : public ::AITask_CodeAbstract
{
public:
    // nothing a destructor has to clean up
};

class AITask_IdleChatAbstract : public ::AIStructuredActionTask
{
public:
    // nothing a destructor has to clean up
};

class AITask_IdleChatInitiateAbstract : public ::AITask_IdleChatAbstract
{
public:
    AITask_IdleChatInitiateAbstract();
};

// No class here declares a destructor, so the compiler writes the one at 0x00534010 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
AITask_IdleChatInitiateAbstract::AITask_IdleChatInitiateAbstract()
{
}
