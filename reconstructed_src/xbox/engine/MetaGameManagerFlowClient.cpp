// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, engine/MetaGameManagerFlowClient.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] MetaGameManager::MetaGameManagerFlowClient::vfunc_00 (0x0021FF80, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: MetaGameManager::MetaGameManagerFlowClient's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as SoundManager::SoundFlowClient::vfunc_00 (0x00078EE0), which was matched first;
// its addresses and names were swapped for this function's.
// MetaGameManager::MetaGameManagerFlowClient::vfunc_00 (0x0021FF80, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003D0EA0[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_002A9290(void);

namespace MetaGameManager {

class MetaGameManagerFlowClient
{
public:
    virtual MetaGameManagerFlowClient* vfunc_00(int a1);
    void sub_000EA330();
};

MetaGameManagerFlowClient* MetaGameManagerFlowClient::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003D0EA0;
    sub_002A9290();
    sub_000EA330();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] MetaGameManager::MetaGameManagerFlowClient::vfunc_02 (0x00222360, 152 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Ends any pending meta-game activity: finishes or cancels the stored item through two managers, clears the pending flags and moves on.
// ============================================================================
// bin: xb
// va: 0x00222360
// what: Ends any pending meta-game activity: finishes or cancels the stored item through two managers, clears the pending flags and moves on.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int DAT_00490E68;
extern "C" unsigned char DAT_00490E70;
extern "C" unsigned char DAT_00490E71;
extern "C" int DAT_00491EF8;
struct C_001e3970 { void sub_001E3970(); };
extern "C" int __cdecl sub_001E3AA0(...);
extern "C" void __cdecl sub_001E4870(...);
extern "C" void __cdecl sub_001E4920(...);
extern "C" void __cdecl sub_002216B0(...);
struct C_00226020 { void sub_00226020(unsigned int); };
struct C_002260a0 { void sub_002260A0(unsigned int); };
extern "C" int __cdecl sub_002A9290(...);

extern "C" void __stdcall sub_00222360(int value, int unused, int unused2)
{
    sub_002A9290((unsigned int)11);
    if (DAT_00490E70 != 0) {
        ((C_002260a0*)DAT_00491EF8)->sub_002260A0((unsigned int)DAT_00490E68);
        sub_001E4920((unsigned int)DAT_00490E68);
        DAT_00490E68 = 0;
        DAT_00490E70 = 0;
    }
    if (DAT_00490E71 != 0) {
        ((C_00226020*)DAT_00491EF8)->sub_00226020((unsigned int)DAT_00490E68);
        sub_001E4870((unsigned int)DAT_00490E68);
        ((C_001e3970*)(int)sub_001E3AA0())->sub_001E3970();
        DAT_00490E68 = 0;
        DAT_00490E71 = 0;
    }
    sub_002216B0((unsigned int)value);
    sub_002A9290();
    return;
}

