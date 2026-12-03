// verify: python portal/verify.py reports/to_submit/pc_0062D460.cpp --va 0x0062D460 --bin pc --match '??0VehicleDamageScaleProperties@'
// bin: pc
// va: 0x0062D460
// what: Sets up a new VehicleDamageScaleProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleDamageScaleProperties; class names are the game's own type information (vtable 0x00762674)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CCA90.
struct Class_004CCA90
{
    Class_004CCA90();
    int m_Field00;
};

class VehicleDamageScaleProperties : public ::ScriptObject
{
public:
    VehicleDamageScaleProperties(int a1, int a2);
    Class_004CCA90 m_Field20;      // +0x20
};

VehicleDamageScaleProperties::VehicleDamageScaleProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
