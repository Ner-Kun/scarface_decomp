// verify: python portal/verify.py reports/to_submit/pc_0062B7B0.cpp --va 0x0062B7B0 --bin pc --match '??1VehicleZoneMeshProperties@'
// bin: pc
// va: 0x0062B7B0
// what: Destructor of VehicleZoneMeshProperties: runs the destructor of the member at +0x20 (0x004CF490), then that of its base ScriptObject.
// unit: VehicleZoneMeshProperties::~VehicleZoneMeshProperties; the class names are the game's own type information (vtable 0x0076229C)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004CF490.
struct Class_004CF490
{
    ~Class_004CF490();
    char m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class VehicleZoneMeshProperties : public ::ScriptObject
{
public:
    virtual ~VehicleZoneMeshProperties();
    char m_pad04[0x1C];
    ::Class_004CF490 m_Field20;      // +0x20
};

VehicleZoneMeshProperties::~VehicleZoneMeshProperties()
{
}
