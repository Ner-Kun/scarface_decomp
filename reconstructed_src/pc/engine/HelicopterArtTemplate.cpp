// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/HelicopterArtTemplate.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] HelicopterArtTemplate::vfunc_00 (0x0061CB00, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterArtTemplate::vfunc_00 (0x0061CB00, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D604[];

class HelicopterArtTemplate
{
public:
    virtual void* vfunc_00();
};

void* HelicopterArtTemplate::vfunc_00()
{
    return DAT_0082D604;
}

// ============================================================================
// [VERIFIED] HelicopterArtTemplate::vfunc_04 (0x0061CB20, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterArtTemplate::vfunc_04 (0x0061CB20, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0062A260(void);

class HelicopterArtTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
};

void HelicopterArtTemplate::vfunc_04()
{
    sub_0062A260();
}

// ============================================================================
// [VERIFIED] HelicopterArtTemplate::vfunc_01 (0x0061CB30, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterArtTemplate::vfunc_01 (0x0061CB30, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0061CB10(void);
extern "C" void __cdecl sub_0043CE70(int);

class HelicopterArtTemplate
{
public:
    virtual void vfunc_00();
    virtual HelicopterArtTemplate* vfunc_01(int a1);
};

HelicopterArtTemplate* HelicopterArtTemplate::vfunc_01(int a1)
{
    sub_0061CB10();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

// ============================================================================
// [VERIFIED] HelicopterArtTemplate::vfunc_10 (0x0062A470, 14 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as HelicopterArtTemplate::vfunc_11 (Proto 0x001D1530), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterArtTemplate::vfunc_10 (Proto 0x0062A470, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00629F90(void);

class HelicopterArtTemplate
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
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
};

void HelicopterArtTemplate::vfunc_10()
{
    sub_00629F90();
    m_Field22 = true;
}

