// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, audio/HalRsdFileStream.cpp (8 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 8 of 11 functions matched (72.73%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_05 (0x002AD5C0, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Skips the RSD file stream forward by the given number of bytes and repositions its file to match.
// ============================================================================
// bin: proto
// va: 0x002AD5C0
// what: Skips the RSD file stream forward by the given number of bytes and repositions its file to match.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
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
    virtual int Unk_06(int);
};

extern "C" void __fastcall sub_002AD5C0(char* value, int unused, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0x34);
    if (value3 == 0) {
        value3 = ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_10();
    }
    int value4 = value3 - *(int*)((char*)(int)value + 0x2c) + value2;
    int ptr = *(int*)((char*)(int)value + 0x20);
    *(int*)((char*)(int)value + 0x2c) = value3 - value4;
    ((VObject2*)ptr)->Unk_06(*(int*)((char*)(int)value + 0x30) + value4);
    return;
}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_01 (0x002AD600, 64 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Reports the RSD file stream's status as 0, 1, 2 or 3 from its internal state.
// ============================================================================
// bin: proto
// va: 0x002AD600
// what: Reports the RSD file stream's status as 0, 1, 2 or 3 from its internal state.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __fastcall sub_002AD600(char* value, int unused)
{
    int result;
    switch ((unsigned int)*(int*)((char*)(int)value + 0x44)) {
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
// [VERIFIED] audio::HalRsdFileStream::vfunc_03 (0x002AD640, 41 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Returns a size taken from the RSD file stream's audio format when that format is valid, otherwise 2048.
// ============================================================================
// bin: proto
// va: 0x002AD640
// what: Returns a size taken from the RSD file stream's audio format when that format is valid, otherwise 2048.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_002985E0(...);
extern "C" int __cdecl sub_002985F0(...);
extern "C" int __cdecl sub_00298620(...);

extern "C" int __fastcall sub_002AD640(char* value, int unused)
{
    int value2 = (int)value + 40;
    if ((unsigned char)(int)sub_002985E0((unsigned int)(int)sub_002985F0((unsigned int)value2)) != 0) {
        return (int)sub_00298620((unsigned int)value2);
    }
    return 2048;
}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_09 (0x002AD670, 32 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::HalRsdFileStream::vfunc_09 (Proto 0x002AD670, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_003BB288[];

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
        r_eax = (int)DAT_003BB288;
        return r_eax;
    }
    r_eax = (a1 << 4) + r_eax + 164;
    return r_eax;
}

}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_10 (0x002AD690, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::CementLibrary::vfunc_01 (0x002ACEB0), which was matched first;
// its addresses and names were swapped for this function's.
// audio::HalRsdFileStream::vfunc_10 (0x002AD690, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00291030();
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
    ((Object*)(int)this + 16)->sub_00291030();
}

}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_07 (0x002AD6A0, 109 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Reads up to the given number of bytes from the RSD file, limited to what remains, and waits for the read to finish; returns the byte count.
// ============================================================================
// bin: proto
// va: 0x002AD6A0
// what: Reads up to the given number of bytes from the RSD file, limited to what remains, and waits for the read to finish; returns the byte count.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04(int, int, int);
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
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14(int);
};

extern "C" void __cdecl sub_0023F1A0(...);
extern "C" void __cdecl sub_0023F1C0(...);
extern "C" void __cdecl sub_0023F1D0(...);

extern "C" int __fastcall sub_002AD6A0(char* value, int unused, int value2, int value3, int value4)
{
    int value5 = *(int*)((char*)(int)value + 0x2c);
    if ((unsigned int)value5 < (unsigned int)value4) {
        *(int*)((char*)(int)value + 0x3c) = value5;
    } else {
        *(int*)((char*)(int)value + 0x3c) = value4;
    }
    if ((unsigned int)*(int*)((char*)(int)value + 0x3c) > 0) {
        sub_0023F1A0((unsigned int)(int)&value4, (unsigned int)0);
        ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_04(value2, *(int*)((char*)(int)value + 0x3c), value3);
        ((VObject2*)*(int*)((char*)(int)value + 0x20))->Unk_14((int)&value4);
        sub_0023F1D0((unsigned int)(int)&value4);
        sub_0023F1C0((unsigned int)(int)&value4);
    }
    return *(int*)((char*)(int)value + 0x3c);
}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_06 (0x002AD710, 72 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts reading up to the given number of bytes from the RSD file, limited to what remains, and sets its state to reading or finished.
// ============================================================================
// bin: proto
// va: 0x002AD710
// what: Starts reading up to the given number of bytes from the RSD file, limited to what remains, and sets its state to reading or finished.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual int Unk_04(int, int, int);
};

extern "C" int __fastcall sub_002AD710(char* value, int unused, int value2, int value3, int value4)
{
    int result2;
    int value5 = *(int*)((char*)(int)value + 0x2c);
    if ((unsigned int)value5 < (unsigned int)value4) {
        *(int*)((char*)(int)value + 0x3c) = value5;
    } else {
        *(int*)((char*)(int)value + 0x3c) = value4;
    }
    int result = *(int*)((char*)(int)value + 0x3c);
    if ((unsigned int)result > 0) {
        result2 = ((VObject*)*(int*)((char*)(int)value + 0x20))->Unk_04(value2, result, value3);
        *(int*)((char*)(int)value + 0x44) = 5;
        return result2;
    }
    *(int*)((char*)(int)value + 0x44) = 6;
    return result;
}

// ============================================================================
// [VERIFIED] audio::HalRsdFileStream::vfunc_08 (0x002AD760, 32 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// audio::HalRsdFileStream::vfunc_08 (Proto 0x002AD760, 32 bytes)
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
    int m_Field44; // +0x44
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

