// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ConditionFactoryTemplate_MeleeAttackDirectionCondition_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::ConditionFactoryTemplate<MeleeAttackDirectionCondition>::vfunc_03 (0x00411FF0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as om::EntityType<GlobalVehicleSound>::vfunc_00 (0x000653D0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ConditionFactoryTemplate<MeleeAttackDirectionCondition>::vfunc_03 (0x00411FF0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006E9810(int);
extern "C" void __cdecl sub_00412010(void);

class MeleeAttackDirectionCondition;

namespace fight { 
template <class T0> class ConditionFactoryTemplate
{
public:
    virtual ConditionFactoryTemplate<MeleeAttackDirectionCondition>* vfunc_03(int a1);
};
}

template <> fight::ConditionFactoryTemplate<MeleeAttackDirectionCondition>* fight::ConditionFactoryTemplate<MeleeAttackDirectionCondition>::vfunc_03(int a1)
{
    sub_00412010();
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] fight::ConditionFactoryTemplate<MeleeAttackDirectionCondition>::vfunc_07 (0x00412060, 108 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::ConditionFactoryTemplate<AnimationStateCondition>::vfunc_07 (PC 0x00410DA0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_00412060.cpp --va 0x00412060 --bin pc --match 'vfunc_07@?$ConditionFactoryTemplate@VAnimationStateCondition@@@fight@@'
// bin: pc
// va: 0x00412060
// what: Makes a new MeleeAttackDirectionCondition for the fight system and gives it the name this factory is registered under.
// unit: fight::ConditionFactoryTemplate<MeleeAttackDirectionCondition>, the create slot (7); the class names are the game's own type information
// tool: claude-fable-5-2

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);
extern "C" void __cdecl OperatorDelete(void* object);

class Class_00668370
{
public:
    Class_00668370* sub_00668370(int a1);
    int m_Field00; // +0x00
};

class MeleeAttackDirectionCondition;

class MeleeAttackDirectionCondition
{
public:
    // Its memory comes from the engine library's allocator (0x006E97D0, which hands on to the game's heap).
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    // The copy of this function the compiler keeps out of line is the five bytes at 0x006E9810; the
    // clean-up code for a constructor that fails calls it.
    static void operator delete(void* object) { OperatorDelete(object); }
    MeleeAttackDirectionCondition();
    virtual void vfunc_00();
    int m_Field04;              // +0x04
    Class_00668370 m_Field08;   // +0x08: the name it goes by
    char m_Pad0C[0x8];          // +0x0C: 0x14 bytes in all
};

namespace fight
{
template <class T0> class ConditionFactoryTemplate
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

template <> MeleeAttackDirectionCondition* fight::ConditionFactoryTemplate<MeleeAttackDirectionCondition >::vfunc_07()
{
    MeleeAttackDirectionCondition* made = new MeleeAttackDirectionCondition;
    if (this) {
        made->m_Field08.sub_00668370((int)&m_Field08);
    }
    return made;
}

