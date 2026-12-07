// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqActionStream.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::SeqActionStream::vfunc_02 (0x006F9C70, 62 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_006F9C70.cpp --va 0x006F9C70 --bin pc --match 'vfunc_02@SeqActionStream@audio@@|vfunc_02@SeqActionStream@audio@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006F9C70
// unit: same source as xb 0x002DC050 (audio::SeqActionStream::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// audio::SeqActionStream::vfunc_02 (0x002DC050, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_006F57A0(int, int);

namespace audio {

class SeqActionStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1, bool a2);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
    char m_pad20[0x8];
    int m_Field28; // +0x28
};

int SeqActionStream::vfunc_02(int a1, bool a2)
{
    int t2;

    sub_006F57A0(1, a1);
    if (a2) {
        m_Field1C = 0;
        m_Field14 = -1;
        m_Field18 = -1;
        m_Field28 = -0x39E3C000;
        return -1;
    }
    t2 = *(int*)(a1 + 56);
    m_Field28 = *(int*)(a1 + 56);
    return t2;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionStream::vfunc_03 (0x006F9CB0, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::SeqActionStream::vfunc_03 (Proto 0x002A85D0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x006F9CB0
// what: If the action's sound stream is in state 2, calls a routine on it, then sets the stream action's state to 4.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_006F16C0(...);
extern "C" void __cdecl sub_006F23B0(...);
struct C_006f57a0 { int sub_006F57A0(unsigned int, unsigned int); };

extern "C" void __fastcall sub_006F9CB0(char* value, int unused, int obj)
{
    int value3;
    int value2 = *(int*)((char*)obj + 0xc);
    if ((int)sub_006F16C0((unsigned int)value2) == 2) {
        value3 = *(int*)((char*)obj + 0xc);
        sub_006F23B0((unsigned int)value3);
    }
    ((C_006f57a0*)(int)value)->sub_006F57A0((unsigned int)4, (unsigned int)obj);
    return;
}

// ============================================================================
// [VERIFIED] audio::SeqActionStream::vfunc_00 (0x006F9E60, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as SoundManager::SoundPlayerHandle::vfunc_00 (0x00077F00), which was matched first;
// its addresses and names were swapped for this function's.
// audio::SeqActionStream::vfunc_00 (0x006F9E60, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00772F80[];
extern "C" char DAT_007F7BB8[];
extern "C" void __cdecl sub_006EE890(int, int);

namespace audio {

class SeqActionStream
{
public:
    virtual SeqActionStream* vfunc_00(int a1);
};

SeqActionStream* SeqActionStream::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_00772F80;
    if (a1 & 1) {
        sub_006EE890((int)DAT_007F7BB8, (int)this);
    }
    return this;
}

}

// ============================================================================
// [VERIFIED] audio::SeqActionStream::vfunc_01 (0x006FA370, 133 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::SeqActionStream::vfunc_01 (0x002DC7C0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x006FA370
// what: Updates an audio sequencer stream action: when its stream is ready, refreshes its level and settings and starts it, then finishes the action.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_006F16C0(...);
extern "C" void __cdecl sub_006F16F0(unsigned int, float);
extern "C" void __cdecl sub_006F2380(...);
struct C_006f57a0 { int sub_006F57A0(unsigned int, unsigned int); };
struct C_006f9d20 { void sub_006F9D20(unsigned int); };
struct C_006f9e90 { void sub_006F9E90(unsigned int); };

extern "C" void __fastcall sub_006FA370(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    int t1036;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 12));
    t1005 = (int)((int)(self));
    if (t1002 != (int)0) {
        t1006 = (int)sub_006F16C0((unsigned int)(t1002));
        if (t1006 == (int)4 || t1006 == (int)3) {
            t1009 = (int)(*(int*)((char*)(t1001) + 20));
            t1010 = (int)(*(int*)((char*)(t1009) + 36));
            t1011 = (int)(*(int*)((char*)(t1010) + 52));
            t1012 = (int)(*(int*)((char*)(t1001) + 4));
            t1013 = (int)(*(int*)((char*)(t1012) + 32));
            t1014 = (int)(*(int*)((char*)(t1001) + 12));
            sub_006F16F0((unsigned int)(t1014), (float)(((((float)*(float*)((char*)(t1011) + 104) * (float)*(float*)((char*)(t1001))) * (float)*(float*)((char*)(t1013))) * (float)*(float*)((char*)(t1012) + 28))));
            t1018 = (int)(t1005);
            ((C_006f9e90*)(t1018))->sub_006F9E90((unsigned int)(t1001));
            t1022 = (int)(t1005);
            ((C_006f9d20*)(t1022))->sub_006F9D20((unsigned int)(t1001));
            t1026 = (int)(*(int*)((char*)(t1001) + 12));
            sub_006F2380((unsigned int)(t1026));
        }
        t1030 = (int)(t1005);
        ((C_006f57a0*)(t1030))->sub_006F57A0((unsigned int)((int)3), (unsigned int)(t1001));
        return;
    }
    t1036 = (int)(t1005);
    ((C_006f57a0*)(t1036))->sub_006F57A0((unsigned int)((int)0), (unsigned int)(t1001));
    return;
}

