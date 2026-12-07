// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/OmHalStream.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 8 functions matched (75.00%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::OmHalStream::vfunc_10 (0x002D5910, 11 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::OmHalStream::vfunc_10 (0x002D5910, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_002CE4D0();
};

namespace audio {

class OmHalStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
};

void OmHalStream::vfunc_10()
{
    ((Object*)(int)this + 448)->sub_002CE4D0();
}

}

// ============================================================================
// [VERIFIED] audio::OmHalStream::vfunc_08 (0x002D5B00, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::OmHalStream::vfunc_08 (0x002D5B00, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace audio {

class OmHalStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual bool vfunc_08(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    char m_pad0C[0x1AC];
    int m_Field1B8; // +0x1B8
};

bool OmHalStream::vfunc_08(int a1)
{
    *(int*)a1 = m_Field1B8;
    m_Field08 -= m_Field1B8;
    m_Field1B8 = 0;
    return true;
}

}

// ============================================================================
// [VERIFIED] audio::OmHalStream::vfunc_09 (0x002D5B30, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::OmHalStream::vfunc_09 (0x002D5B30, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace audio {

class OmHalStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual int vfunc_09(int a1);
};

int OmHalStream::vfunc_09(int a1)
{
    return (a1 << 4) + (int)this + 184;
}

}

// ============================================================================
// [VERIFIED] audio::OmHalStream::vfunc_05 (0x002D5B50, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as audio::OmHalStream::vfunc_05 (Proto 0x00298C50), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x002D5B50
// what: Moves the audio stream's position forward by the given amount from where it is now.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" void __fastcall sub_002D5B50(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int v_l4;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1005 = (int)((int)&v_l4);
    ((void (__cdecl*)(int, int))(*(int*)((char*)(t1004) + 16)))((int)(t1004), (int)(t1005));
    t1009 = (int)(*(int*)((char*)(t1002) + 4));
    t1010 = (int)(*(int*)((char*)(t1009)));
    t1011 = (int)((int)(a4));
    t1012 = (int)(v_l4);
    t1013 = (int)(t1012 + t1011);
    ((int (__cdecl*)(int, int))(*(int*)((char*)(t1010) + 20)))((int)(t1010), (int)(t1013));
    return;
}

// ============================================================================
// [VERIFIED] audio::OmHalStream::vfunc_03 (0x002D5B80, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::OmHalStream::vfunc_03 (PC 0x006EC020), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x002D5B80
// what: 
// tool: the portal's starter code (no AI)

// audio::OmHalStream::vfunc_03 (PC 0x002D5B80, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_002D3510(int);

namespace audio {

class OmHalStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
};

int OmHalStream::vfunc_03()
{
    return sub_002D3510((int)this + 12);
}

}

// ============================================================================
// [VERIFIED] audio::OmHalStream::vfunc_12 (0x002D6170, 40 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::OmHalStream::vfunc_12 (0x002D6170, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1C0
{
    void sub_002CE560();
};

extern "C" char DAT_003E0304[];
extern "C" char DAT_00463A04[];
extern "C" void __cdecl sub_002CF980(int, int);

namespace audio {

class OmHalStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    char m_pad04[0x1BC];
    Field1C0 m_Field1C0; // +0x1C0
};

void OmHalStream::vfunc_12()
{
    if (this) {
        *(int*)this = (int)DAT_003E0304;
        m_Field1C0.sub_002CE560();
        sub_002CF980((int)DAT_00463A04, (int)this);
    }
}

}

