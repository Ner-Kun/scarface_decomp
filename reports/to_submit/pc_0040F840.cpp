// verify: python portal/verify.py reports/to_submit/pc_0040F840.cpp --va 0x0040F840 --bin pc --match '??1CharacterTypeCondition@'
// bin: pc
// va: 0x0040F840
// what: Destructor of CharacterTypeCondition: runs the destructor of the member at +0x10 (0x005E1BB0), then that of its base Condition.
// unit: CharacterTypeCondition::~CharacterTypeCondition; the class names are the game's own type information (vtable 0x0072FF1C)
// tool: claude-fable-5-2

// The member at +0x10: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0040F840_Part10
{
    ~Class_0040F840_Part10();
    char m_Field00;
};

class Condition
{
public:
    virtual ~Condition();        // 0x004349D0
};

class CharacterTypeCondition : public ::Condition
{
public:
    virtual ~CharacterTypeCondition();
    char m_pad04[0xC];
    ::Class_0040F840_Part10 m_Field10;      // +0x10
};

CharacterTypeCondition::~CharacterTypeCondition()
{
}
