// verify: python portal/verify.py reports/to_submit/pc_00615360.cpp --va 0x00615360 --bin pc --match '??1CharacterTemplate@'
// bin: pc
// va: 0x00615360
// what: Destructor of CharacterTemplate: runs the destructor of the member at +0x40 (0x005E1BB0), then that of its base StreamedTemplate.
// unit: CharacterTemplate::~CharacterTemplate; the class names are the game's own type information (vtable 0x0075ECCC)
// tool: claude-fable-5-2

// The member at +0x40: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00615360_Part40
{
    ~Class_00615360_Part40();
    char m_Field00;
};

class StreamedTemplate
{
public:
    virtual ~StreamedTemplate();        // 0x00447FB0
};

class CharacterTemplate : public ::StreamedTemplate
{
public:
    virtual ~CharacterTemplate();
    char m_pad04[0x3C];
    ::Class_00615360_Part40 m_Field40;      // +0x40
};

CharacterTemplate::~CharacterTemplate()
{
}
