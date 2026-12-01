// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AIStimulusDetectorScriptEvent.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIStimulusDetectorScriptEvent::vfunc_03 (0x005291A0, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005291A0.cpp --va 0x005291A0 --bin pc --match 'vfunc_03@AIStimulusDetectorScriptEvent@@|vfunc_03@AIStimulusDetectorScriptEvent@'
// bin: pc
// va: 0x005291A0
// unit: byte twin of xb 0x0011DE50 (AIStimulusDetectorScriptEvent::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIStimulusDetectorScriptEvent::vfunc_03 (Proto 0x00102C80), which was matched first;
// its addresses and names were swapped for this function's.

// AIStimulusDetectorScriptEvent::vfunc_03 (Proto 0x0011DE50, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_00517F40(int);
};

class AIStimulusDetectorScriptEvent
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1);
};

int AIStimulusDetectorScriptEvent::vfunc_03(int a1)
{
    int t1;

    t1 = *(int*)a1;
    if (*(unsigned char*)(*(int*)a1 + 1) == 1) {
        if (!((Object*)(int)this + 12)->sub_00517F40(t1 + 4)) goto L_24;
        return 1;
    }
L_24:
    return 0;
}

