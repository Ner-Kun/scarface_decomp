// verify: python portal/verify.py reports/to_submit/pc_0041E400.cpp --va 0x0041E400 --bin pc --match '??1LayeredAnimationTrack@'
// bin: pc
// va: 0x0041E400
// what: Destructor of LayeredAnimationTrack: member destructors at +0x1C (0x005E1BB0) (declared in its base TimedFightTrack), then that of its base FightTrack.
// unit: LayeredAnimationTrack::~LayeredAnimationTrack; the class names are the game's own type information (vtable 0x00732124)
// tool: claude-fable-5-2

// The member at +0x1C: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0041E400_Part1C
{
    ~Class_0041E400_Part1C();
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
    ::Class_0041E400_Part1C m_Field1C;      // +0x1C
};

class LayeredAnimationTrack : public ::TimedFightTrack
{
public:
    virtual ~LayeredAnimationTrack();
};

LayeredAnimationTrack::~LayeredAnimationTrack()
{
}
