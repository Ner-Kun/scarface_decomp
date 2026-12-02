// verify: python portal/verify.py reports/to_submit/pc_0062D350.cpp --va 0x0062D350 --bin pc --match '??1VehicleDamageEffectProperties@'
// bin: pc
// va: 0x0062D350
// what: Destructor of VehicleDamageEffectProperties: runs the destructor of the member at +0x58 (0x005E1BB0), then that of its base ScriptObject.
// unit: VehicleDamageEffectProperties::~VehicleDamageEffectProperties; the class names are the game's own type information (vtable 0x00762584)
// tool: claude-fable-5-2

// The member at +0x58: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0062D350_Part58
{
    ~Class_0062D350_Part58();
    char m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class VehicleDamageEffectProperties : public ::ScriptObject
{
public:
    virtual ~VehicleDamageEffectProperties();
    char m_pad04[0x54];
    ::Class_0062D350_Part58 m_Field58;      // +0x58
};

VehicleDamageEffectProperties::~VehicleDamageEffectProperties()
{
}
