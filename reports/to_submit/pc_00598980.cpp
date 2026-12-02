// verify: python portal/verify.py reports/to_submit/pc_00598980.cpp --va 0x00598980 --bin pc --match '??1NISSwapModelTrack@'
// bin: pc
// va: 0x00598980
// what: Destructor of NISSwapModelTrack: runs the destructor of the member at +0x54 (0x005E1BB0), then that of its base FightTrack.
// unit: NISSwapModelTrack::~NISSwapModelTrack; the class names are the game's own type information (vtable 0x0074B74C)
// tool: claude-fable-5-2

// The member at +0x54: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598980_Part54
{
    ~Class_00598980_Part54();
    char m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
};

class NISSwapModelTrack : public ::FightTrack
{
public:
    virtual ~NISSwapModelTrack();
    char m_pad04[0x50];
    ::Class_00598980_Part54 m_Field54;      // +0x54
};

NISSwapModelTrack::~NISSwapModelTrack()
{
}
