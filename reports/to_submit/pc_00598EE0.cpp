// verify: python portal/verify.py reports/to_submit/pc_00598EE0.cpp --va 0x00598EE0 --bin pc --match '??1NISDeleteScriptObjectTrack@'
// bin: pc
// va: 0x00598EE0
// what: Destructor of NISDeleteScriptObjectTrack: nothing of its own; runs the destructor of the member at +0x14 (0x005E1BB0), then the destructor of its base FightTrack.
// unit: NISDeleteScriptObjectTrack::~NISDeleteScriptObjectTrack; the class names are the game's own type information (vtable 0x0074B9F4)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598EE0_Part
{
    ~Class_00598EE0_Part();
    int m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
    char m_pad04[0x10];
};

class NISDeleteScriptObjectTrack : public ::FightTrack
{
public:
    virtual ~NISDeleteScriptObjectTrack();
    ::Class_00598EE0_Part m_Field14;      // +0x14
};

NISDeleteScriptObjectTrack::~NISDeleteScriptObjectTrack()
{
}
