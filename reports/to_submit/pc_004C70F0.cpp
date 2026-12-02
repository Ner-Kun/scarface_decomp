// verify: python portal/verify.py reports/to_submit/pc_004C70F0.cpp --va 0x004C70F0 --bin pc --match '??1BoatLocomotion@'
// bin: pc
// va: 0x004C70F0
// what: Destructor of BoatLocomotion: runs the destructor of the member at +0x0C (0x004DF510), then that of its base VehicleLocomotion.
// unit: BoatLocomotion::~BoatLocomotion; the class names are the game's own type information (vtable 0x0073C4F8)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004DF510.
struct Class_004DF510
{
    ~Class_004DF510();
    char m_Field00;
};

class VehicleLocomotion
{
public:
    virtual ~VehicleLocomotion();        // 0x004D6A70
};

class BoatLocomotion : public ::VehicleLocomotion
{
public:
    virtual ~BoatLocomotion();
    char m_pad04[0x8];
    ::Class_004DF510 m_Field0C;      // +0x0C
};

BoatLocomotion::~BoatLocomotion()
{
}
