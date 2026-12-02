// verify: python portal/verify.py reports/to_submit/pc_0040FAE0.cpp --va 0x0040FAE0 --bin pc --match '??1AlertStatusCondition@'
// bin: pc
// va: 0x0040FAE0
// what: Destructor of AlertStatusCondition: runs the destructor of the member at +0x10 (0x005E1BB0), then that of its base Condition.
// unit: AlertStatusCondition::~AlertStatusCondition; the class names are the game's own type information (vtable 0x0072FFF4)
// tool: claude-fable-5-2

// The member at +0x10: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0040FAE0_Part10
{
    ~Class_0040FAE0_Part10();
    char m_Field00;
};

class Condition
{
public:
    virtual ~Condition();        // 0x004349D0
};

class AlertStatusCondition : public ::Condition
{
public:
    virtual ~AlertStatusCondition();
    char m_pad04[0xC];
    ::Class_0040FAE0_Part10 m_Field10;      // +0x10
};

AlertStatusCondition::~AlertStatusCondition()
{
}
