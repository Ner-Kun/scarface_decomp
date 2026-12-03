// verify: python portal/verify.py reports/to_submit/pc_00629E90.cpp --va 0x00629E90 --bin pc --match '??0VehicleTargetingLocatorProperties@'
// bin: pc
// va: 0x00629E90
// what: Sets up a new VehicleTargetingLocatorProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleTargetingLocatorProperties; class names are the game's own type information (vtable 0x007613F4)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CCA10.
struct Class_004CCA10
{
    Class_004CCA10();
    int m_Field00;
};

class VehicleTargetingLocatorProperties : public ::ScriptObject
{
public:
    VehicleTargetingLocatorProperties(int a1, int a2);
    Class_004CCA10 m_Field20;      // +0x20
};

VehicleTargetingLocatorProperties::VehicleTargetingLocatorProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
