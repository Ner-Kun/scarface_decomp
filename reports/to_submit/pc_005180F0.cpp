// verify: python portal/verify.py reports/to_submit/pc_005180F0.cpp --va 0x005180F0 --bin pc --match '??1ActivityTemplate@'
// bin: pc
// va: 0x005180F0
// what: Compiler-written destructor of ActivityTemplate: member destructors at +0x34 (0x005E1BB0), +0x30 (0x005E1BB0), then that of its base GameSetObject.
// unit: ActivityTemplate::~ActivityTemplate; the class names are the game's own type information (vtable 0x00740E24)
// tool: claude-fable-5-2

// The member at +0x30: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_005180F0_Part30
{
    ~Class_005180F0_Part30();
    char m_Field00;
};

// The member at +0x34: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_005180F0_Part34
{
    ~Class_005180F0_Part34();
    char m_Field00;
};

class GameSetObject
{
public:
    virtual ~GameSetObject();        // 0x00442C20
};

class ActivityTemplate : public ::GameSetObject
{
public:
    ActivityTemplate();
    char m_pad04[0x2C];
    ::Class_005180F0_Part30 m_Field30;      // +0x30
    char m_pad31[0x3];
    ::Class_005180F0_Part34 m_Field34;      // +0x34
};

// The class declares no destructor, so the compiler writes the one at 0x005180F0 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
ActivityTemplate::ActivityTemplate()
{
}
