// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/DebugCamera.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 7 functions matched (42.86%). NOT COMPLETE YET.
// The 4 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] DebugCamera::vfunc_00 (0x00136CA0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// DebugCamera::vfunc_00 (0x00136CA0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00409D50[];

class DebugCamera
{
public:
    virtual void* vfunc_00();
};

void* DebugCamera::vfunc_00()
{
    return DAT_00409D50;
}

// ============================================================================
// [VERIFIED] DebugCamera::vfunc_28 (0x00136D20, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the blend camera's version of this method, then stores two angles worked out from the given value.
// ============================================================================
// bin: proto
// va: 0x00136D20
// what: Runs the blend camera's version of this method, then stores two angles worked out from the given value.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00135f70 { void sub_00135F70(unsigned int); };
extern "C" double __cdecl sub_001367E0(...);
extern "C" double __cdecl sub_00136840(...);

extern "C" void __fastcall sub_00136D20(char* value, int unused, int value2)
{
    ((C_00135f70*)(int)value)->sub_00135F70((unsigned int)value2);
    *(float*)((char*)(int)value + 0xcc) = (float)(double)sub_001367E0((unsigned int)value2);
    *(float*)((char*)(int)value + 0xd0) = (float)(double)sub_00136840((unsigned int)value2);
    return;
}

// ============================================================================
// [VERIFIED] DebugCamera::vfunc_01 (0x00137220, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_01 (0x00013840), which was matched first;
// its addresses and names were swapped for this function's.
// DebugCamera::vfunc_01 (0x00137220, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00391134[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_00135B10(void);

class DebugCamera
{
public:
    virtual void vfunc_00();
    virtual DebugCamera* vfunc_01(int a1);
};

DebugCamera* DebugCamera::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_00391134;
    sub_00135B10();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

