// verify: python portal/verify.py reports/to_submit/pc_00597F00.cpp --va 0x00597F00 --bin pc --match '??1NISCharacterVisibilityTrack@'
// bin: pc
// va: 0x00597F00
// what: Destructor of NISCharacterVisibilityTrack: nothing of its own; runs the destructor of the member at +0x14 (0x005E1BB0), then the destructor of its base FightTrack.
// unit: NISCharacterVisibilityTrack::~NISCharacterVisibilityTrack; the class names are the game's own type information (vtable 0x0074B284)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00597F00_Part
{
    ~Class_00597F00_Part();
    int m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
    char m_pad04[0x10];
};

class NISCharacterVisibilityTrack : public ::FightTrack
{
public:
    virtual ~NISCharacterVisibilityTrack();
    ::Class_00597F00_Part m_Field14;      // +0x14
};

NISCharacterVisibilityTrack::~NISCharacterVisibilityTrack()
{
}
