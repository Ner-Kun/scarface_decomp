// verify: python portal/verify.py reports/to_submit/pc_004819D0.cpp --va 0x004819D0 --bin pc --match '??1CarSound@'
// bin: pc
// va: 0x004819D0
// what: Compiler-written destructor of CarSound: member destructors at +0x40 (0x006EBBD0), +0x34 (0x006EBBD0), +0x28 (0x006EBBD0), then that of its base om::Entity.
// unit: CarSound::~CarSound; the class names are the game's own type information (vtable 0x00738F0C)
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

class CarSound : public ::om::Entity
{
public:
    CarSound();
    char m_pad04[0x24];
    ::Class_006EBBD0 m_Field28;      // +0x28
    char m_pad29[0xB];
    ::Class_006EBBD0 m_Field34;      // +0x34
    char m_pad35[0xB];
    ::Class_006EBBD0 m_Field40;      // +0x40
};

// The class declares no destructor, so the compiler writes the one at 0x004819D0 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
CarSound::CarSound()
{
}
