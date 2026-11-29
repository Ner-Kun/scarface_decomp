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
