// verify: python portal/verify.py reports/to_submit/pc_00598610.cpp --va 0x00598610 --bin pc --match '??1NISActivateVehicleTrack@'
// bin: pc
// va: 0x00598610
// what: Destructor of NISActivateVehicleTrack: nothing of its own; runs the destructor of the member at +0x14 (0x005E1BB0), then the destructor of its base FightTrack.
// unit: NISActivateVehicleTrack::~NISActivateVehicleTrack; the class names are the game's own type information (vtable 0x0074B5B4)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00598610_Part
{
    ~Class_00598610_Part();
    int m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
    char m_pad04[0x10];
};

class NISActivateVehicleTrack : public ::FightTrack
{
public:
    virtual ~NISActivateVehicleTrack();
    ::Class_00598610_Part m_Field14;      // +0x14
};

NISActivateVehicleTrack::~NISActivateVehicleTrack()
{
}
