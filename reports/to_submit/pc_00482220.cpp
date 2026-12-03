// verify: python portal/verify.py reports/to_submit/pc_00482220.cpp --va 0x00482220 --bin pc --match '??_GStatePropSound@'
// bin: pc
// va: 0x00482220
// what: Ends a StatePropSound (its destructor), then, when asked to, gives its memory back to the allocator its group of objects shares.
// unit: the function the compiler writes for `delete` on a StatePropSound (vtable 0x00739050, slot 3); class name from the game's type information
// tool: claude-fable-5-2

struct Class_006EE890_First { int m_Field00; };
struct Class_006EE890_Second { int m_Field00; };
struct Class_00811D98 : Class_006EE890_First, Class_006EE890_Second { };

extern "C" Class_00811D98* DAT_00811D98;
extern "C" void __cdecl sub_006EE890(Class_006EE890_Second* allocator, void* block);

class StatePropSound
{
public:
    StatePropSound();
    // Blocks of this class go back to the allocator its group of objects shares.
    static void operator delete(void* block) { sub_006EE890(DAT_00811D98, block); }
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~StatePropSound();        // 0x00482260
};

// Nothing here is this constructor's code: defining it makes the compiler write the class's vtable, and with it the
// `delete` function that is matched.
StatePropSound::StatePropSound()
{
}
