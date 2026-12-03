// verify: python portal/verify.py reports/to_submit/pc_0062B610.cpp --va 0x0062B610 --bin pc --match '??0VehicleZoneDamageProperties@'
// bin: pc
// va: 0x0062B610
// what: Sets up a new VehicleZoneDamageProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleZoneDamageProperties; class names are the game's own type information (vtable 0x00761FB4)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004C98B0.
struct Class_004C98B0
{
    Class_004C98B0();
    int m_Field00;
};

class VehicleZoneDamageProperties : public ::ScriptObject
{
public:
    VehicleZoneDamageProperties(int a1, int a2);
    Class_004C98B0 m_Field20;      // +0x20
};

VehicleZoneDamageProperties::VehicleZoneDamageProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
