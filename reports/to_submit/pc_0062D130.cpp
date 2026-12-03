// verify: python portal/verify.py reports/to_submit/pc_0062D130.cpp --va 0x0062D130 --bin pc --match '??0VehicleControllerTemplate@'
// bin: pc
// va: 0x0062D130
// what: Sets up a new VehicleControllerTemplate for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleControllerTemplate; class names are the game's own type information (vtable 0x007623A4)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CC630.
struct Class_004CC630
{
    Class_004CC630();
    int m_Field00;
};

class VehicleControllerTemplate : public ::ScriptObject
{
public:
    VehicleControllerTemplate(int a1, int a2);
    Class_004CC630 m_Field20;      // +0x20
};

VehicleControllerTemplate::VehicleControllerTemplate(int a1, int a2) : ScriptObject(a1, a2)
{
}
