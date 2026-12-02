// verify: python portal/verify.py reports/to_submit/pc_0062B330.cpp --va 0x0062B330 --bin pc --match '??1VehicleSirenTemplate@'
// bin: pc
// va: 0x0062B330
// what: Destructor of VehicleSirenTemplate: member destructors at +0x24 (0x004AC540) (declared in its base VehicleBehaviourTemplate), then that of its base Template.
// unit: VehicleSirenTemplate::~VehicleSirenTemplate; the class names are the game's own type information (vtable 0x00761E1C)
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

class VehicleSirenTemplate : public ::VehicleBehaviourTemplate
{
public:
    virtual ~VehicleSirenTemplate();
};

VehicleSirenTemplate::~VehicleSirenTemplate()
{
}
