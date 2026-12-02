// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, audio/SeqActionStream.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 5 functions matched (40.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_PC_1002.cpp as "// [TODO] address name (size)"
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

