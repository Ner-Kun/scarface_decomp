// verify: python portal/verify.py reports/to_submit/pc_006EED30.cpp --va 0x006EED30 --bin pc --match '??_GClip@'
// bin: pc
// va: 0x006EED30
// what: Ends a audio::Clip (its destructor), then, when asked to, gives its memory back to the allocator its group of objects shares.
// unit: the function the compiler writes for `delete` on a audio::Clip (vtable 0x00772770, slot 3); class name from the game's type information
// tool: claude-fable-5-2

struct Class_006EE890_First { int m_Field00; };
struct Class_006EE890_Second { int m_Field00; };
struct Class_0085CED0 : Class_006EE890_First, Class_006EE890_Second { };

extern "C" Class_0085CED0* DAT_0085CED0;
extern "C" void __cdecl sub_006EE890(Class_006EE890_Second* allocator, void* block);

namespace audio
{
class Clip
{
public:
    Clip();
    // Blocks of this class go back to the allocator its group of objects shares.
    static void operator delete(void* block) { sub_006EE890(DAT_0085CED0, block); }
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~Clip();        // 0x006F2F00
};
}

// Nothing here is this constructor's code: defining it makes the compiler write the class's vtable, and with it the
// `delete` function that is matched.
audio::Clip::Clip()
{
}
