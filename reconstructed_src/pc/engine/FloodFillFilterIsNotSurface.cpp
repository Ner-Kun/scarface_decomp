// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/FloodFillFilterIsNotSurface.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] FloodFillFilterIsNotSurface::vfunc_00 (0x0051F6A0, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0051F6A0.cpp --va 0x0051F6A0 --bin pc --match 'vfunc_00@FloodFillFilterIsNotSurface@@|vfunc_00@FloodFillFilterIsNotSurface@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051F6A0
// unit: same source as xb 0x00116480 (FloodFillFilterIsNotSurface::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FloodFillFilterIsNotSurface::vfunc_00 (0x00116480, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004493F0();
};

class FloodFillFilterIsNotSurface
{
public:
    virtual bool vfunc_00(int a1);
    int m_Field04; // +0x04
};

bool FloodFillFilterIsNotSurface::vfunc_00(int a1)
{
    return ((Object*)a1)->sub_004493F0() != m_Field04;
}

