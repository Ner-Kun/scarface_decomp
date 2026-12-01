// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, world/PlaneCollisionCalculator.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] PlaneCollisionCalculator::vfunc_00 (0x000A4B50, 23 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as PlaneCollisionCalculator::vfunc_00 (0x000B2050), which was matched first;
// its addresses and names were swapped for this function's.
// verify: python portal/verify.py reports/to_submit/xb_000A4B50.cpp --va 0x000A4B50 --bin xb --match 'vfunc_00@PlaneCollisionCalculator@'
// bin: xb
// va: 0x000A4B50
// what: Returns what slot 3 of the object at +0x04 answers; false when there is none.
// unit: twin of 0x00186840 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Object_000A4B50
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
    Object_000A4B50* m_Field04;  // +0x04
};

bool PlaneCollisionCalculator::vfunc_00(int a1, int a2)
{
    if (!m_Field04) {
        return false;
    }
    return m_Field04->vfunc_03();
}

