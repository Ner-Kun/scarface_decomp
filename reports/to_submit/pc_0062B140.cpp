// verify: python portal/verify.py reports/to_submit/pc_0062B140.cpp --va 0x0062B140 --bin pc --match '??0VehicleFlappingPhysicsProperties@'
// bin: pc
// va: 0x0062B140
// what: Sets up a new VehicleFlappingPhysicsProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleFlappingPhysicsProperties; class names are the game's own type information (vtable 0x00761C24)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CD8C0.
struct Class_004CD8C0
{
    Class_004CD8C0();
    int m_Field00;
};

class VehicleFlappingPhysicsProperties : public ::ScriptObject
{
public:
    VehicleFlappingPhysicsProperties(int a1, int a2);
    Class_004CD8C0 m_Field20;      // +0x20
};

VehicleFlappingPhysicsProperties::VehicleFlappingPhysicsProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
