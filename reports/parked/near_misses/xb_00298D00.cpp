// bin: xb
// va: 0x00298D00
// what: Copies a locked 16- or 32-bit surface into a 32-bit image, unpacking each pixel's channels with the surface format's masks and shifts.
// unit: U8 (ImageConverter)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760

// pure3d report (shared, WO7): sub_00250F80(message, file, line), pushed line first; returns true when the
// debugger should stop. The break is the one inline-assembly form the policy allows (founder ruling Q132).
extern "C" bool __cdecl sub_00250F80(const char* message, const char* file, int line);
#define P3DASSERT(cond, msg, file, line) do { if (!(cond) && sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define P3DREPORT(msg, file, line) do { if (sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define IMAGECONVERTER_CPP "\\scarface\\sdks\\atg\\runtime\\code\\pure3d\\texture\\src\\imageconverter.cpp"

// A name (its hash); assigned out of line.
class tName
{
public:
    tName& sub_00242D20(const tName& other);   // copies it
    int m_Hash;                  // +0x00
};

struct pddiLockInfo
{
    int m_Width;                 // +0x00
    int m_Height;                // +0x04
    int m_BitDepth;              // +0x08
    int m_Depth;                 // +0x0C
    int m_Format;                // +0x10
    int m_Field14;               // +0x14
    int m_RedShift;              // +0x18
    int m_GreenShift;            // +0x1C
    int m_BlueShift;             // +0x20
    int m_AlphaShift;            // +0x24
    int m_RedLoss;               // +0x28
    int m_GreenLoss;             // +0x2C
    int m_BlueLoss;              // +0x30
    int m_AlphaLoss;             // +0x34
    unsigned int m_RedMask;      // +0x38
    unsigned int m_GreenMask;    // +0x3C
    unsigned int m_BlueMask;     // +0x40
    unsigned int m_AlphaMask;    // +0x44
    int m_Pitch;                 // +0x48
    int m_SlicePitch;            // +0x4C
    char* m_Bits;                // +0x50
};

class pddiTexture
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual int GetType();                                      // +0x10
    virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void SetPalette(int count, unsigned int* palette);   // +0x2C
    virtual void vfunc_12();
    virtual pddiLockInfo* Lock(int level, void* rect);          // +0x34
    virtual void Unlock(int level);                             // +0x38
};

// The renderer the global 0x492EF8 points to.
class pddiRenderContext
{
public:
    virtual void vfunc_00(); virtual void vfunc_01();
    virtual int GetLastError();                                 // +0x08
};

extern "C" pddiRenderContext* DAT_00492EF8;

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace pure3d {

class Entity : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    Entity();   // 0x242DA0
    int m_Field04;               // +0x04
    tName m_Name;                // +0x08
};

class Image : public Entity
{
public:
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
    int m_Depth;                 // +0x14
    int m_Field18;               // +0x18
    int m_Field1C;               // +0x1C
    char* m_Bits;                // +0x20
};

class Image8 : public Image
{
public:
    virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual unsigned int* GetPalette();   // +0x50
};

class Texture : public Entity
{
public:
    Texture();   // 0x27F4D0
    bool sub_0027F4F0(int width, int height, int depth, int a4, int a5, int type, int a7, int a8);   // creates the pddi texture
    bool sub_0027F570(int width, int height, int depth, int bpp, int alpha, int a6, int type, int a8);   // creates the pddi volume texture
    pddiTexture* m_Texture;      // +0x0C
};

class ImageConverter
{
public:
    virtual void vfunc_00();
    virtual Texture* ImageToTexture(Image* image, bool flag);
    virtual Texture* ImageToVolumeTexture(Image** images, int count, int a3, int a4);
    virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05();
    virtual void UpdateVolumeTexture(Image* image, pddiLockInfo* lock, int slice);   // +0x18
    virtual void UpdateImage(pddiLockInfo* lock, Image* image);   // +0x20
    virtual void UpdateSurface(Image* image, pddiLockInfo* lock);   // +0x1C
};

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)
void ImageConverter::UpdateImage(pddiLockInfo* lock, Image* image)
{
    int redFill = lock->m_RedShift + (4 - lock->m_RedLoss) * 2;
    int greenFill = lock->m_GreenShift + (4 - lock->m_GreenLoss) * 2;
    int blueFill = lock->m_BlueShift + (4 - lock->m_BlueLoss) * 2;
    int width = image->m_Width;
    int height = image->m_Height;
    switch (lock->m_BitDepth)
    {
    case 32:
    {
        int pitch = lock->m_Pitch / 4;
        unsigned int* src = (unsigned int*)lock->m_Bits;
        unsigned int* dst = (unsigned int*)image->m_Bits;
        for (int y = 0; y < height; y++)
        {
            for (int x = 0; x < width; x++)
            {
                unsigned int pixel = src[x];
                unsigned int red = pixel & lock->m_RedMask;
                unsigned int green = pixel & lock->m_GreenMask;
                unsigned int blue = pixel & lock->m_BlueMask;
                *dst++ = ((blue >> lock->m_BlueShift) << lock->m_BlueLoss)
                       | ((green >> lock->m_GreenShift) << lock->m_GreenLoss)
                       | ((red >> lock->m_RedShift) << lock->m_RedLoss)
                       | (blue >> blueFill) | (green >> greenFill) | (red >> redFill) | 0xFF000000;
            }
            src += pitch;
        }
        break;
    }
    case 16:
    {
        int pitch = lock->m_Pitch / 2;
        unsigned short* src = (unsigned short*)lock->m_Bits;
        unsigned int* dst = (unsigned int*)image->m_Bits;
        for (int y = 0; y < height; y++)
        {
            for (int x = 0; x < width; x++)
            {
                unsigned int pixel = src[x];
                unsigned int red = pixel & lock->m_RedMask;
                unsigned int green = pixel & lock->m_GreenMask;
                unsigned int blue = pixel & lock->m_BlueMask;
                *dst++ = ((blue >> lock->m_BlueShift) << lock->m_BlueLoss)
                       | ((green >> lock->m_GreenShift) << lock->m_GreenLoss)
                       | ((red >> lock->m_RedShift) << lock->m_RedLoss)
                       | (blue >> blueFill) | (green >> greenFill) | (red >> redFill) | 0xFF000000;
            }
            src += pitch;
        }
        break;
    }
    }
}

}
