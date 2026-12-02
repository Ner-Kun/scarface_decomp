// verify: python portal/verify.py reports/to_submit/pc_0062A520.cpp --va 0x0062A520 --bin pc --match '??1VehicleDamageTransmitProperties@'
// bin: pc
// va: 0x0062A520
// what: Destructor of VehicleDamageTransmitProperties: runs the destructor of the member at +0x20 (0x005E1BB0), then that of its base ScriptObject.
// unit: VehicleDamageTransmitProperties::~VehicleDamageTransmitProperties; the class names are the game's own type information (vtable 0x007614EC)
// tool: claude-fable-5-2

// The member at +0x20: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0062A520_Part20
{
    ~Class_0062A520_Part20();
    char m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class VehicleDamageTransmitProperties : public ::ScriptObject
{
public:
    virtual ~VehicleDamageTransmitProperties();
    char m_pad04[0x1C];
    ::Class_0062A520_Part20 m_Field20;      // +0x20
};

VehicleDamageTransmitProperties::~VehicleDamageTransmitProperties()
{
}
