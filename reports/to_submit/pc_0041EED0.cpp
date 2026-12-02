// verify: python portal/verify.py reports/to_submit/pc_0041EED0.cpp --va 0x0041EED0 --bin pc --match '??1SoundCueTrack@'
// bin: pc
// va: 0x0041EED0
// what: Destructor of SoundCueTrack: runs the destructor of the member at +0x20 (0x006EBBD0) (declared in its base TimedFightTrack), then that of its base FightTrack.
// unit: SoundCueTrack::~SoundCueTrack; the class names are the game's own type information (vtable 0x00732664)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x006EBBD0.
struct Class_006EBBD0
{
    ~Class_006EBBD0();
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
    char m_pad04[0x1C];
    ::Class_006EBBD0 m_Field20;      // +0x20
};

class SoundCueTrack : public ::TimedFightTrack
{
public:
    virtual ~SoundCueTrack();
};

SoundCueTrack::~SoundCueTrack()
{
}
