// verify: python portal/verify.py reports/to_submit/pc_0062F840.cpp --va 0x0062F840 --bin pc --match '??0WheelPlayerControlProperties@'
// bin: pc
// va: 0x0062F840
// what: Sets up a new WheelPlayerControlProperties for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of WheelPlayerControlProperties; class names are the game's own type information (vtable 0x0076301C)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x004E5780.
struct Class_004E5780
{
    Class_004E5780();
    int m_Field00;
};

class WheelPlayerControlProperties : public ::ScriptObject
{
public:
    WheelPlayerControlProperties(int a1, int a2);
    Class_004E5780 m_Field20;      // +0x20
};

WheelPlayerControlProperties::WheelPlayerControlProperties(int a1, int a2) : ScriptObject(a1, a2)
{
}
