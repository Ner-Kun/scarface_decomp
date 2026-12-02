// verify: python portal/verify.py reports/to_submit/pc_0041B900.cpp --va 0x0041B900 --bin pc --match '??1Animation360Track@'
// bin: pc
// va: 0x0041B900
// what: Destructor of Animation360Track: member destructors at +0x1C (0x005E1BB0) (declared in its base TimedFightTrack), then that of its base FightTrack.
// unit: Animation360Track::~Animation360Track; the class names are the game's own type information (vtable 0x0073123C)
// tool: claude-fable-5-2

// The member at +0x1C: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0041B900_Part1C
{
    ~Class_0041B900_Part1C();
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
    ::Class_0041B900_Part1C m_Field1C;      // +0x1C
};

class Animation360Track : public ::TimedFightTrack
{
public:
    virtual ~Animation360Track();
};

Animation360Track::~Animation360Track()
{
}
