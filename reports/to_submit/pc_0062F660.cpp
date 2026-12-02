// verify: python portal/verify.py reports/to_submit/pc_0062F660.cpp --va 0x0062F660 --bin pc --match '??1WheeledVehicleArtTemplate@'
// bin: pc
// va: 0x0062F660
// what: Destructor of WheeledVehicleArtTemplate: member destructors at +0x194 (0x004AC3E0), +0x170 (0x004AC3E0), +0x148 (0x004E4D30), then its base's destructor.
// unit: WheeledVehicleArtTemplate::~WheeledVehicleArtTemplate; the class names are the game's own type information (vtable 0x00762F2C)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004E4D30.
struct Class_004E4D30
{
    ~Class_004E4D30();
    char m_Field00;
};

// A member class without type information of its own, named for its destructor, 0x004AC3E0.
struct Class_004AC3E0
{
    ~Class_004AC3E0();
    char m_Field00;
};

class VehicleArtTemplate
{
public:
    virtual ~VehicleArtTemplate();        // 0x00629F10
};

class WheeledVehicleArtTemplate : public ::VehicleArtTemplate
{
public:
    virtual ~WheeledVehicleArtTemplate();
    char m_pad04[0x144];
    ::Class_004E4D30 m_Field148;      // +0x148
    char m_pad149[0x27];
    ::Class_004AC3E0 m_Field170;      // +0x170
    char m_pad171[0x23];
    ::Class_004AC3E0 m_Field194;      // +0x194
};

WheeledVehicleArtTemplate::~WheeledVehicleArtTemplate()
{
}
