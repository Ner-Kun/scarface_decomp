// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/AIFullStimulusMonitor.cpp (3 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 3 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIFullStimulusMonitor::vfunc_02 (0x00102D80, 35 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// AIFullStimulusMonitor::vfunc_02 (Proto 0x00102D80, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    bool sub_000ED6E0();
    void sub_000ED700();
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
    if (!m_Field04.sub_000ED6E0()) {
        m_Field04.sub_000ED700();
    }
    m_Field54 = 0;
}

// ============================================================================
// [VERIFIED] AIFullStimulusMonitor::vfunc_00 (0x00102EB0, 8 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as GameMemorySegmentCollection::vfunc_00 (Proto 0x00024980), which was matched first;
// its addresses and names were swapped for this function's.
// AIFullStimulusMonitor::vfunc_00 (Proto 0x00102EB0, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x00102F10. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

class GameMemorySegmentCollection_Base0 { public: virtual void sub_00102F10(); };
class GameMemorySegmentCollection_Base1 { public: virtual void sub_00102F10(); };

class AIFullStimulusMonitor : public GameMemorySegmentCollection_Base0, public GameMemorySegmentCollection_Base1
{
public:
    AIFullStimulusMonitor();
    virtual void sub_00102F10();          // the real function; the thunk jumps here
};

AIFullStimulusMonitor::AIFullStimulusMonitor() {}                  // building one is what makes the compiler write its tables and the thunk

// ============================================================================
// [VERIFIED] AIFullStimulusMonitor::vfunc_00 (0x00102F40, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Unless the state is 2, records a stimulus built from the given value and resets the state to 0.
// ============================================================================
// bin: proto
// va: 0x00102F40
// what: Unless the state is 2, records a stimulus built from the given value and resets the state to 0.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_000de6a0 { int sub_000DE6A0(unsigned int); };
extern "C" int __cdecl sub_000EDA00(...);

extern "C" void __fastcall sub_00102F40(char* value, int unused, int value2)
{
    int v_l80[20];
    if (*(int*)((char*)(int)value + 0x58) != 2) {
        ((C_000de6a0*)((int)value + 8))->sub_000DE6A0((unsigned int)(int)sub_000EDA00((unsigned int)(int)&v_l80, (unsigned int)value2));
        *(int*)((char*)(int)value + 0x58) = 0;
    }
    return;
}

