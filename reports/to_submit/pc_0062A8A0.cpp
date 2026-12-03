// verify: python portal/verify.py reports/to_submit/pc_0062A8A0.cpp --va 0x0062A8A0 --bin pc --match '??0VehicleDestroyPhysicsProperties@'
// bin: pc
// va: 0x0062A8A0
// what: Sets up a new VehicleDestroyPhysicsProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleDestroyPhysicsProperties; class names are the game's own type information (vtable 0x007617D4)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CCB30.
struct Class_004CCB30
{
    Class_004CCB30();
    int m_Field00;
};

class VehicleDestroyPhysicsProperties : public ::ScriptObject
{
public:
    VehicleDestroyPhysicsProperties(int a1, int a2);
    Class_004CCB30 m_Field20;      // +0x20
};

VehicleDestroyPhysicsProperties::VehicleDestroyPhysicsProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
