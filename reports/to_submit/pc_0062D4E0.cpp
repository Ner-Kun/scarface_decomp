// verify: python portal/verify.py reports/to_submit/pc_0062D4E0.cpp --va 0x0062D4E0 --bin pc --match '??0VehicleCollisionImpulseScaleProperties@'
// bin: pc
// va: 0x0062D4E0
// what: Sets up a new VehicleCollisionImpulseScaleProperties for the script system: the script object part from two values, then its settings at +0x20.
// unit: the constructor of VehicleCollisionImpulseScaleProperties; class names are the game's own type information (vtable 0x007626EC)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CF510.
struct Class_004CF510
{
    Class_004CF510();
    int m_Field00;
};

class VehicleCollisionImpulseScaleProperties : public ::ScriptObject
{
public:
    VehicleCollisionImpulseScaleProperties(int a1, int a2);
    Class_004CF510 m_Field20;      // +0x20
};

VehicleCollisionImpulseScaleProperties::VehicleCollisionImpulseScaleProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
