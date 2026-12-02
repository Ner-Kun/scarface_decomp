// verify: python portal/verify.py reports/to_submit/pc_00598860.cpp --va 0x00598860 --bin pc --match '??1NISCharacterAnimationTrack@'
// bin: pc
// va: 0x00598860
// what: Destructor of NISCharacterAnimationTrack: runs the destructors of the members at +0x18 (0x005E1BB0), +0x14 (0x005E1BB0), then that of its base FightTrack.
// unit: NISCharacterAnimationTrack::~NISCharacterAnimationTrack; the class names are the game's own type information (vtable 0x0074B6C4)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598860_Part14
{
    ~Class_00598860_Part14();
    char m_Field00;
};

// The member at +0x18: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598860_Part18
{
    ~Class_00598860_Part18();
    char m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
};

class NISCharacterAnimationTrack : public ::FightTrack
{
public:
    virtual ~NISCharacterAnimationTrack();
    char m_pad04[0x10];
    ::Class_00598860_Part14 m_Field14;      // +0x14
    char m_pad15[0x3];
    ::Class_00598860_Part18 m_Field18;      // +0x18
};

NISCharacterAnimationTrack::~NISCharacterAnimationTrack()
{
}
