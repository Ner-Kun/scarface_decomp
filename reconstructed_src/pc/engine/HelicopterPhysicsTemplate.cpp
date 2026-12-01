// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/HelicopterPhysicsTemplate.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HelicopterPhysicsTemplate::vfunc_00 (0x0061CBD0, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterPhysicsTemplate::vfunc_00 (0x0061CBD0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D630[];

class HelicopterPhysicsTemplate
{
public:
    virtual void* vfunc_00();
};

void* HelicopterPhysicsTemplate::vfunc_00()
{
    return DAT_0082D630;
}

// ============================================================================
// [VERIFIED] HelicopterPhysicsTemplate::vfunc_04 (0x0061CBF0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HelicopterPhysicsTemplate::vfunc_04 (0x00201800), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterPhysicsTemplate::vfunc_04 (0x0061CBF0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field100
{
    void sub_004CA330();
};

struct Field78
{
    void sub_004CA230();
};

extern "C" void __stdcall sub_0062AD70(int);

class HelicopterPhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x74];
    Field78 m_Field78; // +0x78
    char m_pad79[0x87];
    Field100 m_Field100; // +0x100
};

void HelicopterPhysicsTemplate::vfunc_04(int a1)
{
    sub_0062AD70(a1);
    m_Field78.sub_004CA230();
    m_Field100.sub_004CA330();
}

// ============================================================================
// [VERIFIED] HelicopterPhysicsTemplate::vfunc_01 (0x0061CC20, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterPhysicsTemplate::vfunc_01 (0x0061CC20, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0061CBE0(void);
extern "C" void __cdecl sub_0043CE70(int);

class HelicopterPhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual HelicopterPhysicsTemplate* vfunc_01(int a1);
};

HelicopterPhysicsTemplate* HelicopterPhysicsTemplate::vfunc_01(int a1)
{
    sub_0061CBE0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

