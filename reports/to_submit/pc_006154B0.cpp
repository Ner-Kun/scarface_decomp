// verify: python portal/verify.py reports/to_submit/pc_006154B0.cpp --va 0x006154B0 --bin pc --match '??1CharacterTunablesObject@'
// bin: pc
// va: 0x006154B0
// what: Destructor of CharacterTunablesObject: runs the destructor of the member at +0x20 (0x005E1BB0), then that of its base ScriptObject.
// unit: CharacterTunablesObject::~CharacterTunablesObject; the class names are the game's own type information (vtable 0x0075EDBC)
// tool: claude-fable-5-2

// The member at +0x20: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_006154B0_Part20
{
    ~Class_006154B0_Part20();
    char m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class CharacterTunablesObject : public ::ScriptObject
{
public:
    virtual ~CharacterTunablesObject();
    char m_pad04[0x1C];
    ::Class_006154B0_Part20 m_Field20;      // +0x20
};

CharacterTunablesObject::~CharacterTunablesObject()
{
}
