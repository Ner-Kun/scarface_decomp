// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/SeqActionExpression.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionExpression::vfunc_00 (0x002A4770, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionExpression::vfunc_00 (0x002A4770, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B9F28[];
extern "C" char DAT_004910B8[];
extern "C" void __cdecl sub_002935D0(int, int);

namespace audio {

class SeqActionExpression
{
public:
    virtual SeqActionExpression* vfunc_00(int a1);
};

SeqActionExpression* SeqActionExpression::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003B9F28;
    if (a1 & 1) {
        sub_002935D0((int)DAT_004910B8, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionExpression::vfunc_06 (0x002A4910, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Evaluates the sequence action's expression against the player's variables using a temporary string.
// ============================================================================
// bin: proto
// va: 0x002A4910
// what: Evaluates the sequence action's expression against the player's variables using a temporary string.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00290cf0 { void sub_00290CF0(); };
struct C_00291040 { int sub_00291040(); };
extern "C" void __cdecl sub_002AF050(...);

extern "C" void __fastcall sub_002A4910(char* value, int unused, int obj)
{
    int v_l12[3];
    ((C_00290cf0*)(int)&v_l12)->sub_00290CF0();
    sub_002AF050((unsigned int)(*(int*)((char*)obj + 0x14) + 56), (unsigned int)(int)&v_l12, (unsigned int)(*(int*)((char*)(int)value + 4) + 48));
    ((C_00291040*)(int)&v_l12)->sub_00291040();
    return;
}

