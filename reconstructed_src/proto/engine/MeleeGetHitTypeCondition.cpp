// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/MeleeGetHitTypeCondition.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MeleeGetHitTypeCondition::vfunc_08 (0x000CB4E0, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as UpperBodyAnimStateCondition::vfunc_08 (0x000DD100), which was matched first;
// its addresses and names were swapped for this function's.
// MeleeGetHitTypeCondition::vfunc_08 (0x000CB4E0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_003FFC80[];

class MeleeGetHitTypeCondition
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

int MeleeGetHitTypeCondition::vfunc_08(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1 >= 0) {
        if ((unsigned int)a1 >= (unsigned int)1) goto L_16;
        r_eax = DAT_003FFC80[a1];
    }
L_16:
    return r_eax;
}

// ============================================================================
// [VERIFIED] MeleeGetHitTypeCondition::vfunc_03 (0x000CBBA0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// MeleeGetHitTypeCondition::vfunc_03 (0x000CBBA0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003857F4[];
extern "C" void __cdecl sub_001FCF60(int);
extern "C" void __cdecl sub_0001F680(void);

class MeleeGetHitTypeCondition
{
public:
    virtual void vfunc_00();
    virtual MeleeGetHitTypeCondition* vfunc_03(int a1);
};

MeleeGetHitTypeCondition* MeleeGetHitTypeCondition::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003857F4;
    sub_0001F680();
    if (a1 & 1) {
        sub_001FCF60((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] MeleeGetHitTypeCondition::vfunc_15 (0x000CBBD0, 42 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns true when the type of hit the given character took equals the condition's expected type.
// ============================================================================
// bin: proto
// va: 0x000CBBD0
// what: Returns true when the type of hit the given character took equals the condition's expected type.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00028120(...);
struct C_00147f00 { int sub_00147F00(); };

extern "C" bool __fastcall sub_000CBBD0(char* value, int unused, int obj, int unused2)
{
    bool result = false;
    if (obj != 0) {
        result = *(int*)((char*)(int)value + 0x10) == (int)((C_00147f00*)(int)sub_00028120((unsigned int)*(int*)((char*)obj + 0x1c)))->sub_00147F00();
    }
    return result;
}

