// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/SeqActionStream.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionStream::vfunc_02 (0x002A8580, 65 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::SeqActionStream::vfunc_02 (Proto 0x002A8580, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0029E790(int, int);

namespace audio {

class SeqActionStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1, bool a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    char m_pad1C[0xC];
    int m_Field28; // +0x28
};

int SeqActionStream::vfunc_02(int a1, bool a2)
{
    int t2;

    sub_0029E790(1, a1);
    if (a2) {
        m_Field18 = 0;
        m_Field10 = -1;
        m_Field14 = -1;
        m_Field28 = -0x39E3C000;
        return -1;
    }
    t2 = *(int*)(a1 + 52);
    m_Field28 = *(int*)(a1 + 52);
    return t2;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionStream::vfunc_03 (0x002A85D0, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: If the action's sound stream is in state 2, calls a routine on it, then sets the stream action's state to 4.
// ============================================================================
// bin: proto
// va: 0x002A85D0
// what: If the action's sound stream is in state 2, calls a routine on it, then sets the stream action's state to 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0029A110(...);
extern "C" void __cdecl sub_0029AE70(...);
struct C_0029e790 { int sub_0029E790(unsigned int, unsigned int); };

extern "C" void __fastcall sub_002A85D0(char* value, int unused, int obj)
{
    int value3;
    int value2 = *(int*)((char*)obj + 0xc);
    if ((int)sub_0029A110((unsigned int)value2) == 2) {
        value3 = *(int*)((char*)obj + 0xc);
        sub_0029AE70((unsigned int)value3);
    }
    ((C_0029e790*)(int)value)->sub_0029E790((unsigned int)4, (unsigned int)obj);
    return;
}

// ============================================================================
// [VERIFIED] audio::SeqActionStream::vfunc_00 (0x002A8870, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionStream::vfunc_00 (0x002A8870, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003B9F28[];
extern "C" char DAT_004912BC[];
extern "C" void __cdecl sub_002935D0(int, int);

namespace audio {

class SeqActionStream
{
public:
    virtual SeqActionStream* vfunc_00(int a1);
};

SeqActionStream* SeqActionStream::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_003B9F28;
    if (a1 & 1) {
        sub_002935D0((int)DAT_004912BC, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionStream::vfunc_01 (0x002A8C80, 127 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Updates a sound stream action: while its stream is active it refreshes the volume and settings, otherwise it marks the action finished.
// ============================================================================
// bin: proto
// va: 0x002A8C80
// what: Updates a sound stream action: while its stream is active it refreshes the volume and settings, otherwise it marks the action finished.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_0029A110(...);
extern "C" void __cdecl sub_0029A130(unsigned int, float);
extern "C" void __cdecl sub_0029AE40(...);
struct C_0029e790 { int sub_0029E790(unsigned int, unsigned int); };
struct C_002a8640 { void sub_002A8640(unsigned int); };
struct C_002a88a0 { void sub_002A88A0(unsigned int); };

extern "C" void __fastcall sub_002A8C80(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1020;
    int t1024;
    int t1028;
    int t1034;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 12));
    t1005 = (int)((int)(self));
    if (t1002 != (int)0) {
        t1006 = (int)sub_0029A110((unsigned int)(t1002));
        if (t1006 == (int)4 || t1006 == (int)3) {
            t1009 = (int)(*(int*)((char*)(t1001) + 20));
            t1010 = (int)(*(int*)((char*)(t1001) + 4));
            t1011 = (int)(*(int*)((char*)(t1010) + 36));
            t1012 = (int)(*(int*)((char*)(t1001) + 12));
            sub_0029A130((unsigned int)(t1012), (float)(((((float)*(float*)((char*)(t1009) + 80) * (float)*(float*)((char*)(t1001))) * (float)*(float*)((char*)(t1011))) * (float)*(float*)((char*)(t1010) + 32))));
            t1016 = (int)(t1005);
            ((C_002a88a0*)(t1016))->sub_002A88A0((unsigned int)(t1001));
            t1020 = (int)(t1005);
            ((C_002a8640*)(t1020))->sub_002A8640((unsigned int)(t1001));
            t1024 = (int)(*(int*)((char*)(t1001) + 12));
            sub_0029AE40((unsigned int)(t1024));
        }
        t1028 = (int)(t1005);
        ((C_0029e790*)(t1028))->sub_0029E790((unsigned int)((int)3), (unsigned int)(t1001));
        return;
    }
    t1034 = (int)(t1005);
    ((C_0029e790*)(t1034))->sub_0029E790((unsigned int)((int)0), (unsigned int)(t1001));
    return;
}

