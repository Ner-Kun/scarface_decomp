// verify: python portal/verify.py reports/to_submit/pc_005934F0.cpp --va 0x005934F0 --bin pc --match '??1CheckCameraCondition@'
// bin: pc
// va: 0x005934F0
// what: Destructor of CheckCameraCondition: runs the destructor of the member at +0x10 (0x005E1BB0), then that of its base Condition.
// unit: CheckCameraCondition::~CheckCameraCondition; the class names are the game's own type information (vtable 0x0074A564)
// tool: claude-fable-5-2

// The member at +0x10: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_005934F0_Part10
{
    ~Class_005934F0_Part10();
    char m_Field00;
};

class Condition
{
public:
    virtual ~Condition();        // 0x004349D0
};

class CheckCameraCondition : public ::Condition
{
public:
    virtual ~CheckCameraCondition();
    char m_pad04[0xC];
    ::Class_005934F0_Part10 m_Field10;      // +0x10
};

CheckCameraCondition::~CheckCameraCondition()
{
}
