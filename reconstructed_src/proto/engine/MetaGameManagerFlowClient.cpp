// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/MetaGameManagerFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MetaGameManager::MetaGameManagerFlowClient::vfunc_00 (0x001E34E0, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundFlowClient::vfunc_00 (0x00078EE0), which was matched first;
// its addresses and names were swapped for this function's.
// MetaGameManager::MetaGameManagerFlowClient::vfunc_00 (0x001E34E0, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003AA6A8[];
extern "C" void __cdecl sub_00025160(int);
extern "C" void __cdecl sub_001B7A10(void);

namespace MetaGameManager {

class MetaGameManagerFlowClient
{
public:
    virtual MetaGameManagerFlowClient* vfunc_00(int a1);
    void sub_000D7D00();
};

MetaGameManagerFlowClient* MetaGameManagerFlowClient::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003AA6A8;
    sub_001B7A10();
    sub_000D7D00();
    if (a1 & 1) {
        sub_00025160((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] MetaGameManager::MetaGameManagerFlowClient::vfunc_02 (0x001E52E0, 137 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Finishes any pending meta-game load or unload, clearing the pending flags, then runs the next step.
// ============================================================================
// bin: proto
// va: 0x001E52E0
// what: Finishes any pending meta-game load or unload, clearing the pending flags, then runs the next step.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00462048;
extern "C" unsigned char DAT_00462050;
extern "C" unsigned char DAT_00462051;
extern "C" int DAT_00462ED0;
struct C_001aa580 { void sub_001AA580(); };
extern "C" int __cdecl sub_001AA860(...);
extern "C" void __cdecl sub_001AB3C0(...);
extern "C" void __cdecl sub_001AB470(...);
extern "C" int __cdecl sub_001E4810(...);
struct C_001e6c00 { void sub_001E6C00(unsigned int); };
struct C_001e8b40 { void sub_001E8B40(unsigned int); };

extern "C" void __stdcall sub_001E52E0(int value, int unused, int unused2)
{
    if (DAT_00462050 != 0) {
        ((C_001e8b40*)DAT_00462ED0)->sub_001E8B40((unsigned int)DAT_00462048);
        sub_001AB470((unsigned int)DAT_00462048);
        DAT_00462048 = 0;
        DAT_00462050 = 0;
    }
    if (DAT_00462051 != 0) {
        ((C_001e6c00*)DAT_00462ED0)->sub_001E6C00((unsigned int)DAT_00462048);
        sub_001AB3C0((unsigned int)DAT_00462048);
        ((C_001aa580*)(int)sub_001AA860())->sub_001AA580();
        DAT_00462048 = 0;
        DAT_00462051 = 0;
    }
    sub_001E4810((unsigned int)value);
    return;
}

