// verify: python portal/verify.py reports/to_submit/pc_0062D2B0.cpp --va 0x0062D2B0 --bin pc --match '??0VehicleParticleTriggerProperties@'
// bin: pc
// va: 0x0062D2B0
// what: Sets up a new VehicleParticleTriggerProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleParticleTriggerProperties; class names are the game's own type information (vtable 0x0076250C)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CF4E0.
struct Class_004CF4E0
{
    Class_004CF4E0();
    int m_Field00;
};

class VehicleParticleTriggerProperties : public ::ScriptObject
{
public:
    VehicleParticleTriggerProperties(int a1, int a2);
    Class_004CF4E0 m_Field20;      // +0x20
};

VehicleParticleTriggerProperties::VehicleParticleTriggerProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
