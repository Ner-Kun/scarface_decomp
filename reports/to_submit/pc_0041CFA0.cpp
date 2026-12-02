// verify: python portal/verify.py reports/to_submit/pc_0041CFA0.cpp --va 0x0041CFA0 --bin pc --match '??1DismemberTrack@'
// bin: pc
// va: 0x0041CFA0
// what: Destructor of DismemberTrack: runs the destructor of the member at +0x24 (0x005E1BB0) (declared in its base TimedFightTrack), then that of its base FightTrack.
// unit: DismemberTrack::~DismemberTrack; the class names are the game's own type information (vtable 0x00731C04)
// tool: claude-fable-5-2

// The member at +0x24: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0041CFA0_Part24
{
    ~Class_0041CFA0_Part24();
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
    char m_pad04[0x20];
    ::Class_0041CFA0_Part24 m_Field24;      // +0x24
};

class DismemberTrack : public ::TimedFightTrack
{
public:
    virtual ~DismemberTrack();
};

DismemberTrack::~DismemberTrack()
{
}
