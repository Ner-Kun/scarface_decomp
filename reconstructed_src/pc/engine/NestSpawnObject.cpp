// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/NestSpawnObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 4 functions matched (75.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] NestSpawnObject::vfunc_00 (0x005FC730, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// NestSpawnObject::vfunc_00 (0x005FC730, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BC58[];

class NestSpawnObject
{
public:
    virtual void* vfunc_00();
};

void* NestSpawnObject::vfunc_00()
{
    return DAT_0082BC58;
}

// ============================================================================
// [VERIFIED] NestSpawnObject::vfunc_04 (0x005FC7A0, 31 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as NestSpawnObject::vfunc_05 (Proto 0x001AA030), which was matched first;
// its addresses and names were swapped for this function's.
// NestSpawnObject::vfunc_04 (Proto 0x005FC7A0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004E93A0(int);
};

extern "C" int DAT_00822AF8;

class NestSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004422E0(int);
};

void NestSpawnObject::vfunc_04(int a1)
{
    ((Object*)DAT_00822AF8)->sub_004E93A0((int)this);
    sub_004422E0(a1);
}

// ============================================================================
// [VERIFIED] NestSpawnObject::vfunc_01 (0x005FC820, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// NestSpawnObject::vfunc_01 (0x005FC820, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005FC740(void);
extern "C" void __cdecl sub_0043CE70(int);

class NestSpawnObject
{
public:
    virtual void vfunc_00();
    virtual NestSpawnObject* vfunc_01(int a1);
};

NestSpawnObject* NestSpawnObject::vfunc_01(int a1)
{
    sub_005FC740();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

