// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, pure3d/Image32.cpp (5 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 5 of 7 functions matched (71.43%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Proto.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Image32::vfunc_08 (0x0021C990, 55 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Resizes a 32-bit image to the given width and height and copies the given pixel data into it.
// ============================================================================
// bin: proto
// va: 0x0021C990
// what: Resizes a 32-bit image to the given width and height and copies the given pixel data into it.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052); calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

#include <string.h>
struct il2c_gm0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);


extern "C" void __fastcall sub_0021C990(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1007) + 28))))((unsigned int)(t1001), (unsigned int)(t1003));
    t1011 = (int)(*(int*)((char*)(t1006) + 32));
    t1012 = (int)(t1001);
    t1013 = (int)(t1012 * t1003);
    t1014 = (int)((int)(a12));
    t1015 = (int)(t1013 << (int)2);
    memcpy((void*)(t1011), (const void*)(t1014), (unsigned int)(t1015));
    return;
}

// ============================================================================
// [VERIFIED] pure3d::Image32::vfunc_07 (0x0021C9D0, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets a 32-bit image's width and height and replaces its pixel buffer with a new one of four bytes per pixel.
// ============================================================================
// bin: proto
// va: 0x0021C9D0
// what: Sets a 32-bit image's width and height and replaces its pixel buffer with a new one of four bytes per pixel.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

extern "C" int __cdecl sub_00025120(...);
extern "C" void __cdecl sub_00025160(...);

extern "C" void __fastcall sub_0021C9D0(char* value, int unused, int value2, int value3)
{
    int value4 = *(int*)((char*)(int)value + 0x20);
    *(int*)((char*)(int)value + 0xc) = value2;
    *(int*)((char*)(int)value + 0x10) = value3;
    sub_00025160((unsigned int)value4);
    *(int*)((char*)(int)value + 0x20) = (int)sub_00025120((unsigned int)((*(int*)((char*)(int)value + 0x10) * *(int*)((char*)(int)value + 0xc)) << 2));
    return;
}

// ============================================================================
// [VERIFIED] pure3d::Image32::vfunc_11 (0x0021CAF0, 23 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Image32::vfunc_11 (Proto 0x0021CAF0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Image32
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
    virtual int vfunc_11(int a1, int a2);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x10];
    int m_Field20; // +0x20
};

int Image32::vfunc_11(int a1, int a2)
{
    return *(int*)(m_Field20 + (((m_Field0C * a2) + a1) * 4));
}

}

// ============================================================================
// [VERIFIED] pure3d::Image32::vfunc_12 (0x0021CB10, 27 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Image32::vfunc_12 (Proto 0x0021CB10, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Image32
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
    virtual int vfunc_12(int a1, int a2, int a3);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x10];
    int m_Field20; // +0x20
};

int Image32::vfunc_12(int a1, int a2, int a3)
{
    int t1;

    t1 = (m_Field0C * a2) + a1;
    *(int*)(m_Field20 + (((m_Field0C * a2) + a1) * 4)) = a3;
    return t1;
}

}

// ============================================================================
// [VERIFIED] pure3d::Image32::vfunc_13 (0x0021CB30, 44 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Image32::vfunc_13 (Proto 0x0021CB30, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Image32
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
    virtual int vfunc_13(int a1);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    char m_pad14[0xC];
    int m_Field20; // +0x20
};

int Image32::vfunc_13(int a1)
{
    int r_eax, r_edx, r_esi, t1;

    r_eax = m_Field20;
    r_esi = m_Field10;
    r_esi *= m_Field0C;
    r_edx = 0;
    if (r_esi > 0) {
        r_esi = a1;
        do {
            *(int*)r_eax = r_esi;
            t1 = m_Field10 * m_Field0C;
            r_eax += 4;
            r_edx += 1;
        } while (r_edx < t1);
    }
    return r_eax;
}

}

