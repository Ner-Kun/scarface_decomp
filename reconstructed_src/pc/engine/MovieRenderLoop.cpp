// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/MovieRenderLoop.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MovieRenderLoop::vfunc_00 (0x0043D6F0, 5 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Adds 1 to the 4-byte member at +0x8.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043D6F0.cpp --va 0x0043D6F0 --bin pc --match sub_0043D6F0
// bin: pc
// va: 0x0043D6F0
// what: Adds 1 to the 4-byte member at +0x8.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_0043D6F0
{
public:
    char m_Pad00[0x8];
    int m_Field08;
    void sub_0043D6F0();
};

void Class_0043D6F0::sub_0043D6F0()
{
    m_Field08 += 1;
}

// ============================================================================
// [VERIFIED] MovieRenderLoop::vfunc_01 (0x0043D700, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043D700.cpp --va 0x0043D700 --bin pc --match 'vfunc_01@MovieRenderLoop@@|vfunc_01@MovieRenderLoop@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043D700
// unit: same source as xb 0x000288A0 (MovieRenderLoop::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MovieRenderLoop::vfunc_01 (0x000288A0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class MovieRenderLoop
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void MovieRenderLoop::vfunc_01()
{
    m_Field08 -= 1;
    if (!m_Field08) {
        vfunc_03(1);
    }
}

// ============================================================================
// [VERIFIED] MovieRenderLoop::vfunc_04 (0x0043D710, 19 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0043D710.cpp --va 0x0043D710 --bin pc --match 'vfunc_04@MovieRenderLoop@@|vfunc_04@MovieRenderLoop@'
// bin: pc
// va: 0x0043D710
// unit: byte twin of xb 0x000288B0 (MovieRenderLoop::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// MovieRenderLoop::vfunc_04 (0x000288B0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05();
};

class MovieRenderLoop
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    unsigned char m_Field04; // +0x04
};

void MovieRenderLoop::vfunc_04(int a1)
{
    m_Field04 = ((Object*)a1)->vfunc_05();
}

