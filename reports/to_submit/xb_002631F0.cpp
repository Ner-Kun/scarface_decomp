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
