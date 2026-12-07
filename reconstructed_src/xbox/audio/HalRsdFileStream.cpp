// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, audio/HalRsdFileStream.cpp (9 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 9 of 12 functions matched (75.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_05 (0x002D6400, 65 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Moves its position by the given amount, keeping it within range, and passes the new position on.
// ============================================================================
// bin: xb
// va: 0x002D6400
// what: Moves its position by the given amount, keeping it within range, and passes the new position on.
// tool: c2scope il2c_lift + tidy64 (programs, no AI), run by Claude Opus 5.5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual int Unk_10();
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F(int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06(int);
};

extern "C" void __fastcall sub_002D6400(char* value, int unused, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0x34);
    if (value3 == 0) {
        value3 = ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_10();
    }
    int value4 = value3 - *(int*)((char*)(int)value + 0x2c) + value2;
    *(int*)((char*)(int)value + 0x2c) = value3 - value4;
    ((VObject2*)(int)value)->Unk_0F(3);
    int value5 = *(int*)((char*)(int)value + 0x30);
    int ptr = *(int*)((char*)(int)value + 0x20);
    value2 = value5 + value4;
    ((VObject3*)ptr)->Unk_06(value2);
    return;
}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_01 (0x002D6450, 68 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns the audio file stream's status (0 to 3) according to its internal state.
// ============================================================================
// bin: xb
// va: 0x002D6450
// what: Returns the audio file stream's status (0 to 3) according to its internal state.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002D6450(char* value, int unused)
{
    int result;
    switch ((unsigned int)(int)*(short*)((char*)(int)value + 0x44)) {
      case 2:
        result = 3;
        return result;
      case 0:
        return 0;
      case 1:
      case 3:
        return 1;
      case 4:
      case 5:
      case 6:
        return 2;
      default:
        result = 3;
        return result;
    }
}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_03 (0x002D64B0, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::HalRsdFileStream::vfunc_03 (0x002D64B0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_002D3500(int);
extern "C" int __cdecl sub_002D3510(int);

namespace audio {

class HalRsdFileStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    char m_pad04[0x24];
    int m_Field28; // +0x28
};

int HalRsdFileStream::vfunc_03()
{
    if (sub_002D3500(m_Field28 & 15)) {
        return sub_002D3510((int)(&m_Field28));
    }
    return 2048;
}

}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_09 (0x002D64E0, 32 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::HalRsdFileStream::vfunc_09 (Proto 0x002AD670), which was matched first;
// its addresses and names were swapped for this function's.
// audio::HalRsdFileStream::vfunc_09 (Proto 0x002D64E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003E038C[];

namespace audio {

class HalRsdFileStream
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
    char m_pad04[0x20];
    int m_Field24; // +0x24
};

int HalRsdFileStream::vfunc_09(int a1)
{
    int r_eax;

    r_eax = m_Field24;
    if (!r_eax) {
        r_eax = (int)DAT_003E038C;
        return r_eax;
    }
    r_eax = (a1 << 4) + r_eax + 164;
    return r_eax;
}

}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_10 (0x002D6500, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::CementLibrary::vfunc_01 (0x002ACEB0), which was matched first;
// its addresses and names were swapped for this function's.
// audio::HalRsdFileStream::vfunc_10 (0x002D6500, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_002CE4D0();
};

namespace audio {

class HalRsdFileStream
{
public:
    virtual void vfunc_00();
    virtual void vfunc_10();
};

void HalRsdFileStream::vfunc_10()
{
    ((Object*)(int)this + 16)->sub_002CE4D0();
}

}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_07 (0x002D6520, 118 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts reading up to the requested number of bytes from the audio file, capped by what is left, and returns the amount asked for.
// ============================================================================
// bin: xb
// va: 0x002D6520
// what: Starts reading up to the requested number of bytes from the audio file, capped by what is left, and returns the amount asked for.
// how: lifted from the Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F(int);
};
struct VObject2 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04(int, int, int);
};
struct VObject3 {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14(int);
};

extern "C" void __cdecl sub_00283B90(...);
extern "C" void __cdecl sub_00283BB0(...);
extern "C" void __cdecl sub_00283BC0(...);

extern "C" int __fastcall sub_002D6520(char* value, int unused, int value2, int value3, int value4)
{
    int value5 = *(int*)((char*)(int)value + 0x2c);
    if ((unsigned int)value5 < (unsigned int)value4) {
        *(int*)((char*)(int)value + 0x3c) = value5;
    } else {
        *(int*)((char*)(int)value + 0x3c) = value4;
    }
    if ((unsigned int)*(int*)((char*)(int)value + 0x3c) > 0) {
        sub_00283B90((unsigned int)(int)&value4, (unsigned int)0);
        ((VObject*)(int)value)->Unk_0F(2);
        ((VObject2*)*(int*)((char*)(int)value + 0x20))->Unk_04(value2, *(int*)((char*)(int)value + 0x3c), value3);
        ((VObject3*)*(int*)((char*)(int)value + 0x20))->Unk_14((int)&value4);
        sub_00283BC0((unsigned int)(int)&value4);
        sub_00283BB0((unsigned int)(int)&value4);
    }
    return *(int*)((char*)(int)value + 0x3c);
}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_08 (0x002D65F0, 32 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as audio::HalRsdFileStream::vfunc_08 (PC 0x006F3670), which was matched first;
// its addresses and names were swapped for this function's.
// bin: pc
// va: 0x002D65F0
// what: 
// tool: the portal's starter code (no AI)

// audio::HalRsdFileStream::vfunc_08 (PC 0x002D65F0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace audio {

class HalRsdFileStream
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
    char m_pad04[0x38];
    int m_Field3C; // +0x3C
    char m_pad40[0x4];
    unsigned short m_Field44; // +0x44
};

bool HalRsdFileStream::vfunc_08(int a1)
{
    if (m_Field44 == 5) {
        return false;
    }
    *(int*)a1 = m_Field3C;
    m_Field44 = 4;
    return true;
}

}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_15 (0x002D6860, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::HalRsdFileStream::vfunc_15 (0x002D6860, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_004C0444;

namespace audio {

class HalRsdFileStream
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
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual int vfunc_15(int a1);
    char m_pad04[0x3D];
    unsigned char m_Field41; // +0x41
    char m_pad42[0x6];
    int m_Field48; // +0x48
};

int HalRsdFileStream::vfunc_15(int a1)
{
    int r_eax;

    r_eax = DAT_004C0444;
    if (r_eax) {
        if (!m_Field41) goto L_2A;
        r_eax = ((int (__cdecl*)(int, int, int, int, int))r_eax)((int)(&m_Field48), a1, 0, 0, 0);
        m_Field41 = (unsigned char)r_eax;
    }
L_2A:
    return r_eax;
}

}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_12 (0x002D6930, 78 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::HalRsdFileStream::vfunc_12 (0x002D6930, 78 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_002CE560();
};

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_00463A94[];
extern "C" char DAT_00463A9C[];
extern "C" void __cdecl sub_002CF980(int, int);

namespace audio {

class HalRsdFileStream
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
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15(int);
    Field10 m_Field04; // +0x04
    char m_pad05[0xB];
    Field10 m_Field10; // +0x10
    char m_pad11[0xF];
    Field20* m_Field20; // +0x20
    int m_Field24; // +0x24
};

void HalRsdFileStream::vfunc_12()
{
    int t3;

    if (m_Field20) {
        vfunc_15(4);
        m_Field20->vfunc_01();
    }
    t3 = m_Field24;
    if (m_Field24) {
        sub_002CF980((int)DAT_00463A94, t3);
    }
    m_Field10.sub_002CE560();
    m_Field04.sub_002CE560();
    sub_002CF980((int)DAT_00463A9C, (int)this);
}

}

