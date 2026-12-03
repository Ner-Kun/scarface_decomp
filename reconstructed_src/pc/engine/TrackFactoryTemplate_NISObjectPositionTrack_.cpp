// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TrackFactoryTemplate_NISObjectPositionTrack_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::TrackFactoryTemplate<NISObjectPositionTrack>::vfunc_03 (0x00595840, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_00 (0x000653D0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::TrackFactoryTemplate<NISObjectPositionTrack>::vfunc_03 (0x00595840, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_00595860(void);

class NISObjectPositionTrack;

namespace fight { 
template <class T0> class TrackFactoryTemplate
{
public:
    virtual TrackFactoryTemplate<NISObjectPositionTrack>* vfunc_03(int a1);
};
}

template <> fight::TrackFactoryTemplate<NISObjectPositionTrack>* fight::TrackFactoryTemplate<NISObjectPositionTrack>::vfunc_03(int a1)
{
    sub_00595860();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] fight::TrackFactoryTemplate<NISObjectPositionTrack>::vfunc_07 (0x005958B0, 108 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Makes a new NISObjectPositionTrack for the fight system and gives it the name this factory is registered under.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005958B0.cpp --va 0x005958B0 --bin pc --match 'vfunc_07@?$TrackFactoryTemplate@VNISObjectPositionTrack@@@fight@@'
// bin: pc
// va: 0x005958B0
// what: Makes a new NISObjectPositionTrack for the fight system and gives it the name this factory is registered under.
// unit: fight::TrackFactoryTemplate<NISObjectPositionTrack>, the create slot (7); the class names are the game's own type information
// tool: claude-fable-5-2

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
extern "C" void __cdecl OperatorDelete(void* object);

class Class_00668370
{
public:
    Class_00668370* sub_00668370(int a1);
    int m_Field00; // +0x00
};

class NISObjectPositionTrack;

class NISObjectPositionTrack
{
public:
    // Its memory comes from the engine library's allocator (0x006E97D0, which hands on to the game's heap).
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    // The copy of this function the compiler keeps out of line is the five bytes at 0x006E9810; the
    // clean-up code for a constructor that fails calls it.
    static void operator delete(void* object) { OperatorDelete(object); }
    NISObjectPositionTrack();
    virtual void vfunc_00();
    int m_Field04;              // +0x04
    Class_00668370 m_Field08;   // +0x08: the name it goes by
    char m_Pad0C[0x1C];          // +0x0C: 0x28 bytes in all
};

namespace fight
{
template <class T0> class TrackFactoryTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual T0* vfunc_07();
    int m_Field04;              // +0x04
    Class_00668370 m_Field08;   // +0x08: the name the factory is registered under
};
}

template <> NISObjectPositionTrack* fight::TrackFactoryTemplate<NISObjectPositionTrack >::vfunc_07()
{
    NISObjectPositionTrack* made = new NISObjectPositionTrack;
    if (this) {
        made->m_Field08.sub_00668370((int)&m_Field08);
    }
    return made;
}

