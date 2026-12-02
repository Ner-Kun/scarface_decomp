// verify: python portal/verify.py reports/to_submit/pc_00481D80.cpp --va 0x00481D80 --bin pc --match '??1BoatSound@'
// bin: pc
// va: 0x00481D80
// what: The destructor the compiler wrote for BoatSound: runs the destructor of the member at +0x28 (0x006EBBD0), then that of its base om::Entity.
// unit: BoatSound::~BoatSound; the class names are the game's own type information (vtable 0x00738F58)
// tool: claude-fable-5-2

// The linker kept one copy of this destructor for several classes whose destructors are the same code:
// BoatSound, PlaneSound. It is written here for the first.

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

class BoatSound : public ::om::Entity
{
public:
    BoatSound();
    char m_pad04[0x24];
    ::Class_006EBBD0 m_Field28;      // +0x28
};

// No class here declares a destructor, so the compiler writes the one at 0x00481D80 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
BoatSound::BoatSound()
{
}
