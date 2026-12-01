// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/TextureBuilder.cpp (6 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 6 of 7 functions matched (85.71%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::TextureBuilder::vfunc_09 (0x0025FE00, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::TextureBuilder::vfunc_09 (0x0025FE00, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class TextureBuilder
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
    char m_pad04[0x24];
    int m_Field28; // +0x28
};

int TextureBuilder::vfunc_09(int a1)
{
    m_Field28 = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::TextureBuilder::vfunc_01 (0x00261EE0, 305 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Converts one row of 32-bit pixels into the texture's pixel format (16 or 32 bits) and moves on to the next row.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00261EE0.cpp --va 0x00261EE0 --bin xb --match 'ProcessScanline32@TextureBuilder'
// bin: xb
// va: 0x00261EE0
// what: Converts one row of 32-bit pixels into the texture's pixel format (16 or 32 bits) and moves on to the next row.
// unit: U7 (ImageBuilder, TextureBuilder)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
#pragma intrinsic(memcpy)

namespace pure3d {

class TextureBuilder
{
public:
    // The pixel format the texture is being filled in (no RTTI; named by its first function).
    struct Struct_002618C0
    {
        unsigned int sub_002618C0(unsigned int pixel);   // packs an 8888 pixel into this format

        int m_Width;                 // +0x00
        int m_Field04;               // +0x04
        int m_Depth;                 // +0x08
        int m_Field0C;               // +0x0C
        int m_Field10;               // +0x10
        bool m_Direct;               // +0x14: the data is already in this format
        int m_LeftShift[4];          // +0x18: red, green, blue, alpha
        int m_RightShift[4];         // +0x28: red, green, blue, alpha
    };

    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);

    void* m_Texture;             // +0x04
    int m_Field08;               // +0x08
    Struct_002618C0* m_PixelFormat;   // +0x0C
    int m_Pitch;                 // +0x10
    char* m_Bits;                // +0x14
    int m_Line;                  // +0x18
};

void TextureBuilder::ProcessScanline32(unsigned int* line)
{
    if (!m_Texture)
        return;
    if (m_PixelFormat->m_Depth == 16)
    {
        unsigned short* dst = (unsigned short*)m_Bits;
        for (int i = 0; i < m_PixelFormat->m_Width; i++)
        {
            unsigned int pixel = *line;
            Struct_002618C0* f = m_PixelFormat;
            *dst = (unsigned short)(((pixel & 0xff) >> f->m_RightShift[2] << f->m_LeftShift[2])
                | ((pixel & 0xff0000) >> f->m_RightShift[0] << f->m_LeftShift[0])
                | ((pixel & 0xff000000) >> f->m_RightShift[3] << f->m_LeftShift[3])
                | ((pixel & 0xff00) >> f->m_RightShift[1] << f->m_LeftShift[1]));
            dst++;
            line++;
        }
    }
    else if (m_PixelFormat->m_Depth == 32)
    {
        if (m_PixelFormat->m_Direct)
        {
            memcpy(m_Bits, line, m_PixelFormat->m_Width * 4);
        }
        else
        {
            unsigned int* dst = (unsigned int*)m_Bits;
            for (int i = 0; i < m_PixelFormat->m_Width; i++)
            {
                unsigned int pixel = *line;
                *dst = m_PixelFormat->sub_002618C0(pixel);
                dst++;
                line++;
            }
        }
    }
    m_Bits += m_Pitch;
    m_Line++;
}

}

// ============================================================================
// [VERIFIED] pure3d::TextureBuilder::vfunc_02 (0x00262020, 362 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Converts one row of 8-bit palette pixels into the texture's format (16, 32, 8 or 4 bits) and moves on to the next row.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00262020.cpp --va 0x00262020 --bin xb --match 'ProcessScanline8@TextureBuilder'
// bin: xb
// va: 0x00262020
// what: Converts one row of 8-bit palette pixels into the texture's format (16, 32, 8 or 4 bits) and moves on to the next row.
// unit: U7 (ImageBuilder, TextureBuilder)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* memcpy(void* dst, const void* src, unsigned int size);
#pragma intrinsic(memcpy)

namespace pure3d {

class TextureBuilder
{
public:
    // The pixel format the texture is being filled in (no RTTI; named by its first function).
    struct Struct_002618C0
    {
        unsigned int sub_002618C0(unsigned int pixel);   // packs an 8888 pixel into this format

        int m_Width;                 // +0x00
        int m_Field04;               // +0x04
        int m_Depth;                 // +0x08
        int m_Field0C;               // +0x0C
        int m_Field10;               // +0x10
        bool m_Direct;               // +0x14: the data is already in this format
        int m_LeftShift[4];          // +0x18: red, green, blue, alpha
        int m_RightShift[4];         // +0x28: red, green, blue, alpha
    };

    virtual void vfunc_00();
    virtual void ProcessScanline32(unsigned int* line);
    virtual void ProcessScanline8(unsigned char* line);

    void* m_Texture;             // +0x04
    unsigned int* m_Palette;     // +0x08
    Struct_002618C0* m_PixelFormat;   // +0x0C
    int m_Pitch;                 // +0x10
    char* m_Bits;                // +0x14
    int m_Line;                  // +0x18
};

void TextureBuilder::ProcessScanline8(unsigned char* line)
{
    if (!m_Texture)
        return;
    if (m_PixelFormat->m_Depth == 16)
    {
        unsigned short* dst = (unsigned short*)m_Bits;
        for (int i = 0; i < m_PixelFormat->m_Width; i++)
        {
            unsigned int pixel = m_Palette[*line];
            Struct_002618C0* f = m_PixelFormat;
            *dst = (unsigned short)(((pixel & 0xff) >> f->m_RightShift[2] << f->m_LeftShift[2])
                | ((pixel & 0xff0000) >> f->m_RightShift[0] << f->m_LeftShift[0])
                | ((pixel & 0xff000000) >> f->m_RightShift[3] << f->m_LeftShift[3])
                | ((pixel & 0xff00) >> f->m_RightShift[1] << f->m_LeftShift[1]));
            dst++;
            line++;
        }
    }
    else if (m_PixelFormat->m_Depth == 32)
    {
        unsigned int* dst = (unsigned int*)m_Bits;
        for (int i = 0; i < m_PixelFormat->m_Width; i++)
        {
            unsigned int pixel = m_Palette[*line];
            *dst = m_PixelFormat->sub_002618C0(pixel);
            dst++;
            line++;
        }
    }
    else if (m_PixelFormat->m_Depth == 8)
    {
        memcpy(m_Bits, line, m_PixelFormat->m_Width);
    }
    else if (m_PixelFormat->m_Depth == 4)
    {
        unsigned char* dst = (unsigned char*)m_Bits;
        for (int i = 0; i < m_PixelFormat->m_Width; i += 2)
        {
            *dst = (unsigned char)((line[1] << 4) | (line[0] & 0x0f));
            dst++;
            line += 2;
        }
    }
    m_Bits += m_Pitch;
    m_Line++;
}

}

// ============================================================================
// [VERIFIED] pure3d::TextureBuilder::vfunc_10 (0x00262190, 22 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TextureBuilder::vfunc_10 (Proto 0x0021B7E0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TextureBuilder::vfunc_10 (Proto 0x00262190, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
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
    virtual int vfunc_14(int);
};

