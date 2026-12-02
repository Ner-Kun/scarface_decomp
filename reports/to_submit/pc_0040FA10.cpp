// verify: python portal/verify.py reports/to_submit/pc_0040FA10.cpp --va 0x0040FA10 --bin pc --match '??1ConversationTypeCondition@'
// bin: pc
// va: 0x0040FA10
// what: Destructor of ConversationTypeCondition: runs the destructor of the member at +0x10 (0x005E1BB0), then that of its base Condition.
// unit: ConversationTypeCondition::~ConversationTypeCondition; the class names are the game's own type information (vtable 0x0072FFAC)
// tool: claude-fable-5-2

// The member at +0x10: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0040FA10_Part10
{
    ~Class_0040FA10_Part10();
    char m_Field00;
};

class Condition
{
public:
    virtual ~Condition();        // 0x004349D0
};

class ConversationTypeCondition : public ::Condition
{
public:
    virtual ~ConversationTypeCondition();
    char m_pad04[0xC];
    ::Class_0040FA10_Part10 m_Field10;      // +0x10
};

ConversationTypeCondition::~ConversationTypeCondition()
{
}
