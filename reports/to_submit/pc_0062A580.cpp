// verify: python portal/verify.py reports/to_submit/pc_0062A580.cpp --va 0x0062A580 --bin pc --match '??0VehicleDamagePropagationProperties@'
// bin: pc
// va: 0x0062A580
// what: Sets up a new VehicleDamagePropagationProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleDamagePropagationProperties; class names are the game's own type information (vtable 0x00761564)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CFE80.
struct Class_004CFE80
{
    Class_004CFE80();
    int m_Field00;
};

class VehicleDamagePropagationProperties : public ::ScriptObject
{
public:
    VehicleDamagePropagationProperties(int a1, int a2);
    Class_004CFE80 m_Field20;      // +0x20
};

VehicleDamagePropagationProperties::VehicleDamagePropagationProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