namespace pure3d {

class TextureBuilder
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
    virtual int vfunc_10();
    int m_Field04; // +0x04
    char m_pad08[0x14];
    int m_Field1C; // +0x1C
};

int TextureBuilder::vfunc_10()
{
    int r_eax;

    r_eax = m_Field04;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 12);
        r_eax = ((Object*)r_eax)->vfunc_14(m_Field1C);
    }
    return r_eax;
}

}

// ============================================================================
// [VERIFIED] pure3d::TextureBuilder::vfunc_03 (0x002621B0, 43 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Copies already-formatted image data straight into the texture's bits, if there is a texture.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002621B0.cpp --va 0x002621B0 --bin xb --match 'DirectCopy'
// bin: xb
// va: 0x002621B0
// what: Copies already-formatted image data straight into the texture's bits, if there is a texture.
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

void TextureBuilder::DirectCopy(unsigned char* data, int size)
{
    if (m_Texture)
        memcpy(m_Bits, data, size);
}

}

// ============================================================================
// [VERIFIED] pure3d::TextureBuilder::vfunc_05 (0x002621E0, 24 B)
// By: NoahBPeterson | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as pure3d::TextureBuilder::vfunc_05 (Proto 0x0021B830), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::TextureBuilder::vfunc_05 (Proto 0x002621E0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class TextureBuilder
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    int m_Field04; // +0x04
    char m_pad08[0x4];
    int m_Field0C; // +0x0C
    char m_pad10[0x4];
    int m_Field14; // +0x14
};

int TextureBuilder::vfunc_05()
{
    if (m_Field04) {
        if (!m_Field14) goto L_15;
        return *(int*)(m_Field0C + 84);
    }
L_15:
    return 0;
}

}

