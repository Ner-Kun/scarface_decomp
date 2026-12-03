// verify: python portal/verify.py reports/to_submit/pc_00481BA0.cpp --va 0x00481BA0 --bin pc --match '??_GBoatSound@'
// bin: pc
// va: 0x00481BA0
// what: Ends a BoatSound (its destructor), then, when asked to, gives its memory back to the allocator its group of objects shares.
// unit: the function the compiler writes for `delete` on a BoatSound (vtable 0x00738F58, slot 3); class name from the game's type information
// tool: claude-fable-5-2

struct Class_006EE890_First { int m_Field00; };
struct Class_006EE890_Second { int m_Field00; };
struct Class_00811D88 : Class_006EE890_First, Class_006EE890_Second { };

extern "C" Class_00811D88* DAT_00811D88;
extern "C" void __cdecl sub_006EE890(Class_006EE890_Second* allocator, void* block);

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
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~Entity();        // 0x006ED0C0
};
}

class BoatSound : public ::om::Entity
{
public:
    BoatSound();
    // Blocks of this class go back to the allocator its group of objects shares.
    static void operator delete(void* block) { sub_006EE890(DAT_00811D88, block); }
    char m_pad04[0x24];
    ::Class_006EBBD0 m_Field28;      // +0x28
};

// No class here declares a destructor: the compiler writes it (0x00481D80, matched on its own).
// Nothing here is this constructor's code: defining it makes the compiler write the class's vtable, and with it the
// `delete` function that is matched.
BoatSound::BoatSound()
{
}
