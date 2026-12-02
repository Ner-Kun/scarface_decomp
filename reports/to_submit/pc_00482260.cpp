// verify: python portal/verify.py reports/to_submit/pc_00482260.cpp --va 0x00482260 --bin pc --match '??1StatePropSound@'
// bin: pc
// va: 0x00482260
// what: Destructor of StatePropSound: member destructors at +0x40 (0x006EBBD0), +0x34 (0x006EBBD0), +0x28 (0x006EBBD0), then that of its base om::Entity.
// unit: StatePropSound::~StatePropSound; the class names are the game's own type information (vtable 0x00739050)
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

class StatePropSound : public ::om::Entity
{
public:
    virtual ~StatePropSound();
    char m_pad04[0x24];
    ::Class_006EBBD0 m_Field28;      // +0x28
    char m_pad29[0xB];
    ::Class_006EBBD0 m_Field34;      // +0x34
    char m_pad35[0xB];
    ::Class_006EBBD0 m_Field40;      // +0x40
};

StatePropSound::~StatePropSound()
{
}
