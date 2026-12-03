// verify: python portal/verify.py reports/to_submit/pc_00482480.cpp --va 0x00482480 --bin pc --match '??_GFirearmSound@'
// bin: pc
// va: 0x00482480
// what: Ends a FirearmSound (its destructor), then, when asked to, gives its memory back to the allocator its group of objects shares.
// unit: the function the compiler writes for `delete` on a FirearmSound (vtable 0x0073909C, slot 3); class name from the game's type information
// tool: claude-fable-5-2

struct Class_006EE890_First { int m_Field00; };
struct Class_006EE890_Second { int m_Field00; };
struct Class_00811D9C : Class_006EE890_First, Class_006EE890_Second { };

extern "C" Class_00811D9C* DAT_00811D9C;
extern "C" void __cdecl sub_006EE890(Class_006EE890_Second* allocator, void* block);

class FirearmSound
{
public:
    FirearmSound();
    // Blocks of this class go back to the allocator its group of objects shares.
    static void operator delete(void* block) { sub_006EE890(DAT_00811D9C, block); }
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~FirearmSound();        // 0x004824C0
};

// Nothing here is this constructor's code: defining it makes the compiler write the class's vtable, and with it the
// `delete` function that is matched.
FirearmSound::FirearmSound()
{
}
