// verify: python portal/verify.py reports/to_submit/xb_00261920.cpp --va 0x00261920 --bin xb --match 'vfunc_00@ImageBuilder'
// bin: xb
// va: 0x00261920
// what: Starts building an image: an 8-bit one with its palette when the source and the limit allow, else a 32-bit one; sets the row cursor and pitch (bottom-up when asked).
// unit: U7 (ImageBuilder, TextureBuilder)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760

namespace pure3d {

class Image
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06();
    virtual void Create(int width, int height);                 // +0x1C
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void SetUsedColours(int count);                     // +0x3C
    virtual void vfunc_16(); virtual void vfunc_17();
    virtual void SetPalette(unsigned int* palette, int count);  // +0x48

    char m_pad04[0x08];
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
    int m_Depth;                 // +0x14
    int m_Field18;               // +0x18
    int m_AlphaDepth;            // +0x1C
    char* m_Bits;                // +0x20
    bool m_Field24;              // +0x24
};

class Image8 : public Image
{
public:
    Image8();    // 0x262FE0
    char m_pad28[0x404];         // +0x28: 0x42C bytes in all
};

class Image32 : public Image
{
public:
    Image32();   // 0x263290
};

class ImageHandler
{
public:
    class Builder
    {
    public:
        virtual bool vfunc_00(int width, int height, int bpp, int origin, unsigned int* palette, int unused) = 0;
    };
};

class ImageBuilder : public ImageHandler::Builder
{
public:
    virtual bool vfunc_00(int width, int height, int bpp, int origin, unsigned int* palette, int unused);

    Image* m_Image;              // +0x04
    unsigned int* m_Palette;     // +0x08
    char* m_Cursor;              // +0x0C
    int m_Line;                  // +0x10
    int m_Pitch;                 // +0x14
    int m_Format;                // +0x18: the deepest image it may make (bits per pixel)
};

bool ImageBuilder::vfunc_00(int width, int height, int bpp, int origin, unsigned int* palette, int unused)
{
    int bytes = 1;
    if (m_Format <= 8 && bpp <= 8)
    {
        m_Image = new Image8;
        int colours = 1 << bpp;
        m_Image->SetPalette(palette, colours);
        m_Image->SetUsedColours(colours);
    }
    else
    {
        m_Image = new Image32;
        bytes = 4;
    }
    m_Image->Create(width, height);
    m_Image->m_Field24 = true;
    m_Image->m_AlphaDepth = bpp == 32 ? 8 : 1;
    m_Cursor = m_Image->m_Bits;
    m_Line = 0;
    m_Pitch = bytes * width;
    if (origin == 1)
    {
        m_Cursor += (height - 1) * bytes * width;
        m_Pitch = -m_Pitch;
    }
    m_Palette = palette;
    return true;
}

}
