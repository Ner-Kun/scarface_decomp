// verify: python portal/verify.py reports/to_submit/pc_00599310.cpp --va 0x00599310 --bin pc --match '??1NISSequenceBranchTrack@'
// bin: pc
// va: 0x00599310
// what: Destructor of NISSequenceBranchTrack: nothing of its own; runs the destructor of the member at +0x14 (0x00644980), then the destructor of its base FightTrack.
// unit: NISSequenceBranchTrack::~NISSequenceBranchTrack; the class names are the game's own type information (vtable 0x0074BD24)
// tool: claude-fable-5-2

// The member at +0x14. The class has no type information; it is named for its destructor, 0x00644980.
struct Class_00644980
{
    ~Class_00644980();
    int m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
    char m_pad04[0x10];
};

class NISSequenceBranchTrack : public ::FightTrack
{
public:
    virtual ~NISSequenceBranchTrack();
    ::Class_00644980 m_Field14;      // +0x14
};

NISSequenceBranchTrack::~NISSequenceBranchTrack()
{
}
