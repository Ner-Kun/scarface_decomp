// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/SeqActionWaitBeat.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionWaitBeat::vfunc_03 (0x002A41A0, 15 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::SeqActionWaitBeat::vfunc_03 (Proto 0x002A41A0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0029E790(int, int);

namespace audio {

class SeqActionWaitBeat
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);
};

void SeqActionWaitBeat::vfunc_03(int a1)
{
    sub_0029E790(2, a1);
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionWaitBeat::vfunc_04 (0x002A41B0, 15 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::SpriteObject::vfunc_31 (Proto 0x0021E500), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionWaitBeat::vfunc_04 (Proto 0x002A41B0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0029E790(int, int);

namespace audio {

class SeqActionWaitBeat
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
};

void SeqActionWaitBeat::vfunc_04(int a1)
{
    sub_0029E790(0, a1);
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionWaitBeat::vfunc_00 (0x002A4290, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionWaitBeat::vfunc_00 (0x002A4290, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B9F28[];
extern "C" char DAT_00491078[];
extern "C" void __cdecl sub_002935D0(int, int);

namespace audio {

class SeqActionWaitBeat
{
public:
    virtual SeqActionWaitBeat* vfunc_00(int a1);
};

SeqActionWaitBeat* SeqActionWaitBeat::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003B9F28;
    if (a1 & 1) {
        sub_002935D0((int)DAT_00491078, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionWaitBeat::vfunc_02 (0x002A4320, 51 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Looks up the wait-for-beat action's target on the sequence player, remembers it and one of its values, then sets the action's state to 2.
// ============================================================================
// bin: proto
// va: 0x002A4320
// what: Looks up the wait-for-beat action's target on the sequence player, remembers it and one of its values, then sets the action's state to 2.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct C_00296a50 { int sub_00296A50(unsigned int); };
struct C_0029e790 { int sub_0029E790(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002A4320(char* value, int unused, int obj, int unused2)
{
    int value2 = *(int*)((char*)(int)value + 4);
    int ptr = *(int*)((char*)obj + 0x14);
    int ptr2 = (int)((C_00296a50*)ptr)->sub_00296A50((unsigned int)(value2 + 56));
    *(int*)((char*)(int)value + 0x14) = ptr2;
    if (ptr2 != 0) {
        *(int*)((char*)(int)value + 0x10) = *(int*)((char*)ptr2 + 0x38);
    }
    ((C_0029e790*)(int)value)->sub_0029E790((unsigned int)2, (unsigned int)obj);
    return;
}

