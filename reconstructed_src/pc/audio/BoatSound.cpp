// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/BoatSound.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] BoatSound::vfunc_12 (0x00481B60, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GlobalVehicleSound::vfunc_12 (0x00065430), which was matched first;
// its addresses and names were swapped for this function's.
// BoatSound::vfunc_12 (0x00481B60, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811D88;

class BoatSound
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

int BoatSound::vfunc_12()
{
    return DAT_00811D88;
}

// ============================================================================
// [VERIFIED] BoatSound::vfunc_03 (0x00481BA0, 61 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Ends a BoatSound (its destructor), then, when asked to, gives its memory back to the allocator its group of objects shares.
// ============================================================================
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

