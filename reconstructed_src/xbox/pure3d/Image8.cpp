// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/Image8.cpp (13 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 13 of 14 functions matched (92.86%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_15 (0x00263030, 16 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Image8::vfunc_15 (0x00263030, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class Image8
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
    char m_pad04[0x424];
    int m_Field428; // +0x428
};

int Image8::vfunc_15(int a1)
{
    m_Field428 = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_16 (0x00263040, 7 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Image8::vfunc_16 (Proto 0x0021C6F0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Image8::vfunc_16 (Proto 0x00263040, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Image8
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
    virtual void vfunc_15();
    virtual int vfunc_16();
    char m_pad04[0x424];
    int m_Field428; // +0x428
};

int Image8::vfunc_16()
{
    return m_Field428;
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_12 (0x00263050, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Image8::vfunc_12 (0x00263050, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class Image8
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
    virtual void vfunc_12(int a1, int a2, bool a3);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x10];
    int m_Field20; // +0x20
};

void Image8::vfunc_12(int a1, int a2, bool a3)
{
    int t1;

    t1 = (m_Field0C * a2) + m_Field20;
    *(bool*)((m_Field0C * a2) + m_Field20 + a1) = a3;
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_22 (0x00263070, 26 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Image8::vfunc_22 (0x00263070, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class Image8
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
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual int vfunc_22(int a1, int a2);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
    char m_pad10[0x10];
    int m_Field20; // +0x20
};

int Image8::vfunc_22(int a1, int a2)
{
    return *(unsigned char*)((m_Field0C * a2) + m_Field20 + a1);
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_08 (0x00263090, 53 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Makes room for an 8-bit image of the given size and copies its pixels in.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00263090.cpp --va 0x00263090 --bin xb --match 'vfunc_08@Image8'
// bin: xb
// va: 0x00263090
// what: Makes room for an 8-bit image of the given size and copies its pixels in.
// unit: U25 (Image8, Image32)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600
extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
extern "C" void* memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memcpy, memset)

namespace pure3d {

class Image
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06();
    virtual void vfunc_07(int width, int height);                     // +0x1C: makes room for the pixels
    virtual void vfunc_08(int width, int height, const void* pixels); // +0x20: makes room and copies them in
    virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(unsigned char value);                       // +0x34: fills the pixels
    virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void SetPalette(const unsigned int* palette, int count);  // +0x48

    char m_pad04[0x08];
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
    int m_Depth;                 // +0x14
    int m_Field18;               // +0x18
    int m_Field1C;               // +0x1C
    unsigned char* m_Bits;       // +0x20
    bool m_Field24;              // +0x24
};

class Image8 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
    virtual void vfunc_13(unsigned char value);
    virtual void SetPalette(const unsigned int* palette, int count);
    unsigned int m_Palette[256]; // +0x28
    int m_UsedColours;           // +0x428
};

class Image32 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
};

void Image8::vfunc_08(int width, int height, const void* pixels)
{
    vfunc_07(width, height);
    memcpy(m_Bits, pixels, width * height);
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_07 (0x002630D0, 51 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets an 8-bit image's size and replaces its pixel buffer with a new one of that size.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002630D0.cpp --va 0x002630D0 --bin xb --match 'vfunc_07@Image8'
// bin: xb
// va: 0x002630D0
// what: Sets an 8-bit image's size and replaces its pixel buffer with a new one of that size.
// unit: U25 (Image8, Image32)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600
extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
extern "C" void* memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memcpy, memset)

namespace pure3d {

class Image
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06();
    virtual void vfunc_07(int width, int height);                     // +0x1C: makes room for the pixels
    virtual void vfunc_08(int width, int height, const void* pixels); // +0x20: makes room and copies them in
    virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(unsigned char value);                       // +0x34: fills the pixels
    virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void SetPalette(const unsigned int* palette, int count);  // +0x48

    char m_pad04[0x08];
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
    int m_Depth;                 // +0x14
    int m_Field18;               // +0x18
    int m_Field1C;               // +0x1C
    unsigned char* m_Bits;       // +0x20
    bool m_Field24;              // +0x24
};

class Image8 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
    virtual void vfunc_13(unsigned char value);
    virtual void SetPalette(const unsigned int* palette, int count);
    unsigned int m_Palette[256]; // +0x28
    int m_UsedColours;           // +0x428
};

class Image32 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
};

void Image8::vfunc_07(int width, int height)
{
    m_Width = width;
    m_Height = height;
    OperatorDelete(m_Bits);
    m_Bits = (unsigned char*)OperatorNew(m_Height * m_Width);
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_09 (0x00263110, 185 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Resizes a 8-bit image, keeping the pixels that still fit (the rest cleared to 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00263110.cpp --va 0x00263110 --bin xb --match 'vfunc_09@Image8'
// bin: xb
// va: 0x00263110
// what: Resizes a 8-bit image, keeping the pixels that still fit (the rest cleared to 0).
// unit: U25 (Image8, Image32)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600
extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
extern "C" void* memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memcpy, memset)

namespace pure3d {

class Image
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06();
    virtual void vfunc_07(int width, int height);                     // +0x1C: makes room for the pixels
    virtual void vfunc_08(int width, int height, const void* pixels); // +0x20: makes room and copies them in
    virtual void vfunc_09(int width, int height);                     // +0x24: resizes, keeping the pixels
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(int value);                                 // +0x34: fills the pixels
    virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void SetPalette(const unsigned int* palette, int count);  // +0x48

    char m_pad04[0x08];
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
    int m_Depth;                 // +0x14
    int m_Field18;               // +0x18
    int m_Field1C;               // +0x1C
    unsigned char* m_Bits;       // +0x20
    bool m_Field24;              // +0x24
};

class Image8 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
    virtual void vfunc_09(int width, int height);
    virtual void vfunc_13(int value);
    virtual void SetPalette(const unsigned int* palette, int count);
    unsigned int m_Palette[256]; // +0x28
    int m_UsedColours;           // +0x428
};

class Image32 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
    virtual void vfunc_09(int width, int height);
};

void Image8::vfunc_09(int width, int height)
{
    int copyWidth = m_Width < width ? m_Width : width;
    int copyHeight = m_Height < height ? m_Height : height;
    unsigned char* bits = (unsigned char*)OperatorNew(width * height);
    memset(bits, 0, width * height);
    if (m_Bits)
    {
        unsigned char* dst = bits;
        unsigned char* src = m_Bits;
        for (int y = 0; y < copyHeight; y++)
        {
            memcpy(dst, src, copyWidth);
            dst += width;
            src += m_Width;
        }
        m_Width = width;
        m_Height = height;
        OperatorDelete(m_Bits);
    }
    m_Bits = bits;
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_11 (0x002631D0, 28 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Image8::vfunc_11 (0x002631D0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class Image8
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

int Image8::vfunc_11(int a1, int a2)
{
    return *(int*)((int)this + (*(unsigned char*)((m_Field0C * a2) + m_Field20 + a1) * 4) + 40);
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_18 (0x002631F0, 46 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets an 8-bit image's palette: cleared first unless all 256 colours are given, then the given colours copied in.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002631F0.cpp --va 0x002631F0 --bin xb --match 'SetPalette@Image8'
// bin: xb
// va: 0x002631F0
// what: Sets an 8-bit image's palette: cleared first unless all 256 colours are given, then the given colours copied in.
// unit: U25 (Image8, Image32)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600
extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
extern "C" void* memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memcpy, memset)

namespace pure3d {

class Image
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06();
    virtual void vfunc_07(int width, int height);                     // +0x1C: makes room for the pixels
    virtual void vfunc_08(int width, int height, const void* pixels); // +0x20: makes room and copies them in
    virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(unsigned char value);                       // +0x34: fills the pixels
    virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void SetPalette(const unsigned int* palette, int count);  // +0x48

    char m_pad04[0x08];
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
    int m_Depth;                 // +0x14
    int m_Field18;               // +0x18
    int m_Field1C;               // +0x1C
    unsigned char* m_Bits;       // +0x20
    bool m_Field24;              // +0x24
};

class Image8 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
    virtual void vfunc_13(unsigned char value);
    virtual void SetPalette(const unsigned int* palette, int count);
    unsigned int m_Palette[256]; // +0x28
    int m_UsedColours;           // +0x428
};

class Image32 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
};

void Image8::SetPalette(const unsigned int* palette, int count)
{
    if (count != 256)
        memset(m_Palette, 0, sizeof(m_Palette));
    memcpy(m_Palette, palette, count * 4);
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_17 (0x00263220, 17 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Image8::vfunc_17 (0x00263220, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class Image8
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
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual int vfunc_17(int a1, int a2);
};

int Image8::vfunc_17(int a1, int a2)
{
    *(int*)((int)this + (a1 * 4) + 40) = a2;
    return a2;
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_19 (0x00263240, 14 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::Image8::vfunc_19 (0x00263240, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class Image8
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
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual int vfunc_19(int a1);
};

int Image8::vfunc_19(int a1)
{
    return *(int*)((int)this + (a1 * 4) + 40);
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_13 (0x00263250, 52 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Fills every pixel of an 8-bit image with one palette index.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00263250.cpp --va 0x00263250 --bin xb --match 'vfunc_13@Image8'
// bin: xb
// va: 0x00263250
// what: Fills every pixel of an 8-bit image with one palette index.
// unit: U25 (Image8, Image32)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600
extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
extern "C" void* memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memcpy, memset)

namespace pure3d {

class Image
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06();
    virtual void vfunc_07(int width, int height);                     // +0x1C: makes room for the pixels
    virtual void vfunc_08(int width, int height, const void* pixels); // +0x20: makes room and copies them in
    virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(int value);                                 // +0x34: fills the pixels
    virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void SetPalette(const unsigned int* palette, int count);  // +0x48

    char m_pad04[0x08];
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
    int m_Depth;                 // +0x14
    int m_Field18;               // +0x18
    int m_Field1C;               // +0x1C
    unsigned char* m_Bits;       // +0x20
    bool m_Field24;              // +0x24
};

class Image8 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
    virtual void vfunc_13(int value);
    virtual void SetPalette(const unsigned int* palette, int count);
    unsigned int m_Palette[256]; // +0x28
    int m_UsedColours;           // +0x428
};

class Image32 : public Image
{
public:
    virtual void vfunc_07(int width, int height);
    virtual void vfunc_08(int width, int height, const void* pixels);
};

void Image8::vfunc_13(int value)
{
    memset(m_Bits, value, m_Height * m_Width);
}

}

// ============================================================================
// [VERIFIED] pure3d::Image8::vfunc_20 (0x002D64A0, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::Image8::vfunc_20 (Proto 0x0021C8B0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::Image8::vfunc_20 (Proto 0x002D64A0, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class Image8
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
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void* vfunc_20();
    char m_pad04[0x24];
    int m_Field28; // +0x28
};

void* Image8::vfunc_20()
{
    return &m_Field28;
}

}

