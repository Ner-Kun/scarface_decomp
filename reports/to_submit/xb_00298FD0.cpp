// bin: xb
// va: 0x00298FD0
// what: Copies an image into one slice of a locked volume texture of the same size, with the copier for its pixel format; reports bad sizes and formats.
// unit: U8 (ImageConverter)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

struct pddiLockInfo
{
    int m_Width;                 // +0x00
    int m_Height;                // +0x04
    int m_Field08;               // +0x08
    int m_Depth;                 // +0x0C
    int m_Format;                // +0x10
    char m_pad14[0x38];
    int m_SlicePitch;            // +0x4C
    char* m_Bits;                // +0x50
};

namespace pure3d {

class Image
{
public:
    virtual void vfunc_00();
    char m_pad04[0x08];
    int m_Width;                 // +0x0C
    int m_Height;                // +0x10
};



class Image8 : public Image
{
public:
    virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual unsigned int* GetPalette();   // +0x50
};

}

// pure3d report (shared, WO7): sub_00250F80(message, file, line), pushed line first; returns true when the
// debugger should stop. The break is the one inline-assembly form the policy allows (founder ruling Q132).
extern "C" bool __cdecl sub_00250F80(const char* message, const char* file, int line);
#define P3DASSERT(cond, msg, file, line) do { if (!(cond) && sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define P3DREPORT(msg, file, line) do { if (sub_00250F80((msg), (file), (line))) { __asm { int 3 } } } while (0)
#define IMAGECONVERTER_CPP "\\scarface\\sdks\\atg\\runtime\\code\\pure3d\\texture\\src\\imageconverter.cpp"

class pddiTexture
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void SetPalette(int count, unsigned int* palette);   // +0x2C
    virtual void vfunc_12();
    virtual pddiLockInfo* Lock(int level, void* rect);          // +0x34
    virtual void Unlock(int level);                             // +0x38
};

namespace pure3d {

class Texture
{
public:
    char m_pad00[0x0C];
    pddiTexture* m_Texture;      // +0x0C
};

class VolumeTexture
{
public:
    char m_pad00[0x0C];
    pddiTexture* m_Texture;      // +0x0C
};

class ImageConverter
{
public:
    virtual void vfunc_00();
    virtual Texture* ImageToTexture(Image* image, Texture* texture);
    virtual VolumeTexture* ImageToVolumeTexture(Image** images, int count, VolumeTexture* texture, int level);
    virtual VolumeTexture* ImageInToVolumeTexture(Image** images, int count, VolumeTexture* texture, int level);
    virtual void vfunc_04();
    virtual void UpdateTexture(Image* image, Texture* texture, int level);
    virtual void UpdateVolumeTexture(Image* image, pddiLockInfo* lock, int slice);
    virtual void UpdateSurface(Image* image, pddiLockInfo* lock);
    virtual void UpdateImage(Image* image, pddiLockInfo* lock);

    // The pixel copiers for the supported formats.
    void sub_00298840(Image* image, pddiLockInfo* lock);
    void sub_00298C30(Image* image, pddiLockInfo* lock);
    void sub_00298C70(Image* image, pddiLockInfo* lock);
};

void ImageConverter::UpdateVolumeTexture(Image* image, pddiLockInfo* lock, int slice)
{
    int width = lock->m_Width;
    int format = lock->m_Format;
    if (image->m_Width == width && image->m_Height == lock->m_Height)
    {
        if (slice >= lock->m_Depth)
        {
            P3DREPORT("Pure3D : ImageConverter::UpdateVolumeTexture() depth > volume depth.", IMAGECONVERTER_CPP, 0x109);
            return;
        }
        char* bits = lock->m_Bits;
        lock->m_Bits = lock->m_SlicePitch * slice + bits;
        switch (format)
        {
        case 7:
            sub_00298840(image, lock);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            sub_00298C30(image, lock);
            break;
        case 6:
            sub_00298C70(image, lock);
            break;
        default:
            P3DREPORT("Pixel format for texture is not supported.", IMAGECONVERTER_CPP, 0x122);
            break;
        }
        lock->m_Bits = bits;
    }
    else
    {
        P3DREPORT("Pure3D : ImageConverter::UpdateVolumeTexture() src size != dest size.", IMAGECONVERTER_CPP, 0x103);
    }
}

}
