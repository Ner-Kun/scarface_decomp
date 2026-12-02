// verify: python portal/verify.py reports/to_submit/pc_00598730.cpp --va 0x00598730 --bin pc --match '??1NISObjectPositionTrack@'
// bin: pc
// va: 0x00598730
// what: Destructor of NISObjectPositionTrack: nothing of its own; runs the destructor of the member at +0x14 (0x005E1BB0), then the destructor of its base FightTrack.
// unit: NISObjectPositionTrack::~NISObjectPositionTrack; the class names are the game's own type information (vtable 0x0074B63C)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598730_Part
{
    ~Class_00598730_Part();
    int m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
    char m_pad04[0x10];
};

class NISObjectPositionTrack : public ::FightTrack
{
public:
    virtual ~NISObjectPositionTrack();
    ::Class_00598730_Part m_Field14;      // +0x14
};

NISObjectPositionTrack::~NISObjectPositionTrack()
{
}
