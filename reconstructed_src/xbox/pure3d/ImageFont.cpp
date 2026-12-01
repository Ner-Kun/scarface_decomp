// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/ImageFont.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 10 functions matched (70.00%). NOT COMPLETE YET.
// The 3 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_14 (0x000E9880, 4 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::ImageFont::vfunc_14 (Proto 0x00297970), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ImageFont::vfunc_14 (Proto 0x000E9880, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ImageFont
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
    virtual int vfunc_14();
    char m_pad04[0x18];
    int m_Field1C; // +0x1C
};

int ImageFont::vfunc_14()
{
    return m_Field1C;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_15 (0x0027CD80, 21 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Sets the font's line spacing (0 stays 0).
// ============================================================================
// bin: xb
// va: 0x0027CD80
// what: Sets the font's line spacing (0 stays 0).
// unit: U11 (ImageFont + ImageFontLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600
extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0
extern "C" char DAT_003D7A4C[];   // pure3d::ImageFont's vtable

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

class Image : public core::IRefCount
{
};

struct ImageGlyph
{
    ~ImageGlyph() {}
    static void operator delete[](void* p) { OperatorDelete(p); }
    unsigned short m_Field00;   // +0x00
    unsigned short m_Field02;   // +0x02
    unsigned short m_Field04;   // +0x04
    unsigned short m_Field06;   // +0x06
    unsigned short m_Field08;   // +0x08: the advance
    unsigned short m_Code;      // +0x0A: the character
};

// The object a font draws through (no type information here).
class Class_0027CE70 : public core::IRefCount
{
};

class ImageFont
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ImageFont* vfunc_03(int flags);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual unsigned int vfunc_11(const unsigned short* text);   // +0x2C: the text's height
    virtual unsigned int vfunc_12(const unsigned short* text);   // +0x30: its widest line
    virtual void vfunc_13(Class_0027CE70* target, int x, int y, const unsigned short* text, unsigned int flags);
    virtual void vfunc_14();
    virtual void vfunc_15(unsigned int spacing);
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual unsigned int vfunc_18(const unsigned short* text);   // +0x48: a line's width
    virtual void vfunc_19(Class_0027CE70* target, int x, int y, const unsigned short* text, unsigned int flags);   // +0x4C
    int sub_0027CF20(unsigned short code);   // the glyph for a character, or -1
    core::IRefCount* Base() { return (core::IRefCount*)this; }
    int m_Field04;              // +0x04
    int m_Field08;              // +0x08
    unsigned int m_Field0C;     // +0x0C
    unsigned int m_Field10;     // +0x10
    unsigned int m_Field14;     // +0x14: the line height
    unsigned int m_Field18;     // +0x18
    unsigned int m_Field1C;     // +0x1C: the line spacing
    int m_Field20;              // +0x20
    Image* m_Image;             // +0x24
    int m_Field28;              // +0x28: the glyph used for missing characters
    unsigned int m_GlyphCount;  // +0x2C
    ImageGlyph* m_Glyphs;       // +0x30
};

void ImageFont::vfunc_15(unsigned int spacing)
{
    m_Field1C = spacing > 0 ? spacing : 0;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_16 (0x0027CDA0, 15 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::ImageFont::vfunc_16 (0x0027CDA0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class ImageFont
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
    virtual int vfunc_16(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int ImageFont::vfunc_16(int a1)
{
    *(int*)a1 = m_Field20;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_17 (0x0027CDB0, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::ImageFont::vfunc_17 (0x0027CDB0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class ImageFont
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
    virtual int vfunc_17(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int ImageFont::vfunc_17(int a1)
{
    m_Field20 = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_12 (0x0027CE00, 109 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Says how wide a text is: the width of its widest line.
// ============================================================================
// bin: xb
// va: 0x0027CE00
// what: Says how wide a text is: the width of its widest line.
// unit: U11 (ImageFont + ImageFontLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600
extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0
extern "C" char DAT_003D7A4C[];   // pure3d::ImageFont's vtable

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

class Image : public core::IRefCount
{
};

struct ImageGlyph
{
    ~ImageGlyph() {}
    static void operator delete[](void* p) { OperatorDelete(p); }
    unsigned short m_Field00;   // +0x00
    unsigned short m_Field02;   // +0x02
    unsigned short m_Field04;   // +0x04
    unsigned short m_Field06;   // +0x06
    unsigned short m_Field08;   // +0x08: the advance
    unsigned short m_Code;      // +0x0A: the character
};

// The object a font draws through (no type information here).
class Class_0027CE70 : public core::IRefCount
{
};

class ImageFont
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ImageFont* vfunc_03(int flags);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual unsigned int vfunc_11(const unsigned short* text);   // +0x2C: the text's height
    virtual unsigned int vfunc_12(const unsigned short* text);   // +0x30: its widest line
    virtual void vfunc_13(Class_0027CE70* target, int x, int y, const unsigned short* text, unsigned int flags);
    virtual void vfunc_14();
    virtual void vfunc_15(unsigned int spacing);
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual unsigned int vfunc_18(const unsigned short* text);   // +0x48: a line's width
    virtual void vfunc_19(Class_0027CE70* target, int x, int y, const unsigned short* text, unsigned int flags);   // +0x4C
    int sub_0027CF20(unsigned short code);   // the glyph for a character, or -1
    core::IRefCount* Base() { return (core::IRefCount*)this; }
    int m_Field04;              // +0x04
    int m_Field08;              // +0x08
    unsigned int m_Field0C;     // +0x0C
    unsigned int m_Field10;     // +0x10
    unsigned int m_Field14;     // +0x14: the line height
    unsigned int m_Field18;     // +0x18
    unsigned int m_Field1C;     // +0x1C: the line spacing
    int m_Field20;              // +0x20
    Image* m_Image;             // +0x24
    int m_Field28;              // +0x28: the glyph used for missing characters
    unsigned int m_GlyphCount;  // +0x2C
    ImageGlyph* m_Glyphs;       // +0x30
};

unsigned int ImageFont::vfunc_12(const unsigned short* text)
{
    if (!text)
        return 0;
    unsigned int widest = 0;
    int i = 0;
    while (text[i])
    {
        unsigned int width = vfunc_18(&text[i]);
        if (width > widest)
            widest = width;
        while (text[i] && text[i] != 10)
            i++;
    }
    return widest;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_13 (0x0027CE70, 171 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Draws a text one line at a time: optionally centred on the given height, each line a line height and spacing below the last.
// ============================================================================
// bin: xb
// va: 0x0027CE70
// what: Draws a text one line at a time: optionally centred on the given height, each line a line height and spacing below the last.
// unit: U11 (ImageFont + ImageFontLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600
extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0
extern "C" char DAT_003D7A4C[];   // pure3d::ImageFont's vtable

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

class Image : public core::IRefCount
{
};

struct ImageGlyph
{
    ~ImageGlyph() {}
    static void operator delete[](void* p) { OperatorDelete(p); }
    unsigned short m_Field00;   // +0x00
    unsigned short m_Field02;   // +0x02
    unsigned short m_Field04;   // +0x04
    unsigned short m_Field06;   // +0x06
    unsigned short m_Field08;   // +0x08: the advance
    unsigned short m_Code;      // +0x0A: the character
};

// The object a font draws through (no type information here).
class Class_0027CE70 : public core::IRefCount
{
};

class ImageFont
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ImageFont* vfunc_03(int flags);
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual unsigned int vfunc_11(const unsigned short* text);   // +0x2C: the text's height
    virtual unsigned int vfunc_12(const unsigned short* text);   // +0x30: its widest line
    virtual void vfunc_13(Class_0027CE70* target, int x, int y, const unsigned short* text, unsigned int flags);
    virtual void vfunc_14();
    virtual void vfunc_15(unsigned int spacing);
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual unsigned int vfunc_18(const unsigned short* text);   // +0x48: a line's width
    virtual void vfunc_19(Class_0027CE70* target, int x, int y, const unsigned short* text, unsigned int flags);   // +0x4C
    int sub_0027CF20(unsigned short code);   // the glyph for a character, or -1
    core::IRefCount* Base() { return (core::IRefCount*)this; }
    int m_Field04;              // +0x04
    int m_Field08;              // +0x08
    unsigned int m_Field0C;     // +0x0C
    unsigned int m_Field10;     // +0x10
    unsigned int m_Field14;     // +0x14: the line height
    unsigned int m_Field18;     // +0x18
    unsigned int m_Field1C;     // +0x1C: the line spacing
    int m_Field20;              // +0x20
    Image* m_Image;             // +0x24
    int m_Field28;              // +0x28: the glyph used for missing characters
    unsigned int m_GlyphCount;  // +0x2C
    ImageGlyph* m_Glyphs;       // +0x30
};

void ImageFont::vfunc_13(Class_0027CE70* target, int x, int y, const unsigned short* text, unsigned int flags)
{
    if (!text || !target)
        return;
    target->vfunc_00();
    unsigned int line = m_Field1C + m_Field14;
    y -= (flags & 2) ? vfunc_11(text) >> 1 : 0;
    int i = 0;
    while (text[i])
    {
        vfunc_19(target, x, y, text, flags);
        while (text[i] && text[i] != 10)
            i++;
        if (text[i] == 10)
            i++;
        y += line;
    }
    target->vfunc_01();
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageFont::vfunc_03 (0x0027D540, 79 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys an image font: drops its image, frees its glyph table, runs the reference-count teardown, and frees the font when asked (flag bit 0).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0027D540.cpp --va 0x0027D540 --bin xb --match '??_GImageFont@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x0027D540
// what: Destroys an image font: drops its image, frees its glyph table, runs the reference-count teardown, and frees the font when asked (flag bit 0).
// unit: U11 (ImageFont + ImageFontLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);               // 0x27600
extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

class Image : public core::IRefCount
{
};

struct ImageGlyph
{
    ~ImageGlyph() {}
    static void operator delete[](void* p) { OperatorDelete(p); }
    unsigned short m_Field00;   // +0x00
    unsigned short m_Field02;   // +0x02
    unsigned short m_Field04;   // +0x04
    unsigned short m_Field06;   // +0x06
    unsigned short m_Field08;   // +0x08: the advance
    unsigned short m_Code;      // +0x0A: the character
};

// The object a font draws through (no type information here).
class Class_0027CE70 : public core::IRefCount
{
};

class ImageFont : public core::IRefCount
{
public:
    virtual ~ImageFont();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual unsigned int vfunc_11(const unsigned short* text);   // +0x2C: the text's height
    virtual unsigned int vfunc_12(const unsigned short* text);   // +0x30: its widest line
    virtual void vfunc_13(Class_0027CE70* target, int x, int y, const unsigned short* text, unsigned int flags);
    virtual void vfunc_14();
    virtual void vfunc_15(unsigned int spacing);
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual unsigned int vfunc_18(const unsigned short* text);   // +0x48: a line's width
    virtual void vfunc_19(Class_0027CE70* target, int x, int y, const unsigned short* text, unsigned int flags);   // +0x4C
    int sub_0027CF20(unsigned short code);   // the glyph for a character, or -1
    int m_Field04;              // +0x04
    int m_Field08;              // +0x08
    unsigned int m_Field0C;     // +0x0C
    unsigned int m_Field10;     // +0x10
    unsigned int m_Field14;     // +0x14: the line height
    unsigned int m_Field18;     // +0x18
    unsigned int m_Field1C;     // +0x1C: the line spacing
    int m_Field20;              // +0x20
    Image* m_Image;             // +0x24
    int m_Field28;              // +0x28: the glyph used for missing characters
    unsigned int m_GlyphCount;  // +0x2C
    ImageGlyph* m_Glyphs;       // +0x30
};

ImageFont::~ImageFont()
{
    Release(m_Image);
    if (m_Glyphs)
        delete[] m_Glyphs;
}

}

