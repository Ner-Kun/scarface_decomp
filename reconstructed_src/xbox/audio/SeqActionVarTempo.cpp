// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/SeqActionVarTempo.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionVarTempo::vfunc_00 (0x002DB840, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: audio::SeqActionVarTempo's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionVarTempo::vfunc_00 (0x002DB840, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003E07F4[];
extern "C" char DAT_004646C0[];
extern "C" void __cdecl sub_002CF980(int, int);

namespace audio {

class SeqActionVarTempo
{
public:
    virtual SeqActionVarTempo* vfunc_00(int a1);
};

SeqActionVarTempo* SeqActionVarTempo::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003E07F4;
    if (a1 & 1) {
        sub_002CF980((int)DAT_004646C0, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionVarTempo::vfunc_06 (0x002DB900, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Points the sequence's tempo variable fields at this audio action's data, then finishes the action.
// ============================================================================
// bin: xb
// va: 0x002DB900
// what: Points the sequence's tempo variable fields at this audio action's data, then finishes the action.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_002d6a60 { int sub_002D6A60(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002DB900(char* value, int unused, int obj)
{
    *(int*)((char*)*(int*)((char*)obj + 4) + 0x34) = *(int*)((char*)(int)value + 4) + 16;
    *(int*)((char*)*(int*)((char*)obj + 4) + 0x3c) = *(int*)((char*)(int)value + 4) + 8;
    ((C_002d6a60*)(int)value)->sub_002D6A60((unsigned int)0, (unsigned int)obj);
    return;
}

