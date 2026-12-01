// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/AIFullStimulusMonitor.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIFullStimulusMonitor::vfunc_02 (0x005292B0, 35 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_005292B0.cpp --va 0x005292B0 --bin pc --match 'vfunc_02@AIFullStimulusMonitor@@|vfunc_02@AIFullStimulusMonitor@'
// bin: pc
// va: 0x005292B0
// unit: byte twin of xb 0x0011DF50 (AIFullStimulusMonitor::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIFullStimulusMonitor::vfunc_02 (Proto 0x00102D80), which was matched first;
// its addresses and names were swapped for this function's.
// AIFullStimulusMonitor::vfunc_02 (Proto 0x0011DF50, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    bool sub_0050C1E0();
    void sub_0050C220();
};

class AIFullStimulusMonitor
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    Field04 m_Field04; // +0x04
    char m_pad05[0x4F];
    int m_Field54; // +0x54
};

void AIFullStimulusMonitor::vfunc_02()
{
    if (!m_Field04.sub_0050C1E0()) {
        m_Field04.sub_0050C220();
    }
    m_Field54 = 0;
}

// ============================================================================
// [VERIFIED] AIFullStimulusMonitor::vfunc_00 (0x005293E0, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GameMemorySegmentCollection::vfunc_00 (Proto 0x00024980), which was matched first;
// its addresses and names were swapped for this function's.
// AIFullStimulusMonitor::vfunc_00 (Proto 0x005293E0, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x00529470. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

class GameMemorySegmentCollection_Base0 { public: virtual void sub_00529470(); };
class GameMemorySegmentCollection_Base1 { public: virtual void sub_00529470(); };

class AIFullStimulusMonitor : public GameMemorySegmentCollection_Base0, public GameMemorySegmentCollection_Base1
{
public:
    AIFullStimulusMonitor();
    virtual void sub_00529470();          // the real function; the thunk jumps here
};

AIFullStimulusMonitor::AIFullStimulusMonitor() {}                  // building one is what makes the compiler write its tables and the thunk

