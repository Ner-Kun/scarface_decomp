// verify: python portal/verify.py reports/to_submit/pc_0062F8D0.cpp --va 0x0062F8D0 --bin pc --match '??0WheeledVehicleCrashedPhysicsProperties@'
// bin: pc
// va: 0x0062F8D0
// what: Sets up a new WheeledVehicleCrashedPhysicsProperties for the script system: the script object part from two values, then its settings at +0x20.
// unit: the constructor of WheeledVehicleCrashedPhysicsProperties; class names are the game's own type information (vtable 0x00763094)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004E3FC0.
struct Class_004E3FC0
{
    Class_004E3FC0();
    int m_Field00;
};

class WheeledVehicleCrashedPhysicsProperties : public ::ScriptObject
{
public:
    WheeledVehicleCrashedPhysicsProperties(int a1, int a2);
    Class_004E3FC0 m_Field20;      // +0x20
};

WheeledVehicleCrashedPhysicsProperties::WheeledVehicleCrashedPhysicsProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
