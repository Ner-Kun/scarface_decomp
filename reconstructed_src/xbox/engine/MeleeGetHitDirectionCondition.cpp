// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/MeleeGetHitDirectionCondition.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MeleeGetHitDirectionCondition::vfunc_08 (0x000DD200, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as UpperBodyAnimStateCondition::vfunc_08 (0x000DD100), which was matched first;
// its addresses and names were swapped for this function's.
// MeleeGetHitDirectionCondition::vfunc_08 (0x000DD200, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00425088[];

class MeleeGetHitDirectionCondition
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
    virtual int vfunc_08(int a1);
};

int MeleeGetHitDirectionCondition::vfunc_08(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1 >= 0) {
        if ((unsigned int)a1 >= (unsigned int)1) goto L_16;
        r_eax = DAT_00425088[a1];
    }
L_16:
    return r_eax;
}

// ============================================================================
// [VERIFIED] MeleeGetHitDirectionCondition::vfunc_03 (0x000DD860, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: MeleeGetHitDirectionCondition's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// MeleeGetHitDirectionCondition::vfunc_03 (0x000DD860, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A680C[];
extern "C" void __cdecl sub_0023F7A0(int);
extern "C" void __cdecl sub_00021870(void);

class MeleeGetHitDirectionCondition
{
public:
    virtual void vfunc_00();
    virtual MeleeGetHitDirectionCondition* vfunc_03(int a1);
};

MeleeGetHitDirectionCondition* MeleeGetHitDirectionCondition::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003A680C;
    sub_00021870();
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] MeleeGetHitDirectionCondition::vfunc_15 (0x000DD890, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Melee condition: true when the hit direction of the character the handle points to equals the direction this condition checks for.
// ============================================================================
// bin: xb
// va: 0x000DD890
// what: Melee condition: true when the hit direction of the character the handle points to equals the direction this condition checks for.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);

extern "C" bool __fastcall sub_000DD890(char* value, int unused, int obj, int unused2)
{
    bool result = false;
    if (obj != 0) {
        result = *(int*)((char*)(int)value + 0x10) == *(int*)((char*)(int)sub_0002AC90((unsigned int)*(int*)((char*)obj + 0x1c)) + 0x150);
    }
    return result;
}

