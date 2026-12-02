// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, world/PlaneCollisionCalculator.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PlaneCollisionCalculator::vfunc_00 (0x004D6DB0, 22 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Returns what slot 3 of the object at +0x04 answers; false when there is none.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_004D6DB0.cpp --va 0x004D6DB0 --bin pc --match 'vfunc_00@PlaneCollisionCalculator@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D6DB0
// what: Returns what slot 3 of the object at +0x04 answers; false when there is none.
// how: twin
// unit: same source as xb 0x000B2050 (xb_000B2050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_004D6DB0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03();     // +0x0C
};

class PlaneCollisionCalculator
{
public:
    virtual bool vfunc_00(int a1, int a2);
    Object_004D6DB0* m_Field04;  // +0x04
};

bool PlaneCollisionCalculator::vfunc_00(int a1, int a2)
{
    if (!m_Field04) {
        return false;
    }
    return m_Field04->vfunc_03();
}

