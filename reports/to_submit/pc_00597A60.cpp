// verify: python portal/verify.py reports/to_submit/pc_00597A60.cpp --va 0x00597A60 --bin pc --match '??1NISCharacterEffectTrack@'
// bin: pc
// va: 0x00597A60
// what: Destructor of NISCharacterEffectTrack: member destructors at +0x20 (0x005E1BB0), +0x1C (0x005E1BB0), +0x14 (0x005E1BB0), then that of its base FightTrack.
// unit: NISCharacterEffectTrack::~NISCharacterEffectTrack; the class names are the game's own type information (vtable 0x0074B064)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00597A60_Part14
{
    ~Class_00597A60_Part14();
    char m_Field00;
};

// The member at +0x1C: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00597A60_Part1C
{
    ~Class_00597A60_Part1C();
    char m_Field00;
};

// The member at +0x20: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00597A60_Part20
{
    ~Class_00597A60_Part20();
    char m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
};

class NISCharacterEffectTrack : public ::FightTrack
{
public:
    virtual ~NISCharacterEffectTrack();
    char m_pad04[0x10];
    ::Class_00597A60_Part14 m_Field14;      // +0x14
    char m_pad15[0x7];
    ::Class_00597A60_Part1C m_Field1C;      // +0x1C
    char m_pad1D[0x3];
    ::Class_00597A60_Part20 m_Field20;      // +0x20
};

NISCharacterEffectTrack::~NISCharacterEffectTrack()
{
}
