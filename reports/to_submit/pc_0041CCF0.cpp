// verify: python portal/verify.py reports/to_submit/pc_0041CCF0.cpp --va 0x0041CCF0 --bin pc --match '??1JointCollisionTrack@'
// bin: pc
// va: 0x0041CCF0
// what: Destructor of JointCollisionTrack: member destructors at +0x1C (0x005E1BB0) (declared in its base TimedFightTrack), then that of its base FightTrack.
// unit: JointCollisionTrack::~JointCollisionTrack; the class names are the game's own type information (vtable 0x00731ABC)
// tool: claude-fable-5-2

// The member at +0x1C: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0041CCF0_Part1C
{
    ~Class_0041CCF0_Part1C();
    char m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
};

class TimedFightTrack : public ::FightTrack
{
public:
    char m_pad04[0x18];
    ::Class_0041CCF0_Part1C m_Field1C;      // +0x1C
};

class JointCollisionTrack : public ::TimedFightTrack
{
public:
    virtual ~JointCollisionTrack();
};

JointCollisionTrack::~JointCollisionTrack()
{
}
