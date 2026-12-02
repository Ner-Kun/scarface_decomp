// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/SkidmarkTemplate.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 4 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SkidmarkTemplate::vfunc_00 (0x00616880, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// SkidmarkTemplate::vfunc_00 (0x00616880, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D084[];

class SkidmarkTemplate
{
public:
    virtual void* vfunc_00();
};

void* SkidmarkTemplate::vfunc_00()
{
    return DAT_0082D084;
}

// ============================================================================
// [VERIFIED] SkidmarkTemplate::vfunc_10 (0x006168F0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as RandomWaterObjectTemplate::vfunc_10 (PC 0x0061BFA0), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/pc_006168F0.cpp --va 0x006168F0 --bin pc --match 'vfunc_10@SkidmarkTemplate@@|vfunc_10@SkidmarkTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006168F0
// unit: same source as xb 0x00200D10 (SkidmarkTemplate::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

// Same machine code as ParticleEffectTemplate::vfunc_10 (0x001FC110), which was matched first;
// its addresses and names were swapped for this function's.

struct Field24_006168F0
{
    void sub_004AC320(unsigned short value);
};

class SkidmarkTemplate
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
    char m_pad04[0x1C];
    unsigned short m_Field20; // +0x20
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    Field24_006168F0 m_Field24; // +0x24
};

void SkidmarkTemplate::vfunc_10()
{
    m_Field22 = true;
    m_Field24.sub_004AC320(m_Field20);
}

// ============================================================================
// [VERIFIED] SkidmarkTemplate::vfunc_11 (0x00616910, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ParticleEffectTemplate::vfunc_11 (0x001FC130), which was matched first;
// its addresses and names were swapped for this function's.
// SkidmarkTemplate::vfunc_11 (0x00616910, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004AC000();
};

class SkidmarkTemplate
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
    virtual void vfunc_11();
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    Field24 m_Field24; // +0x24
};

void SkidmarkTemplate::vfunc_11()
{
    m_Field24.sub_004AC000();
    m_Field22 = false;
}

// ============================================================================
// [VERIFIED] SkidmarkTemplate::vfunc_01 (0x00616950, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// SkidmarkTemplate::vfunc_01 (0x00616950, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00616890(void);
extern "C" void __cdecl sub_0043CE70(int);

class SkidmarkTemplate
{
public:
    virtual void vfunc_00();
    virtual SkidmarkTemplate* vfunc_01(int a1);
};

SkidmarkTemplate* SkidmarkTemplate::vfunc_01(int a1)
{
    sub_00616890();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

