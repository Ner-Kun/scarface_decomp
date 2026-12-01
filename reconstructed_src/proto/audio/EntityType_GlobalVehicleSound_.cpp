// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/EntityType_GlobalVehicleSound_.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] om::EntityType<GlobalVehicleSound>::vfunc_03 (0x0005B490, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_03 (0x000653B0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<GlobalVehicleSound>::vfunc_03 (0x0005B490, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003F91CC[];

class GlobalVehicleSound;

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

template <> void* om::EntityType<GlobalVehicleSound>::vfunc_03()
{
    return DAT_003F91CC;
}

// ============================================================================
// [VERIFIED] om::EntityType<GlobalVehicleSound>::vfunc_02 (0x0005B4A0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_02 (0x000653C0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<GlobalVehicleSound>::vfunc_02 (0x0005B4A0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0044AED4;

class GlobalVehicleSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
};
}

template <> int om::EntityType<GlobalVehicleSound>::vfunc_02()
{
    return DAT_0044AED4;
}

// ============================================================================
// [VERIFIED] om::EntityType<GlobalVehicleSound>::vfunc_01 (0x0005B4B0, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_01 (0x000653F0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_0005B4B0.cpp --va 0x0005B4B0 --bin xb --match 'vfunc_01@?$EntityType@VGlobalVehicleSound@@@om@'
// bin: xb
// va: 0x0005B4B0
// what: Makes one object of this entity type: takes memory from the type's pool (0x2CF960), runs the base set-up (0x2CF800), sets the vtable; 0 if none.
// unit: twin of 0x0011E640 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003811CC[];   // the made object's vtable

// The pool this type's objects come from: its allocator part sits at +0x04.
struct Pool
{
    int m_Field00;
    int m_Allocator;             // +0x04
};

extern "C" Pool* DAT_0044AEA4;

// What is made (no layout known beyond what this function sets).
struct Made
{
    void sub_00293210(int a1);   // the base set-up
    int m_Field00;               // +0x00
};

extern "C" Made* __cdecl sub_00293590(int* allocator);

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
    Made* made = sub_00293590(DAT_0044AEA4 ? &DAT_0044AEA4->m_Allocator : 0);
    if (made) {
        made->sub_00293210(a1);
    made->m_Field00 = (int)DAT_003811CC;
        return made;
    }
    return 0;
}

}

// ============================================================================
// [VERIFIED] om::EntityType<GlobalVehicleSound>::vfunc_00 (0x00294F00, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_00 (0x000653D0), which was matched first;
// its addresses and names were swapped for this function's.
// om::EntityType<GlobalVehicleSound>::vfunc_00 (0x00294F00, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_00292E40(void);

class GlobalVehicleSound;

namespace om { 
template <class T0> class EntityType
{
public:
    virtual EntityType<GlobalVehicleSound>* vfunc_00(int a1);
};
}

template <> om::EntityType<GlobalVehicleSound>* om::EntityType<GlobalVehicleSound>::vfunc_00(int a1)
{
    sub_00292E40();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

