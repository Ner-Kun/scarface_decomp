// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CivilianInterior.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CivilianInterior::vfunc_00 (0x0057C5E0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// CivilianInterior::vfunc_00 (0x0057C5E0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00826DC0[];

class CivilianInterior
{
public:
    virtual void* vfunc_00();
};

void* CivilianInterior::vfunc_00()
{
    return DAT_00826DC0;
}

// ============================================================================
// [VERIFIED] CivilianInterior::vfunc_13 (0x0057D790, 117 B)
// By: RRutherrfordd (Founder) | Cleaned up by: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4 | 5 external relocation(s) unchecked
// ============================================================================
// CivilianInterior::vfunc_13 (0x0057D790, 117 bytes, PC)
//
// What the function does, as far as the code shows:
//   1. calls sub_0057D600 (no arguments, not a member call)
//   2. on the first call only, runs sub_004920B0(DAT_00748F60, 0) and keeps the result
//      in a function-local static
//   3. passes this object, the kept result and 0 to sub_0057C880
//
// On PC the kept result is a function-local static: the guard flag (0x00825D78) and the
// value (0x00825D74) are compiler-generated, and the exception frame exists only to
// clear the guard bit if the initialiser throws.
// The initialiser and the final call are declared with C++ linkage so the compiler
// treats them as potentially throwing (extern "C" functions are assumed nothrow under
// /EHsc). That keeps the EH state store back to -1 after the initialiser completes.
//
// The helper functions, the global and the virtual slots keep their stand-in names:
// nothing here (no string, no member access) shows what they are for.

class CivilianInterior;

// Only its address is used, as the first argument of sub_004920B0; contents unknown.
extern "C" char DAT_00748F60[];

// Called once; its result is cached. Second argument is always 0 here.
int __cdecl sub_004920B0(int, int);

// First parameter typed as the object pointer because the only call passes `this`;
// `cachedValue` is named after the cached static passed in; the third argument is 0 here.
void __cdecl sub_0057C880(CivilianInterior* self, int cachedValue, int);

extern "C" void __cdecl sub_0057D600(void);

class CivilianInterior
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
    virtual void vfunc_12();
    virtual void vfunc_13();
};

void CivilianInterior::vfunc_13()
{
    sub_0057D600();

    // Initialised on the first call only (guard bit test / set in the disassembly).
    static int s_cachedLookup = sub_004920B0((int)DAT_00748F60, 0);

    sub_0057C880(this, s_cachedLookup, 0);
}

