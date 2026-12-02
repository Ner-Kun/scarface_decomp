// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/CementLoadTracker.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] CementLoadTracker::vfunc_01 (0x0047BF70, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Decrements the reference count at +0x04 and deletes the CementLoadTracker when it reaches zero.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0047BF70.cpp --va 0x0047BF70 --bin pc --match 'vfunc_01@CementLoadTracker@@|vfunc_01@CementLoadTracker@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047BF70
// what: Decrements the reference count at +0x04 and deletes the CementLoadTracker when it reaches zero.
// how: twin
// unit: same source as xb 0x00060C80 (CementLoadTracker::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class CementLoadTracker
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~CementLoadTracker();
    int m_RefCount; // +0x04
};

void CementLoadTracker::vfunc_01()
{
    if (--m_RefCount == 0) {
        m_RefCount = 0x02222222;
        delete this;
    }
}

// ============================================================================
// [VERIFIED] CementLoadTracker::vfunc_03 (0x0047C1E0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// CementLoadTracker::vfunc_03 (0x0047C1E0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047BF10(void);
extern "C" void __cdecl sub_0043CE70(int);

class CementLoadTracker
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual CementLoadTracker* vfunc_03(int a1);
};

CementLoadTracker* CementLoadTracker::vfunc_03(int a1)
{
    sub_0047BF10();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

