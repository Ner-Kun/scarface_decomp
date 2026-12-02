// verify: python portal/verify.py reports/to_submit/pc_00598270.cpp --va 0x00598270 --bin pc --match '??1NISRenderableTrack@'
// bin: pc
// va: 0x00598270
// what: Destructor of NISRenderableTrack: runs the destructor of the member at +0x94 (0x005E1BB0), then that of its base FightTrack.
// unit: NISRenderableTrack::~NISRenderableTrack; the class names are the game's own type information (vtable 0x0074B41C)
// tool: claude-fable-5-2

// The member at +0x94: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598270_Part94
{
    ~Class_00598270_Part94();
    char m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
};

class NISRenderableTrack : public ::FightTrack
{
public:
    virtual ~NISRenderableTrack();
    char m_pad04[0x90];
    ::Class_00598270_Part94 m_Field94;      // +0x94
};

NISRenderableTrack::~NISRenderableTrack()
{
}
