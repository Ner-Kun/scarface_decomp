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
