// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SoundFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] SoundManager::SoundFlowClient::vfunc_00 (0x0049C4D0, 30 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as CollisionManager::CollisionManagerFlowClient::vfunc_00 (0x00016060), which was matched first;
// its addresses and names were swapped for this function's.
// SoundManager::SoundFlowClient::vfunc_00 (0x0049C4D0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0049BA30(void);
extern "C" void __cdecl sub_0043CE70(int);

namespace SoundManager {

class SoundFlowClient
{
public:
    virtual SoundFlowClient* vfunc_00(int a1);
};

SoundFlowClient* SoundFlowClient::vfunc_00(int a1)
{
    sub_0049BA30();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] SoundManager::SoundFlowClient::vfunc_02 (0x0049C4F0, 51 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// What it does: Sound flow callback: calls a helper with 12, then either runs the stop routine (mode 1) or plays/handles the given sound, then calls the helper again.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0049C4F0.cpp --va 0x0049C4F0 --bin pc --match 'vfunc_02@SoundFlowClient@SoundManager@@|vfunc_02@SoundFlowClient@SoundManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0049C4F0
// what: Sound flow callback: calls a helper with 12, then either runs the stop routine (mode 1) or plays/handles the given sound, then calls the helper again.
// how: twin
// unit: same source as xb 0x00078F10 (SoundManager::SoundFlowClient::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// SoundManager::SoundFlowClient::vfunc_02 (0x00078F10, 53 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0049C050(int);
extern "C" void __cdecl sub_005E1BB0(...);
extern "C" void __cdecl sub_006F22D0(void);

namespace SoundManager {

class SoundFlowClient
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
};

void SoundFlowClient::vfunc_02(int a1, int a2, int a3)
{
    sub_005E1BB0(12);
    if (a3 == 1) {
        sub_006F22D0();
        sub_005E1BB0();
        return;
    }
    sub_0049C050(a1);
    sub_005E1BB0();
}

}

