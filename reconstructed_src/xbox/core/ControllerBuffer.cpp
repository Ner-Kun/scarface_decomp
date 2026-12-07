// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, core/ControllerBuffer.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 9 functions matched (77.78%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] core::ControllerBuffer::vfunc_01 (0x0028D150, 13 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerBuffer::vfunc_01 (Proto 0x00248FE0), which was matched first;
// its addresses and names were swapped for this function's.
// core::ControllerBuffer::vfunc_01 (Proto 0x0028D150, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class ControllerBuffer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

void ControllerBuffer::vfunc_01()
{
    m_Field0C -= 1;
    if (!m_Field0C) {
        vfunc_03(1);
    }
}

}

// ============================================================================
// [VERIFIED] core::ControllerBuffer::vfunc_04 (0x0028D160, 20 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerBuffer::vfunc_04 (Proto 0x00248FF0), which was matched first;
// its addresses and names were swapped for this function's.
// core::ControllerBuffer::vfunc_04 (Proto 0x0028D160, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class ControllerBuffer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1, int a2);
    virtual void vfunc_05(int);
    char m_pad04[0x14];
    int m_Field18; // +0x18
};

void ControllerBuffer::vfunc_04(int a1, int a2)
{
    m_Field18 = a2;
    vfunc_05(a1);
}

}

// ============================================================================
// [VERIFIED] core::ControllerBuffer::vfunc_06 (0x0028D220, 70 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as core::ControllerBuffer::vfunc_06 (Proto 0x002490B0), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0028D220
// what: Adds one controller reading to the end of a ring buffer, dropping the oldest when it is full.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" int __fastcall sub_0028D220(char* value, int unused, int obj)
{
    int value5;
    memcpy((void*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + *(int*)((char*)(int)value + 0x20) * 4), (void*)obj, (unsigned int)*(int*)((char*)(int)value + 0x18));
    int value2 = *(int*)((char*)(int)value + 0x20);
    int value3 = *(int*)((char*)(int)value + 0x14);
    unsigned int value4 = (value2 + 1) % (unsigned int)value3;
    int result = *(int*)((char*)(int)value + 0x1c);
    *(int*)((char*)(int)value + 0x20) = value4;
    if ((int)value4 == result) {
        value5 = result + 1;
        *(unsigned int*)&result = value5 / (unsigned int)value3;
        *(int*)((char*)(int)value + 0x1c) = value5 % (unsigned int)value3;
    }
    return result;
}

// ============================================================================
// [VERIFIED] core::ControllerBuffer::vfunc_07 (0x0028D270, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as core::ControllerBuffer::vfunc_07 (Proto 0x00249100), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0028D270
// what: Copies the oldest controller reading in the ring buffer without removing it; returns false when the buffer is empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" bool __fastcall sub_0028D270(char* value, int unused, int obj, int value2)
{
    int value3 = *(int*)((char*)(int)value + 0x1c);
    if (value3 == *(int*)((char*)(int)value + 0x20)) {
        return (bool)false;
    }
    memcpy((void*)obj, (void*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + value3 * 4), (unsigned int)value2);
    return (bool)true;
}

// ============================================================================
// [VERIFIED] core::ControllerBuffer::vfunc_08 (0x0028D2B0, 66 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// ============================================================================
// Same machine code as core::ControllerBuffer::vfunc_08 (Proto 0x00249140), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x0028D2B0
// what: Takes the oldest controller reading out of the ring buffer; returns false when the buffer is empty.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>

extern "C" bool __fastcall sub_0028D2B0(char* value, int unused, int obj)
{
    int value2 = *(int*)((char*)(int)value + 0x1c);
    if (value2 == *(int*)((char*)(int)value + 0x20)) {
        return (bool)false;
    }
    memcpy((void*)obj, (void*)*(int*)((char*)*(int*)((char*)(int)value + 0x24) + value2 * 4), (unsigned int)*(int*)((char*)(int)value + 0x18));
    int value3 = *(int*)((char*)(int)value + 0x1c) + 1;
    value3 / *(unsigned int*)((char*)(int)value + 0x14);
    unsigned int value4 = value3 % *(unsigned int*)((char*)(int)value + 0x14);
    bool result = true;
    *(int*)((char*)(int)value + 0x1c) = value4;
    return result;
}

// ============================================================================
// [VERIFIED] core::ControllerBuffer::vfunc_09 (0x0028D300, 9 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerBuffer::vfunc_09 (Proto 0x00249190), which was matched first;
// its addresses and names were swapped for this function's.
// core::ControllerBuffer::vfunc_09 (Proto 0x0028D300, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace core {

class ControllerBuffer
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
    virtual int vfunc_09();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
    int m_Field20; // +0x20
};

int ControllerBuffer::vfunc_09()
{
    m_Field1C = 0;
    m_Field20 = 0;
    return 0;
}

}

// ============================================================================
// [VERIFIED] core::ControllerBuffer::vfunc_00 (0x0028D310, 8 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as core::ControllerSystemXBox::vfunc_00 (0x00248810), which was matched first;
// its addresses and names were swapped for this function's.
// core::ControllerBuffer::vfunc_00 (0x0028D310, 8 bytes)
// An adjustor thunk. Nobody wrote this function: the compiler adds it for a class with two base
// classes that both declare the same virtual function. Called through the second base's table, it
// moves `this` back 4 bytes to the start of the object and jumps to the real function at
// 0x0028D320. So it is matched by declaring the class that way, not by writing a body.
// The two bases and their names are guesses; the first base is the part of the object in front
// of the second base (4 bytes).

namespace core {
class ControllerSystemXBox_Base0 { public: virtual void sub_0028D320(); };
class ControllerSystemXBox_Base1 { public: virtual void sub_0028D320(); };

class ControllerBuffer : public ControllerSystemXBox_Base0, public ControllerSystemXBox_Base1
{
public:
    ControllerBuffer();
    virtual void sub_0028D320();          // the real function; the thunk jumps here
};

ControllerBuffer::ControllerBuffer() {}                  // building one is what makes the compiler write its tables and the thunk
}

