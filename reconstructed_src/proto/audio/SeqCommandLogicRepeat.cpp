// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/SeqCommandLogicRepeat.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqCommandLogicRepeat::vfunc_01 (0x002A9800, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqCommandLogicRepeat::vfunc_01 (0x002A9800, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003BA2B8[];
extern "C" char DAT_0049131C[];
extern "C" void __cdecl sub_002935D0(int, int);

namespace audio {

class SeqCommandLogicRepeat
{
public:
    virtual SeqCommandLogicRepeat* vfunc_01(int a1);
};

SeqCommandLogicRepeat* SeqCommandLogicRepeat::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003BA2B8;
    if (a1 & 1) {
        sub_002935D0((int)DAT_0049131C, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqCommandLogicRepeat::vfunc_00 (0x002A9830, 113 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Runs the repeat command's current child and steps to the next, starting the list over until the repeat count is reached.
// ============================================================================
// bin: proto
// va: 0x002A9830
// what: Runs the repeat command's current child and steps to the next, starting the list over until the repeat count is reached.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04(int);
};

struct C_002acc00 { int sub_002ACC00(unsigned int); };

extern "C" int __fastcall sub_002A9830(char* value, int unused, int obj)
{
    int ptr3;
    int result;
    int value3;
    int result2;
    int ptr = *(int*)((char*)(int)value + 0x14);
    if (ptr == 0) {
        return (int)((C_002acc00*)obj)->sub_002ACC00((unsigned int)(int)value);
    }
    ((VObject*)ptr)->Unk_04(obj);
    int ptr2 = *(int*)((char*)(int)value + 0x14);
    if (ptr2 != 0) {
        ptr3 = ptr2 + 40;
    } else {
        ptr3 = 0;
    }
    int value2 = *(int*)ptr3;
    if (value2 != 0) {
        result = value2 + -40;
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
            value3 = *(int*)((char*)*(int*)((char*)(int)value + 8) + 0x30);
            if (value3 != 0) {
                result2 = value3 + -40;
                *(int*)((char*)(int)value + 0x14) = result2;
                return result2;
            }
            result = 0;
            *(int*)((char*)(int)value + 0x14) = result;
        }
    }
    return result;
}

