// verify: python portal/verify.py reports/to_submit/pc_005E2C20.cpp --va 0x005E2C20 --bin pc --match '??1PauseMenuPageCredits@'
// bin: pc
// va: 0x005E2C20
// what: The destructor the compiler wrote for PauseMenuPageCredits: runs the destructor of the member at +0xA8 (0x005A2ED0), then that of its base PauseMenuPage.
// unit: PauseMenuPageCredits::~PauseMenuPageCredits; the class names are the game's own type information (vtable 0x00758184)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x005A2ED0.
struct Class_005A2ED0
{
    ~Class_005A2ED0();
    char m_Field00;
};

class PauseMenuPage
{
public:
    virtual ~PauseMenuPage();        // 0x005E1EF0
};

class PauseMenuPageCredits : public ::PauseMenuPage
{
public:
    PauseMenuPageCredits();
    char m_pad04[0xA4];
    ::Class_005A2ED0 m_FieldA8;      // +0xA8
};

// The class declares no destructor, so the compiler writes the one at 0x005E2C20 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
PauseMenuPageCredits::PauseMenuPageCredits()
{
}
