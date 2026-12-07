// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/SeqActionExpression.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionExpression::vfunc_00 (0x002DA2E0, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: audio::SeqActionExpression's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionExpression::vfunc_00 (0x002DA2E0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003E07F4[];
extern "C" char DAT_00464294[];
extern "C" void __cdecl sub_002CF980(int, int);

namespace audio {

class SeqActionExpression
{
public:
    virtual SeqActionExpression* vfunc_00(int a1);
};

SeqActionExpression* SeqActionExpression::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003E07F4;
    if (a1 & 1) {
        sub_002CF980((int)DAT_00464294, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionExpression::vfunc_06 (0x002DA3A0, 68 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Evaluates the audio sequencer action's expression using a temporary string and the sequence's variable table.
// ============================================================================
// bin: xb
// va: 0x002DA3A0
// what: Evaluates the audio sequencer action's expression using a temporary string and the sequence's variable table.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002ce320 { void sub_002CE320(); };
struct C_002ce560 { int sub_002CE560(); };
extern "C" void __cdecl sub_002E1560(...);

extern "C" void __fastcall sub_002DA3A0(char* value, int unused, int obj)
{
    int v_l12[3];
    ((C_002ce320*)(int)&v_l12)->sub_002CE320();
    sub_002E1560((unsigned int)(*(int*)((char*)*(int*)((char*)*(int*)((char*)obj + 0x14) + 0x24) + 0x34) + 80), (unsigned int)(int)&v_l12, (unsigned int)(*(int*)((char*)(int)value + 4) + 8));
    ((C_002ce560*)(int)&v_l12)->sub_002CE560();
    return;
}

