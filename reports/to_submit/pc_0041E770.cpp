// verify: python portal/verify.py reports/to_submit/pc_0041E770.cpp --va 0x0041E770 --bin pc --match '??1LocomotionAnimDataTrack@'
// bin: pc
// va: 0x0041E770
// what: Destructor of LocomotionAnimDataTrack: nothing of its own; runs the destructor of the member at +0x14 (0x005E1BB0), then the destructor of its base FightTrack.
// unit: LocomotionAnimDataTrack::~LocomotionAnimDataTrack; the class names are the game's own type information (vtable 0x007322A4)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0041E770_Part
{
    ~Class_0041E770_Part();
    int m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
    char m_pad04[0x10];
};

class LocomotionAnimDataTrack : public ::FightTrack
{
public:
    virtual ~LocomotionAnimDataTrack();
    ::Class_0041E770_Part m_Field14;      // +0x14
};

LocomotionAnimDataTrack::~LocomotionAnimDataTrack()
{
}
