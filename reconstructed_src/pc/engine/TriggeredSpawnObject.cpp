// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/TriggeredSpawnObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 3 of 5 functions matched (60.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] TriggeredSpawnObject::vfunc_00 (0x00604BA0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// TriggeredSpawnObject::vfunc_00 (0x00604BA0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082BDE4[];

class TriggeredSpawnObject
{
public:
    virtual void* vfunc_00();
};

void* TriggeredSpawnObject::vfunc_00()
{
    return DAT_0082BDE4;
}

// ============================================================================
// [VERIFIED] TriggeredSpawnObject::vfunc_51 (0x00604BC0, 9 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as TriggeredSpawnObject::vfunc_51 (0x001EA810), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00604BC0
// what: Reads flag bit 0 of the byte at +0x1F4.
// tool: Claude Opus 5.5 (generated from the shape 'read one flag bit', checked on decomp.me preset 266 by example)
class Class_00604BC0
{
public:
    bool sub_00604BC0();
    char m_pad00[0x1F4];
    unsigned char m_Flag0 : 1;
};

bool Class_00604BC0::sub_00604BC0()
{
    return m_Flag0;
}

// ============================================================================
// [VERIFIED] TriggeredSpawnObject::vfunc_01 (0x00604C60, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// TriggeredSpawnObject::vfunc_01 (0x00604C60, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00604BB0(void);
extern "C" void __cdecl sub_0043CE70(int);

class TriggeredSpawnObject
{
public:
    virtual void vfunc_00();
    virtual TriggeredSpawnObject* vfunc_01(int a1);
};

TriggeredSpawnObject* TriggeredSpawnObject::vfunc_01(int a1)
{
    sub_00604BB0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

