// verify: python portal/verify.py reports/to_submit/pc_0062D600.cpp --va 0x0062D600 --bin pc --match '??0VehicleDirtAccumulationProperties@'
// bin: pc
// va: 0x0062D600
// what: Sets up a new VehicleDirtAccumulationProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleDirtAccumulationProperties; class names are the game's own type information (vtable 0x00762944)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CCD50.
struct Class_004CCD50
{
    Class_004CCD50();
    int m_Field00;
};

class VehicleDirtAccumulationProperties : public ::ScriptObject
{
public:
    VehicleDirtAccumulationProperties(int a1, int a2);
    Class_004CCD50 m_Field20;      // +0x20
};

VehicleDirtAccumulationProperties::VehicleDirtAccumulationProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
