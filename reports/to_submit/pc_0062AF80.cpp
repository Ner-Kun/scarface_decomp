// verify: python portal/verify.py reports/to_submit/pc_0062AF80.cpp --va 0x0062AF80 --bin pc --match '??1VehiclePropellerTemplate@'
// bin: pc
// va: 0x0062AF80
// what: Destructor of VehiclePropellerTemplate: member destructors at +0x24 (0x004AC540) (declared in its base VehicleBehaviourTemplate), then its base's destructor.
// unit: VehiclePropellerTemplate::~VehiclePropellerTemplate; the class names are the game's own type information (vtable 0x00761B14)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004AC540.
struct Class_004AC540
{
    ~Class_004AC540();
    char m_Field00;
};

class Template
{
public:
    virtual ~Template();        // 0x00619F60
};

class VehicleBehaviourTemplate : public ::Template
{
public:
    char m_pad04[0x20];
    ::Class_004AC540 m_Field24;      // +0x24
};

class VehiclePropellerTemplate : public ::VehicleBehaviourTemplate
{
public:
    virtual ~VehiclePropellerTemplate();
};

VehiclePropellerTemplate::~VehiclePropellerTemplate()
{
}
