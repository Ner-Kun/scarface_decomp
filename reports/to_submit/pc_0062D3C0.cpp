// verify: python portal/verify.py reports/to_submit/pc_0062D3C0.cpp --va 0x0062D3C0 --bin pc --match '??0VehicleKamikazeProperties@'
// bin: pc
// va: 0x0062D3C0
// what: Sets up a new VehicleKamikazeProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of VehicleKamikazeProperties; class names are the game's own type information (vtable 0x007625FC)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004CC9D0.
struct Class_004CC9D0
{
    Class_004CC9D0();
    int m_Field00;
};

class VehicleKamikazeProperties : public ::ScriptObject
{
public:
    VehicleKamikazeProperties(int a1, int a2);
    Class_004CC9D0 m_Field20;      // +0x20
};

VehicleKamikazeProperties::VehicleKamikazeProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
