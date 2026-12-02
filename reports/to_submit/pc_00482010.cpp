// verify: python portal/verify.py reports/to_submit/pc_00482010.cpp --va 0x00482010 --bin pc --match '??1FeHudSound@'
// bin: pc
// va: 0x00482010
// what: Compiler-written destructor of FeHudSound: runs the destructors of the members at +0x34 (0x006EBBD0), +0x28 (0x006EBBD0), then that of its base om::Entity.
// unit: FeHudSound::~FeHudSound; the class names are the game's own type information (vtable 0x00739004)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x006EBBD0.
struct Class_006EBBD0
{
    ~Class_006EBBD0();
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

class FeHudSound : public ::om::Entity
{
public:
    FeHudSound();
    char m_pad04[0x24];
    ::Class_006EBBD0 m_Field28;      // +0x28
    char m_pad29[0xB];
    ::Class_006EBBD0 m_Field34;      // +0x34
};

// The class declares no destructor, so the compiler writes the one at 0x00482010 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
FeHudSound::FeHudSound()
{
}
