// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/HelicopterAIBehavior.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HelicopterAIBehavior::vfunc_00 (0x0012B470, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterAIBehavior::vfunc_00 (0x0012B470, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0040947C[];

class HelicopterAIBehavior
{
public:
    virtual void* vfunc_00();
};

void* HelicopterAIBehavior::vfunc_00()
{
    return DAT_0040947C;
}

// ============================================================================
// [VERIFIED] HelicopterAIBehavior::vfunc_01 (0x0012B480, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterAIBehavior::vfunc_01 (0x0012B480, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0012DA30(void);
extern "C" void __cdecl sub_00025160(int);

class HelicopterAIBehavior
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual HelicopterAIBehavior* vfunc_01(int a1);
};

HelicopterAIBehavior* HelicopterAIBehavior::vfunc_01(int a1)
{
    sub_0012DA30();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HelicopterAIBehavior::vfunc_28 (0x0012CE50, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Calls one of two helicopter behaviour routines depending on whether the behaviour is in state 4 or 2; always returns true.
// ============================================================================
// bin: proto
// va: 0x0012CE50
// what: Calls one of two helicopter behaviour routines depending on whether the behaviour is in state 4 or 2; always returns true.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0012c050 { int sub_0012C050(unsigned int); };
struct C_0012c9b0 { int sub_0012C9B0(unsigned int); };

extern "C" bool __fastcall sub_0012CE50(char* value, int unused, int value2)
{
    switch ((unsigned int)*(int*)((char*)(int)value + 0x30)) {
      case 4:
        ((C_0012c050*)(int)value)->sub_0012C050((unsigned int)value2);
        return (bool)true;
      case 2:
        ((C_0012c9b0*)(int)value)->sub_0012C9B0((unsigned int)value2);
    }
    return (bool)true;
}

