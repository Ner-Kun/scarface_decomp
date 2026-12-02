// verify: python portal/verify.py reports/to_submit/pc_00483080.cpp --va 0x00483080 --bin pc --match '??1SoundDialogueText@'
// bin: pc
// va: 0x00483080
// what: The destructor the compiler wrote for SoundDialogueText: runs the destructor of the member at +0x28 (0x0055C110), then that of its base om::Entity.
// unit: SoundDialogueText::~SoundDialogueText; the class names are the game's own type information (vtable 0x00739190)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x0055C110.
struct Class_0055C110
{
    ~Class_0055C110();
    char m_Field00;
};

namespace om
{
class Entity
{
public:
    virtual ~Entity();        // 0x006ED0C0
};
}

class SoundDialogueText : public ::om::Entity
{
public:
    SoundDialogueText();
    char m_pad04[0x24];
    ::Class_0055C110 m_Field28;      // +0x28
};

// The class declares no destructor, so the compiler writes the one at 0x00483080 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
SoundDialogueText::SoundDialogueText()
{
}
