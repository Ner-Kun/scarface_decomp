// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, om/Clip_.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::MetaType<audio::Clip>::vfunc_00 (0x002D0F00, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: om::MetaType<audio::Clip>'s deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as om::MetaType<audio::SeqEvent>::vfunc_00 (0x002D0EA0), which was matched first;
// its addresses and names were swapped for this function's.
// om::MetaType<audio::Clip>::vfunc_00 (0x002D0F00, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003DFE80[];
extern "C" void __cdecl sub_002CEBD0(int);
extern "C" void __cdecl sub_002CEF70(void);

namespace audio { class Clip; }

namespace om { 
template <class T0> class MetaType
{
public:
    virtual MetaType<audio::Clip>* vfunc_00(int a1);
};
}

template <> om::MetaType<audio::Clip>* om::MetaType<audio::Clip>::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003DFE80;
    sub_002CEF70();
    if (a1 & 1) {
        sub_002CEBD0((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] om::EntityType<audio::Clip>::vfunc_03 (0x002D1090, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<audio::Mix>::vfunc_03 (0x002D0FD0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<audio::Clip>::vfunc_03 (0x002D1090, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00422A90[];

namespace audio { class Clip; }

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void* vfunc_03();
};
}

template <> void* om::EntityType<audio::Clip>::vfunc_03()
{
    return DAT_00422A90;
}

// ============================================================================
// [VERIFIED] om::EntityType<audio::Clip>::vfunc_02 (0x002D10A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<audio::Mix>::vfunc_02 (0x002D0FE0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<audio::Clip>::vfunc_02 (0x002D10A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_004BFF68;

namespace audio { class Clip; }

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};
}

template <> int om::EntityType<audio::Clip>::vfunc_02()
{
    return DAT_004BFF68;
}

// ============================================================================
// [VERIFIED] om::EntityType<audio::Clip>::vfunc_01 (0x002D10B0, 69 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as om::EntityType<audio::Clip>::vfunc_01 (PC 0x006EECD0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_002D10B0.cpp --va 0x002D10B0 --bin pc --match 'vfunc_01@?$EntityType@VClip@audio@@@om@'
// bin: pc
// va: 0x002D10B0
// what: Makes one object of this entity type: takes memory from the type's pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.
// how: twin
// unit: byte twin of xb 0x002D10B0 (xb_002D10B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_003DFEC8[];   // the made object's vtable

// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_004BFF58;

// What is made (no layout known beyond what this function sets).
struct Made
{
    void sub_002CF800(int a1);   // the base set-up
    int m_Field00;               // +0x00
    char m_pad04[0x24];
    int m_Field28;   // +0x28
};

extern "C" Made* __cdecl sub_002CF960(int* allocator);

namespace audio { class Clip; }

namespace om {

template <class T> class EntityType
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01(int a1);
};

template <> Made* EntityType<audio::Clip>::vfunc_01(int a1)
{
    Made* made = sub_002CF960(DAT_004BFF58 ? &DAT_004BFF58->m_Allocator : 0);
    if (made) {
        made->sub_002CF800(a1);
    made->m_Field00 = (int)DAT_003DFEC8;
    made->m_Field28 = 0;
        return made;
    }
    return 0;
}

}

