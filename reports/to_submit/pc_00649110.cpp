// verify: python portal/verify.py reports/to_submit/pc_00649110.cpp --va 0x00649110 --bin pc --match '??1SequenceTrack@fight@'
// bin: pc
// va: 0x00649110
// what: Destructor of fight::SequenceTrack: runs the destructors of the members at +0x20 (0x006457E0), +0x14 (0x00644980), then that of its base fight::Track.
// unit: fight::SequenceTrack::~SequenceTrack; the class names are the game's own type information (vtable 0x007670FC)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x00644980.
struct Class_00644980
{
    ~Class_00644980();
    char m_Field00;
};

// A member class without type information of its own, named for its destructor, 0x006457E0.
struct Class_006457E0
{
    ~Class_006457E0();
    char m_Field00;
};

namespace fight
{
class Track
{
public:
    virtual ~Track();        // 0x00643DA0
};
}

namespace fight
{
class SequenceTrack : public ::fight::Track
{
public:
    virtual ~SequenceTrack();
    char m_pad04[0x10];
    ::Class_00644980 m_Field14;      // +0x14
    char m_pad15[0xB];
    ::Class_006457E0 m_Field20;      // +0x20
};
}

fight::SequenceTrack::~SequenceTrack()
{
}
