// verify: python portal/verify.py reports/to_submit/xb_002987C0.cpp --va 0x002987C0 --bin xb --match 'UpdateTexture@ImageConverter'
// bin: xb
// va: 0x002987C0
// what: Copies an image into one level of a texture (and an 8-bit image's palette into it), with the texture locked.
// unit: U8 (ImageConverter)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

class Image
{
public:
    virtual void vfunc_00();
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

class pddiLockInfo;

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
};

void ImageConverter::UpdateTexture(Image* image, Texture* texture, int level)
{
    if (texture)
    {
        UpdateSurface(image, texture->m_Texture->Lock(level, 0));
        texture->m_Texture->Unlock(level);
        Image8* image8 = dynamic_cast<Image8*>(image);
        if (image8)
        {
            unsigned int* palette = image8->GetPalette();
            texture->m_Texture->SetPalette(0x100, palette);
        }
    }
}

}
