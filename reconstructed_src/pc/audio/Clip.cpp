// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/Clip.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::Clip::vfunc_12 (0x006EED20, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::MemoryAllocatorMalloc::vfunc_12 (0x0028D100), which was matched first;
// its addresses and names were swapped for this function's.
// audio::Clip::vfunc_12 (0x006EED20, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0085CED0;

namespace audio {

class Clip
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual int vfunc_12();
};

int Clip::vfunc_12()
{
    return DAT_0085CED0;
}

}

// ============================================================================
// [VERIFIED] audio::Clip::vfunc_03 (0x006EED30, 61 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Ends a audio::Clip (its destructor), then, when asked to, gives its memory back to the allocator its group of objects shares.
// ============================================================================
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

