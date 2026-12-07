// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/SeqCommandLogicRepeat.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqCommandLogicRepeat::vfunc_01 (0x002DCF70, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: audio::SeqCommandLogicRepeat's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqCommandLogicRepeat::vfunc_01 (0x002DCF70, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003E0954[];
extern "C" char DAT_00464A78[];
extern "C" void __cdecl sub_002CF980(int, int);

namespace audio {

class SeqCommandLogicRepeat
{
public:
    virtual SeqCommandLogicRepeat* vfunc_01(int a1);
};

SeqCommandLogicRepeat* SeqCommandLogicRepeat::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003E0954;
    if (a1 & 1) {
        sub_002CF980((int)DAT_00464A78, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqCommandLogicRepeat::vfunc_00 (0x002DCFA0, 113 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Steps a repeat block in an audio sequence: runs its current command, moves to the next and loops back until the repeat count is reached.
// ============================================================================
// bin: xb
// va: 0x002DCFA0
// what: Steps a repeat block in an audio sequence: runs its current command, moves to the next and loops back until the repeat count is reached.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02(int);
};

struct C_002e2180 { int sub_002E2180(unsigned int); };

extern "C" int __fastcall sub_002DCFA0(char* value, int unused, int obj)
{
    int ptr3;
    int result;
    int value3;
    int result2;
    int ptr = *(int*)((char*)(int)value + 0x14);
    if (ptr == 0) {
        return (int)((C_002e2180*)obj)->sub_002E2180((unsigned int)(int)value);
    }
    ((VObject*)ptr)->Unk_02(obj);
    int ptr2 = *(int*)((char*)(int)value + 0x14);
    if (ptr2 != 0) {
        ptr3 = ptr2 + 4;
    } else {
        ptr3 = 0;
    }
    int value2 = *(int*)ptr3;
    if (value2 != 0) {
        result = value2 + -4;
    } else {
        result = 0;
    }
    *(int*)((char*)(int)value + 0x14) = result;
    if (result == 0) {
        result = *(int*)((char*)(int)value + 0x10);
        if (result != -1) {
            *(int*)((char*)(int)value + 0xc) += 1;
        }
        if ((unsigned int)*(int*)((char*)(int)value + 0xc) < (unsigned int)result) {
            value3 = *(int*)((char*)*(int*)((char*)(int)value + 8) + 8);
            if (value3 != 0) {
                result2 = value3 + -4;
                *(int*)((char*)(int)value + 0x14) = result2;
                return result2;
            }
            result = 0;
            *(int*)((char*)(int)value + 0x14) = result;
        }
    }
    return result;
}

