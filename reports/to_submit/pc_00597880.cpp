// verify: python portal/verify.py reports/to_submit/pc_00597880.cpp --va 0x00597880 --bin pc --match '??1NISVehiclePropertyTrack@'
// bin: pc
// va: 0x00597880
// what: Destructor of NISVehiclePropertyTrack: nothing of its own; runs the destructor of the member at +0x14 (0x005E1BB0), then the destructor of its base FightTrack.
// unit: NISVehiclePropertyTrack::~NISVehiclePropertyTrack; the class names are the game's own type information (vtable 0x0074AF54)
// tool: claude-fable-5-2

// The member at +0x14: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00597880_Part
{
    ~Class_00597880_Part();
    int m_Field00;
};

class FightTrack
{
public:
    virtual ~FightTrack();        // 0x00435D70
    char m_pad04[0x10];
};

class NISVehiclePropertyTrack : public ::FightTrack
{
public:
    virtual ~NISVehiclePropertyTrack();
    ::Class_00597880_Part m_Field14;      // +0x14
};

NISVehiclePropertyTrack::~NISVehiclePropertyTrack()
{
}
