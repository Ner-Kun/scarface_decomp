// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SoundLocationObject.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SoundLocationObject::vfunc_00 (0x005F1090, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// SoundLocationObject::vfunc_00 (0x005F1090, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082B5B8[];

class SoundLocationObject
{
public:
    virtual void* vfunc_00();
};

void* SoundLocationObject::vfunc_00()
{
    return DAT_0082B5B8;
}

// ============================================================================
// [VERIFIED] SoundLocationObject::vfunc_04 (0x005F1120, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundLocationObject::vfunc_04 (0x001D7C50), which was matched first;
// its addresses and names were swapped for this function's.
// SoundLocationObject::vfunc_04 (0x005F1120, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field84
{
    void sub_005F0E30();
};

extern "C" void __stdcall sub_004444D0(int);

class SoundLocationObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x80];
    Field84* m_Field84; // +0x84
    int m_Field88; // +0x88
};

void SoundLocationObject::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field88 = (int)m_Field84;
    m_Field84->sub_005F0E30();
}

// ============================================================================
// [VERIFIED] SoundLocationObject::vfunc_01 (0x005F1150, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// SoundLocationObject::vfunc_01 (0x005F1150, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005F10A0(void);
extern "C" void __cdecl sub_0043CE70(int);

class SoundLocationObject
{
public:
    virtual void vfunc_00();
    virtual SoundLocationObject* vfunc_01(int a1);
};

SoundLocationObject* SoundLocationObject::vfunc_01(int a1)
{
    sub_005F10A0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

