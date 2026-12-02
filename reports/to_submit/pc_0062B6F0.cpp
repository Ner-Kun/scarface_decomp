// verify: python portal/verify.py reports/to_submit/pc_0062B6F0.cpp --va 0x0062B6F0 --bin pc --match '??1VehicleZoneProperties@'
// bin: pc
// va: 0x0062B6F0
// what: Destructor of VehicleZoneProperties: runs the destructor of the member at +0x20 (0x004CC8D0), then that of its base ScriptObject.
// unit: VehicleZoneProperties::~VehicleZoneProperties; the class names are the game's own type information (vtable 0x0076211C)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004CC8D0.
struct Class_004CC8D0
{
    ~Class_004CC8D0();
    char m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class VehicleZoneProperties : public ::ScriptObject
{
public:
    virtual ~VehicleZoneProperties();
    char m_pad04[0x1C];
    ::Class_004CC8D0 m_Field20;      // +0x20
};

VehicleZoneProperties::~VehicleZoneProperties()
{
}
