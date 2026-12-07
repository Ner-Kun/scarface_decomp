// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/MeleeGetHitTypeCondition.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MeleeGetHitTypeCondition::vfunc_08 (0x000DD240, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as UpperBodyAnimStateCondition::vfunc_08 (0x000DD100), which was matched first;
// its addresses and names were swapped for this function's.
// MeleeGetHitTypeCondition::vfunc_08 (0x000DD240, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_004250C0[];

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
        r_eax = DAT_004250C0[a1];
    }
L_16:
    return r_eax;
}

// ============================================================================
// [VERIFIED] MeleeGetHitTypeCondition::vfunc_03 (0x000DD8C0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: MeleeGetHitTypeCondition's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// MeleeGetHitTypeCondition::vfunc_03 (0x000DD8C0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003A6854[];
extern "C" void __cdecl sub_0023F7A0(int);
extern "C" void __cdecl sub_00021870(void);

class MeleeGetHitTypeCondition
{
public:
    virtual void vfunc_00();
    virtual MeleeGetHitTypeCondition* vfunc_03(int a1);
};

MeleeGetHitTypeCondition* MeleeGetHitTypeCondition::vfunc_03(int a1)
{
    *(int*)this = (int)DAT_003A6854;
    sub_00021870();
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] MeleeGetHitTypeCondition::vfunc_15 (0x000DD8F0, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Melee condition: true when the hit type of the character the handle points to equals the type this condition checks for (type 11 counted as 1).
// ============================================================================
// bin: xb
// va: 0x000DD8F0
// what: Melee condition: true when the hit type of the character the handle points to equals the type this condition checks for (type 11 counted as 1).
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0002AC90(...);
struct C_0025dd00 { int sub_0025DD00(); };

extern "C" bool __fastcall sub_000DD8F0(char* value, int unused, int obj, int unused2)
{
    int value2;
    bool result = false;
    if (obj != 0) {
        value2 = (int)((C_0025dd00*)(int)sub_0002AC90((unsigned int)*(int*)((char*)obj + 0x1c)))->sub_0025DD00();
        if (value2 == 11) {
            value2 = 1;
        }
        result = *(int*)((char*)(int)value + 0x10) == value2;
    }
    return result;
}

