// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/ImageBuilder.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 2 of 3 functions matched (66.67%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageBuilder::vfunc_00 (0x00261920, 255 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Starts building an image: 8-bit with its palette when the source and the limit allow, else 32-bit; sets the row cursor and pitch (bottom-up if asked).
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00261920.cpp --va 0x00261920 --bin xb --match 'vfunc_00@ImageBuilder'
// bin: xb
// va: 0x00261920
// what: Starts building an image: 8-bit with its palette when the source and the limit allow, else 32-bit; sets the row cursor and pitch (bottom-up if asked).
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

// ============================================================================
// [VERIFIED] pure3d::ImageBuilder::vfunc_01 (0x00261A20, 60 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Copies one row of 32-bit pixels into the image being built and moves on to the next row.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00261A20.cpp --va 0x00261A20 --bin xb --match 'ProcessScanline32@ImageBuilder'
// bin: xb
// va: 0x00261A20
// what: Copies one row of 32-bit pixels into the image being built and moves on to the next row.
// unit: U7 (ImageBuilder, TextureBuilder)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
#pragma intrinsic(memcpy)

namespace pure3d {

class Image
{
public:
    char m_pad00[0x0C];
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
    int m_Depth;                 // +0x14 (bits per pixel)
};

class ImageBuilder
{
public:
    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);
    virtual void ProcessScanline8(unsigned char* line);

    Image* m_Image;              // +0x04
    unsigned int* m_Palette;     // +0x08
    char* m_Cursor;              // +0x0C
    int m_Line;                  // +0x10
    int m_Pitch;                 // +0x14
    int m_Field18;               // +0x18
};

class TextureBuilder
{
public:
    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);
    virtual void ProcessScanline8(unsigned char* line);
    virtual void DirectCopy(unsigned char* data, int size);

    void* m_Texture;             // +0x04
    char m_pad08[0x0C];
    char* m_Bits;                // +0x14
};

void ImageBuilder::ProcessScanline32(unsigned int* line)
{
    memcpy(m_Cursor, line, m_Image->m_Width * 4);
    m_Cursor += m_Pitch;
    m_Line++;
}

}

