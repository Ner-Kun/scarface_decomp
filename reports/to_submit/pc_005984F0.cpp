// verify: python portal/verify.py reports/to_submit/pc_005984F0.cpp --va 0x005984F0 --bin pc --match '??1NISVehicleAnimationTrack@'
// bin: pc
// va: 0x005984F0
// what: Destructor of NISVehicleAnimationTrack: runs the destructors of the members at +0x18 (0x005E1BB0), +0x14 (0x005E1BB0), then that of its base FightTrack.
// unit: NISVehicleAnimationTrack::~NISVehicleAnimationTrack; the class names are the game's own type information (vtable 0x0074B52C)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_005984F0_Part14
{
    ~Class_005984F0_Part14();
    char m_Field00;
};

// The member at +0x18: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_005984F0_Part18
{
    ~Class_005984F0_Part18();
    char m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
};

class NISVehicleAnimationTrack : public ::FightTrack
{
public:
    virtual ~NISVehicleAnimationTrack();
    char m_pad04[0x10];
    ::Class_005984F0_Part14 m_Field14;      // +0x14
    char m_pad15[0x3];
    ::Class_005984F0_Part18 m_Field18;      // +0x18
};

NISVehicleAnimationTrack::~NISVehicleAnimationTrack()
{
}
