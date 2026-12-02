// verify: python portal/verify.py reports/to_submit/pc_0041BB70.cpp --va 0x0041BB70 --bin pc --match '??1AnimationTrack@'
// bin: pc
// va: 0x0041BB70
// what: Destructor of AnimationTrack: runs the destructor of the member at +0x1C (0x005E1BB0) (declared in its base TimedFightTrack), then that of its base FightTrack.
// unit: AnimationTrack::~AnimationTrack; the class names are the game's own type information (vtable 0x0073135C)
// tool: claude-fable-5-2

// The member at +0x1C: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0041BB70_Part1C
{
    ~Class_0041BB70_Part1C();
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
    ::Class_0041BB70_Part1C m_Field1C;      // +0x1C
};

class AnimationTrack : public ::TimedFightTrack
{
public:
    virtual ~AnimationTrack();
};

AnimationTrack::~AnimationTrack()
{
}
