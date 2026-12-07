// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/SeqActionVarTempo.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionVarTempo::vfunc_00 (0x002A7500, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionVarTempo::vfunc_00 (0x002A7500, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B9F28[];
extern "C" char DAT_004911FC[];
extern "C" void __cdecl sub_002935D0(int, int);

namespace audio {

class SeqActionVarTempo
{
public:
    virtual SeqActionVarTempo* vfunc_00(int a1);
};

SeqActionVarTempo* SeqActionVarTempo::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003B9F28;
    if (a1 & 1) {
        sub_002935D0((int)DAT_004911FC, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionVarTempo::vfunc_06 (0x002A76F0, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Points the sequence player's tempo inputs at this action's variable data and then finishes the action.
// ============================================================================
// bin: proto
// va: 0x002A76F0
// what: Points the sequence player's tempo inputs at this action's variable data and then finishes the action.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_0029e790 { int sub_0029E790(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002A76F0(char* value, int unused, int obj)
{
    *(int*)((char*)*(int*)((char*)obj + 4) + 0x34) = *(int*)((char*)(int)value + 4) + 56;
    *(int*)((char*)*(int*)((char*)obj + 4) + 0x3c) = *(int*)((char*)(int)value + 4) + 48;
    ((C_0029e790*)(int)value)->sub_0029E790((unsigned int)0, (unsigned int)obj);
    return;
}

