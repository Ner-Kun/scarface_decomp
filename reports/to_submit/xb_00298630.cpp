// verify: python portal/verify.py reports/to_submit/xb_00298630.cpp --va 0x00298630 --bin xb --match 'ImageToVolumeTexture@ImageConverter'
// bin: xb
// va: 0x00298630
// what: Makes a volume texture from a list of images: names it after the first, creates it, copies each image into its slice, sets an 8-bit palette.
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

struct pddiLockInfo;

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
    virtual void UpdateSurface(Image* image, pddiLockInfo* lock);   // +0x1C
};

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)
Texture* ImageConverter::ImageToVolumeTexture(Image** images, int count, int a3, int a4)
{
    Texture* texture = new Texture;
    if (images[0])
        texture->m_Name.sub_00242D20(images[0]->m_Name);
    int width = images[0]->m_Width;
    int height = images[0]->m_Height;
    int alpha = images[0]->m_Field1C;
    int bpp;
    int type;
    if (images[0]->m_Depth == 8)
    {
        bpp = 8;
        type = 1;
    }
    else
    {
        bpp = 32;
        type = 0;
    }
    if (!texture->sub_0027F570(width, height, count, bpp, alpha, a3, type, a4))
    {
        switch (DAT_00492EF8->GetLastError())
        {
        case 1:
            break;
        case 200:
            P3DREPORT("Texture error: texture width and height are not powers of two.", IMAGECONVERTER_CPP, 0x97);
            texture->vfunc_01();
            texture = 0;
            break;
        case 201:
            P3DREPORT("Texture error: texture width or height is too large.", IMAGECONVERTER_CPP, 0x9C);
            texture->vfunc_01();
            texture = 0;
            break;
        default:
            P3DREPORT("PDDI can't create texture: unknown error.", IMAGECONVERTER_CPP, 0xA1);
            texture->vfunc_01();
            texture = 0;
            break;
        }
    }
    pddiTexture* pddi = texture->m_Texture;
    pddiLockInfo* lock = pddi->Lock(0, 0);
    for (int i = 0; i < count; i++)
        UpdateVolumeTexture(images[i], lock, i);
    pddi->Unlock(0);
    Image8* image8 = dynamic_cast<Image8*>(images[0]);
    if (image8)
    {
        unsigned int* palette = image8->GetPalette();
        texture->m_Texture->SetPalette(0x100, palette);
    }
    return texture;
}

}
