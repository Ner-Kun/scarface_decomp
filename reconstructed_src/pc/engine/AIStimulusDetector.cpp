// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AIStimulusDetector.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIStimulusDetector::vfunc_01 (0x00529010, 25 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_00529010.cpp --va 0x00529010 --bin pc --match 'vfunc_01@AIStimulusDetector@@|vfunc_01@AIStimulusDetector@'
// bin: pc
// va: 0x00529010
// unit: byte twin of xb 0x0011DCF0 (AIStimulusDetector::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIStimulusDetector::vfunc_01 (Proto 0x00102B20), which was matched first;
// its addresses and names were swapped for this function's.
// AIStimulusDetector::vfunc_01 (Proto 0x0011DCF0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00501180();
    int sub_00574010(int);
};

class AIStimulusDetector
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
    int m_Field04; // +0x04
};

void AIStimulusDetector::vfunc_01(int a1)
{
    m_Field04 = a1;
    ((Object*)((Object*)a1)->sub_00574010((int)this))->sub_00501180();
}

// ============================================================================
// [VERIFIED] AIStimulusDetector::vfunc_00 (0x00529210, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// AIStimulusDetector::vfunc_00 (0x00529210, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00529090(void);
extern "C" void __cdecl sub_0043CE70(int);

class AIStimulusDetector
{
public:
    virtual AIStimulusDetector* vfunc_00(int a1);
};

AIStimulusDetector* AIStimulusDetector::vfunc_00(int a1)
{
    sub_00529090();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

