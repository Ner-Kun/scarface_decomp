// verify: python portal/verify.py reports/to_submit/pc_0061C0C0.cpp --va 0x0061C0C0 --bin pc --match '??0BoatPitchClampProperties@'
// bin: pc
// va: 0x0061C0C0
// what: Sets up a new BoatPitchClampProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of BoatPitchClampProperties; class names are the game's own type information (vtable 0x0076003C)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004C4BB0.
struct Class_004C4BB0
{
    Class_004C4BB0();
    int m_Field00;
};

class BoatPitchClampProperties : public ::ScriptObject
{
public:
    BoatPitchClampProperties(int a1, int a2);
    Class_004C4BB0 m_Field20;      // +0x20
};

BoatPitchClampProperties::BoatPitchClampProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
