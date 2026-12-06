// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/LoadPackage.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 6 functions matched (66.67%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] LoadPackage::vfunc_00 (0x001C5D30, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns LoadPackage's static class record (ConcreteClassRep<LoadPackage>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// LoadPackage::vfunc_00 (0x001C5D30, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0043883C[];

class LoadPackage
{
public:
    virtual void* vfunc_00();
};

void* LoadPackage::vfunc_00()
{
    return DAT_0043883C;
}

// ============================================================================
// [VERIFIED] LoadPackage::vfunc_01 (0x001C6360, 140 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the load package's handler for the given message number, ignoring numbers it has no handler for.
// ============================================================================
// bin: xb
// va: 0x001C6360
// what: Runs the load package's handler for the given message number, ignoring numbers it has no handler for.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual int Unk_01(int);
};

struct C_001c5bd0 { int sub_001C5BD0(); };
struct C_001c5c00 { int sub_001C5C00(); };
struct C_001c5f00 { int sub_001C5F00(); };
struct C_001c5fa0 { int sub_001C5FA0(unsigned int); };

extern "C" int __fastcall sub_001C6360(char* value, int unused, int value2, int unused2)
{
    int ptr;
    int result = value2 + -3;
    switch ((unsigned int)result) {
      case 2:
      case 3:
      case 5:
      case 9:
        return result;
      case 0:
      case 1:
        return (int)((C_001c5f00*)((int)value + -64))->sub_001C5F00();
      case 4:
        return (int)((C_001c5bd0*)((int)value + -64))->sub_001C5BD0();
      case 6:
        return (int)((C_001c5fa0*)((int)value + -64))->sub_001C5FA0((unsigned int)0);
      case 7:
        return (int)((C_001c5c00*)((int)value + -64))->sub_001C5C00();
      case 8:
        return (int)((C_001c5fa0*)((int)value + -64))->sub_001C5FA0((unsigned int)1);
      case 10:
        ptr = (int)value + -64;
        if (ptr != 0) {
            result = ((VObject*)ptr)->Unk_01(1);
        }
      default:
        return result;
    }
}

// ============================================================================
// [VERIFIED] LoadPackage::vfunc_06 (0x001C63F0, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// LoadPackage::vfunc_06 (0x001C63F0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0002C6E0(void);

class LoadPackage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    void sub_001C6240();
};

void LoadPackage::vfunc_06()
{
    sub_0002C6E0();
    sub_001C6240();
}

// ============================================================================
// [VERIFIED] LoadPackage::vfunc_01 (0x001C64B0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: LoadPackage's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// LoadPackage::vfunc_01 (0x001C64B0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001C6400(void);
extern "C" void __cdecl sub_00027600(int);

class LoadPackage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual LoadPackage* vfunc_01(int a1);
};

LoadPackage* LoadPackage::vfunc_01(int a1)
{
    sub_001C6400();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

