// verify: python portal/verify.py reports/to_submit/pc_0062A800.cpp --va 0x0062A800 --bin pc --match '??0VehicleSimpleThrustProperties@'
// bin: pc
// va: 0x0062A800
// what: Sets up a new VehicleSimpleThrustProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleSimpleThrustProperties; class names are the game's own type information (vtable 0x0076175C)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CD3E0.
struct Class_004CD3E0
{
    Class_004CD3E0();
    int m_Field00;
};

class VehicleSimpleThrustProperties : public ::ScriptObject
{
public:
    VehicleSimpleThrustProperties(int a1, int a2);
    Class_004CD3E0 m_Field20;      // +0x20
};

VehicleSimpleThrustProperties::VehicleSimpleThrustProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
