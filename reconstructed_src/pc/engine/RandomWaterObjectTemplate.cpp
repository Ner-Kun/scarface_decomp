// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/RandomWaterObjectTemplate.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 5 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] RandomWaterObjectTemplate::vfunc_04 (0x0061BE20, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as RandomWaterObjectTemplate::vfunc_04 (0x00200C00), which was matched first;
// its addresses and names were swapped for this function's.
// RandomWaterObjectTemplate::vfunc_04 (0x0061BE20, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004CE440();
};

extern "C" void __stdcall sub_004444D0(int);

class RandomWaterObjectTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x20];
    Field24 m_Field24; // +0x24
};

void RandomWaterObjectTemplate::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field24.sub_004CE440();
}

// ============================================================================
// [VERIFIED] RandomWaterObjectTemplate::vfunc_00 (0x0061BF30, 6 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// RandomWaterObjectTemplate::vfunc_00 (0x0061BF30, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082D4D0[];

class RandomWaterObjectTemplate
{
public:
    virtual void* vfunc_00();
};

void* RandomWaterObjectTemplate::vfunc_00()
{
    return DAT_0082D4D0;
}

// ============================================================================
// [VERIFIED] RandomWaterObjectTemplate::vfunc_10 (0x0061BFA0, 18 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0061BFA0.cpp --va 0x0061BFA0 --bin pc --match 'vfunc_10@RandomWaterObjectTemplate@@|vfunc_10@RandomWaterObjectTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0061BFA0
// unit: same source as xb 0x00200D10 (RandomWaterObjectTemplate::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

// Same machine code as ParticleEffectTemplate::vfunc_10 (0x001FC110), which was matched first;
// its addresses and names were swapped for this function's.

struct Field24_0061BFA0
{
    void sub_004CCCB0(unsigned short value);
};

class RandomWaterObjectTemplate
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
    Field24_0061BFA0 m_Field24; // +0x24
};

void RandomWaterObjectTemplate::vfunc_10()
{
    m_Field22 = true;
    m_Field24.sub_004CCCB0(m_Field20);
}

// ============================================================================
// [VERIFIED] RandomWaterObjectTemplate::vfunc_11 (0x0061BFC0, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as ParticleEffectTemplate::vfunc_11 (0x001FC130), which was matched first;
// its addresses and names were swapped for this function's.
// RandomWaterObjectTemplate::vfunc_11 (0x0061BFC0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field24
{
    void sub_004CCCE0();
};

class RandomWaterObjectTemplate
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

void RandomWaterObjectTemplate::vfunc_11()
{
    m_Field24.sub_004CCCE0();
    m_Field22 = false;
}

// ============================================================================
// [VERIFIED] RandomWaterObjectTemplate::vfunc_01 (0x0061C080, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// RandomWaterObjectTemplate::vfunc_01 (0x0061C080, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0061BF40(void);
extern "C" void __cdecl sub_0043CE70(int);

class RandomWaterObjectTemplate
{
public:
    virtual void vfunc_00();
    virtual RandomWaterObjectTemplate* vfunc_01(int a1);
};

RandomWaterObjectTemplate* RandomWaterObjectTemplate::vfunc_01(int a1)
{
    sub_0061BF40();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

