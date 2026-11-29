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
