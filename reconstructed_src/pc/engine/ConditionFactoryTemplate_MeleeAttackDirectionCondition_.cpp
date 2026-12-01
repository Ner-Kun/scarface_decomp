// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ConditionFactoryTemplate_MeleeAttackDirectionCondition_.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 1 of 2 functions matched (50.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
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

