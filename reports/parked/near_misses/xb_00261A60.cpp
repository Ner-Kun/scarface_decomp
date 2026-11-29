// bin: xb
// va: 0x00261A60
// what: Copies one row of 8-bit pixels into the image being built (as they are for an 8-bit image, else through the palette) and moves on.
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

void ImageBuilder::ProcessScanline8(unsigned char* line)
{
    int width = m_Image->m_Width;
    switch (m_Image->m_Depth)
    {
    case 8:
        memcpy(m_Cursor, line, width);
        break;
    default:
        for (int i = 0; i < width; i++)
            ((unsigned int*)m_Cursor)[i] = m_Palette[line[i]];
        break;
    }
    m_Cursor += m_Pitch;
    m_Line++;
}

}
