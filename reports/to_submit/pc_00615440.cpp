// verify: python portal/verify.py reports/to_submit/pc_00615440.cpp --va 0x00615440 --bin pc --match '??0CharacterTunablesObject@'
// bin: pc
// va: 0x00615440
// what: Sets up a new CharacterTunablesObject for the script system: the script object part from the two values given, then its block of settings at +0x20.
// unit: the constructor of CharacterTunablesObject; class names are the game's own type information (vtable 0x0075EDBC)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    ScriptObject(int a1, int a2);     // 0x00444D00
    virtual ~ScriptObject();          // 0x00445550
    char m_Pad04[0x1C];
};

// The settings the object holds. The class has no type information; it is named for its constructor, 0x0040E880.
struct Class_0040E880
{
    Class_0040E880();
    int m_Field00;
};

class CharacterTunablesObject : public ::ScriptObject
{
public:
    CharacterTunablesObject(int a1, int a2);
    Class_0040E880 m_Field20;      // +0x20
};

CharacterTunablesObject::CharacterTunablesObject(int a1, int a2) : ScriptObject(a1, a2)
{
}
