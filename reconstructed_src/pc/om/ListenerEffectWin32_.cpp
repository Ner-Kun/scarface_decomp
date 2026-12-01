// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, om/ListenerEffectWin32_.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::MetaType<audio::ListenerEffectWin32>::vfunc_00 (0x006F6710, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::MetaType<audio::SeqEvent>::vfunc_00 (0x002D0EA0), which was matched first;
// its addresses and names were swapped for this function's.
// om::MetaType<audio::ListenerEffectWin32>::vfunc_00 (0x006F6710, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00772E90[];
extern "C" void __cdecl sub_006EC7B0(int);
extern "C" void __cdecl sub_006ECB50(void);

namespace audio { class ListenerEffectWin32; }

namespace om { 
template <class T0> class MetaType
{
public:
    virtual MetaType<audio::ListenerEffectWin32>* vfunc_00(int a1);
};
}

template <> om::MetaType<audio::ListenerEffectWin32>* om::MetaType<audio::ListenerEffectWin32>::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00772E90;
    sub_006ECB50();
    if (a1 & 1) {
        sub_006EC7B0((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] om::EntityType<audio::ListenerEffectWin32>::vfunc_03 (0x006F67B0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<audio::Mix>::vfunc_03 (0x002D0FD0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<audio::ListenerEffectWin32>::vfunc_03 (0x006F67B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C5AF8[];

namespace audio { class ListenerEffectWin32; }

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

template <> void* om::EntityType<audio::ListenerEffectWin32>::vfunc_03()
{
    return DAT_007C5AF8;
}

// ============================================================================
// [VERIFIED] om::EntityType<audio::ListenerEffectWin32>::vfunc_02 (0x006F67C0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<audio::Mix>::vfunc_02 (0x002D0FE0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<audio::ListenerEffectWin32>::vfunc_02 (0x006F67C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0085D4EC;

namespace audio { class ListenerEffectWin32; }

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};
}

template <> int om::EntityType<audio::ListenerEffectWin32>::vfunc_02()
{
    return DAT_0085D4EC;
}

// ============================================================================
// [VERIFIED] om::EntityType<audio::ListenerEffectWin32>::vfunc_01 (0x006F67F0, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Makes one object of this entity type: takes memory from the type's pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006F67F0.cpp --va 0x006F67F0 --bin pc --match 'vfunc_01@?$EntityType@VGlobalVehicleSound@@@om@'
// bin: pc
// va: 0x006F67F0
// what: Makes one object of this entity type: takes memory from the type's pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.
// how: twin
// unit: same source as xb 0x000653F0 (xb_000653F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_00772EB4[];   // the made object's vtable

// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_00811DAC;

// What is made (no layout known beyond what this function sets).
struct Made
{
    void sub_006ED3E0(int a1);   // the base set-up
    int m_Field00;               // +0x00
};

extern "C" Made* __cdecl sub_006EE870(int* allocator);

class GlobalVehicleSound;

namespace om {

template <class T> class EntityType
{
public:
    virtual void vfunc_00();
    virtual Made* vfunc_01(int a1);
};

template <> Made* EntityType<GlobalVehicleSound>::vfunc_01(int a1)
{
    Made* made = sub_006EE870(DAT_00811DAC ? &DAT_00811DAC->m_Allocator : 0);
    if (made) {
        made->sub_006ED3E0(a1);
    made->m_Field00 = (int)DAT_00772EB4;
        return made;
    }
    return 0;
}

}

