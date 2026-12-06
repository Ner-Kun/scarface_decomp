// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/GroundObject.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] GroundObject::vfunc_00 (0x00189340, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Returns GroundObject's static class record (ConcreteClassRep<GroundObject>), the object's run-time type.
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// GroundObject::vfunc_00 (0x00189340, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00434074[];

class GroundObject
{
public:
    virtual void* vfunc_00();
};

void* GroundObject::vfunc_00()
{
    return DAT_00434074;
}

// ============================================================================
// [VERIFIED] GroundObject::vfunc_39 (0x00189350, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// GroundObject::vfunc_39 (0x00189350, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0002A7C0(void);

class GroundObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_39();
};

void GroundObject::vfunc_39()
{
    sub_0002A7C0();
}

// ============================================================================
// [VERIFIED] GroundObject::vfunc_17 (0x00189420, 65 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Ground object: when its on/off state changes, records the new state and runs the matching switch-on or switch-off step.
// ============================================================================
// bin: xb
// va: 0x00189420
// what: Ground object: when its on/off state changes, records the new state and runs the matching switch-on or switch-off step.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();

struct C_0002a0d0 { void sub_0002A0D0(unsigned int); };
struct C_000ce360 { void sub_000CE360(); };
struct C_00189360 { int sub_00189360(); };
struct C_001893c0 { int sub_001893C0(); };

extern "C" void __fastcall sub_00189420(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int t1017;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1005 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 184))))();
    t1008 = (int)((int)(a4));
    if ((unsigned char)(t1005) != (unsigned char)(t1008)) {
        t1009 = (int)(t1003);
        ((C_0002a0d0*)(t1009))->sub_0002A0D0((unsigned int)(t1008));
        t1013 = (int)(*(int*)((char*)(t1003) + 176));
        ((C_000ce360*)(t1013))->sub_000CE360();
        t1017 = (int)(t1003);
        if ((unsigned char)(t1008) != (unsigned char)0) {
            ((C_00189360*)(t1017))->sub_00189360();
            return;
        }
        t1005 = (int)((C_001893c0*)(t1017))->sub_001893C0();
    }
    return;
}

// ============================================================================
// [VERIFIED] GroundObject::vfunc_01 (0x00189470, 78 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// GroundObject::vfunc_01 (0x00189470, 78 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B8BDC[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_00048680(int);

class GroundObject
{
public:
    virtual void vfunc_00();
    virtual GroundObject* vfunc_01(int a1);
    void sub_0002A770();
    void sub_001893C0();
    char m_pad04[0xA4];
    int m_FieldA8; // +0xA8
};

GroundObject* GroundObject::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003B8BDC;
    if (m_FieldA8) {
        sub_00048680((int)(&m_FieldA8));
        m_FieldA8 = 0;
    }
    sub_001893C0();
    sub_0002A770();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

