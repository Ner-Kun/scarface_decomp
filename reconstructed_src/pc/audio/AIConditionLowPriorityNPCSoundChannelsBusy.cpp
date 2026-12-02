// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/AIConditionLowPriorityNPCSoundChannelsBusy.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] AIConditionLowPriorityNPCSoundChannelsBusy::vfunc_04 (0x0052DB10, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: AI condition: true when the low-priority NPC sound channels are busy (the sound system reports none free).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0052DB10.cpp --va 0x0052DB10 --bin pc --match 'vfunc_04@AIConditionLowPriorityNPCSoundChannelsBusy@@|vfunc_04@AIConditionLowPriorityNPCSoundChannelsBusy@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0052DB10
// what: AI condition: true when the low-priority NPC sound channels are busy (the sound system reports none free).
// how: twin
// unit: same source as xb 0x00121970 (AIConditionLowPriorityNPCSoundChannelsBusy::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AIConditionLowPriorityNPCSoundChannelsBusy::vfunc_04 (0x00121970, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004A1770(void);

class AIConditionLowPriorityNPCSoundChannelsBusy
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
};

int AIConditionLowPriorityNPCSoundChannelsBusy::vfunc_04()
{
    return !sub_004A1770();
}

