// verify: python portal/verify.py reports/to_submit/pc_005162B0.cpp --va 0x005162B0 --bin pc --match '??1AIStructuredActionTask@'
// bin: pc
// va: 0x005162B0
// what: The destructor the compiler wrote for AIStructuredActionTask: runs the destructor (0x004F8590) of the member at +0x38 (declared in its base AITask_CodeAbstract), then the destructor of the base ScriptObject.
// unit: AIStructuredActionTask::~AIStructuredActionTask; the class names are the game's own type information (vtable 0x0074493C)
// tool: claude-fable-5-2

// The linker kept one copy of this destructor for several classes whose destructors are the same code:
// AIStructuredActionTask, AITask_InVehicle, AITask_SlowDownCarForCorpses. It is written here for the first.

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
    AIStructuredActionTask();
};

// No class here declares a destructor, so the compiler writes the one at 0x005162B0 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
AIStructuredActionTask::AIStructuredActionTask()
{
}
