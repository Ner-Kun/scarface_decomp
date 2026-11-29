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
