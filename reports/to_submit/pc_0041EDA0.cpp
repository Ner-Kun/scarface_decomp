// verify: python portal/verify.py reports/to_submit/pc_0041EDA0.cpp --va 0x0041EDA0 --bin pc --match '??1SoundPlayTrack@'
// bin: pc
// va: 0x0041EDA0
// what: Destructor of SoundPlayTrack: runs the destructor of the member at +0x20 (0x006EBBD0) (declared in its base TimedFightTrack), then that of its base FightTrack.
// unit: SoundPlayTrack::~SoundPlayTrack; the class names are the game's own type information (vtable 0x007325DC)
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

class SoundPlayTrack : public ::TimedFightTrack
{
public:
    virtual ~SoundPlayTrack();
};

SoundPlayTrack::~SoundPlayTrack()
{
}
