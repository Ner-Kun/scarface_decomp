// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/InstanceObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] InstanceObject::vfunc_00 (0x001D04D0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns InstanceObject's static class record (ConcreteClassRep<InstanceObject>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// InstanceObject::vfunc_00 (0x001D04D0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0043A730[];

class InstanceObject
{
public:
    virtual void* vfunc_00();
};

void* InstanceObject::vfunc_00()
{
    return DAT_0043A730;
}

// ============================================================================
// [VERIFIED] InstanceObject::vfunc_01 (0x001D1060, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: InstanceObject's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// InstanceObject::vfunc_01 (0x001D1060, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_001D0FE0(void);
extern "C" void __cdecl sub_00027600(int);

class InstanceObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual InstanceObject* vfunc_01(int a1);
};

InstanceObject* InstanceObject::vfunc_01(int a1)
{
    sub_001D0FE0();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] InstanceObject::vfunc_04 (0x001D1ED0, 93 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the base step, fetches and holds its shared model data when missing, and sets up its extra parts when asked.
// ============================================================================
// bin: xb
// va: 0x001D1ED0
// what: Runs the base step, fetches and holds its shared model data when missing, and sets up its extra parts when asked.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_003A4078;
struct C_0002b700 { void sub_0002B700(unsigned int); };
struct C_001d0e00 { int sub_001D0E00(unsigned int); };
extern "C" int __cdecl sub_001D1390(...);
struct C_002120b0 { void sub_002120B0(); };

extern "C" int __fastcall sub_001D1ED0(char* value, int unused, int value2)
{
    int ptr;
    ((C_0002b700*)(int)value)->sub_0002B700((unsigned int)value2);
    int result = *(int*)((char*)(int)value + 0x20);
    if (result != 0) {
        if (*(short*)((char*)(int)value + 0x2c) == DAT_003A4078) {
            return result;
        }
        if (*(int*)((char*)(int)value + 0x28) == 0) {
            ptr = (int)sub_001D1390((unsigned int)result);
            *(int*)((char*)(int)value + 0x28) = ptr;
            if (ptr != 0) {
                ((C_002120b0*)ptr)->sub_002120B0();
            }
        }
    }
    result = (int)((unsigned int)*(int*)((char*)(int)value + 0x30) >> 9) & 511;
    if ((unsigned int)result > 0) {
        if ((unsigned char)value2 != 0) {
            result = (int)((C_001d0e00*)(int)value)->sub_001D0E00((unsigned int)result);
        }
    }
    return result;
}

