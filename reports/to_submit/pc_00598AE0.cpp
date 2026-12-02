// verify: python portal/verify.py reports/to_submit/pc_00598AE0.cpp --va 0x00598AE0 --bin pc --match '??1NISExpAnimationTrack@'
// bin: pc
// va: 0x00598AE0
// what: Destructor of NISExpAnimationTrack: member destructors at +0x1C (0x005E1BB0), +0x18 (0x005E1BB0), +0x14 (0x005E1BB0), then that of its base FightTrack.
// unit: NISExpAnimationTrack::~NISExpAnimationTrack; the class names are the game's own type information (vtable 0x0074B7D4)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598AE0_Part14
{
    ~Class_00598AE0_Part14();
    char m_Field00;
};

// The member at +0x18: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598AE0_Part18
{
    ~Class_00598AE0_Part18();
    char m_Field00;
};

// The member at +0x1C: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598AE0_Part1C
{
    ~Class_00598AE0_Part1C();
    char m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
};

class NISExpAnimationTrack : public ::FightTrack
{
public:
    virtual ~NISExpAnimationTrack();
    char m_pad04[0x10];
    ::Class_00598AE0_Part14 m_Field14;      // +0x14
    char m_pad15[0x3];
    ::Class_00598AE0_Part18 m_Field18;      // +0x18
    char m_pad19[0x3];
    ::Class_00598AE0_Part1C m_Field1C;      // +0x1C
};

NISExpAnimationTrack::~NISExpAnimationTrack()
{
}
