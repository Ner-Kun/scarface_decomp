// bin: xb
// va: 0x00298430
// what: Makes a texture from an image: names it after the image, creates the pddi texture, copies the pixels and an 8-bit palette.
// unit: U8 (ImageConverter)
// tool: Claude Opus 5.5 (from the bytes)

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
    pddiTexture* m_Texture;      // +0x0C
};

class ImageConverter
{
public:
    virtual void vfunc_00();
    virtual Texture* ImageToTexture(Image* image, bool flag);
    virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04(); virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void UpdateSurface(Image* image, pddiLockInfo* lock);   // +0x1C
};

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)
Texture* ImageConverter::ImageToTexture(Image* image, bool flag)
{
    Texture* texture = new Texture;
    if (image)
        texture->m_Name.sub_00242D20(image->m_Name);
    int type = 0;
    if (image->m_Depth == 8)
        type = 1;
    if (flag)
        type = 0xB;
    if (!texture->sub_0027F4F0(image->m_Width, image->m_Height, image->m_Depth, image->m_Field1C, 0, type, 0, 1))
    {
        switch (DAT_00492EF8->GetLastError())
        {
        case 1:
            break;
        case 200:
            P3DREPORT("Texture error: texture width and height are not powers of two.", IMAGECONVERTER_CPP, 0x3A);
            texture->vfunc_01();
            return 0;
        case 201:
            P3DREPORT("Texture error: texture width or height is too large.", IMAGECONVERTER_CPP, 0x3F);
            texture->vfunc_01();
            return 0;
        default:
            P3DREPORT("PDDI can't create texture: unknown error.", IMAGECONVERTER_CPP, 0x44);
            texture->vfunc_01();
            return 0;
        }
    }
    if (texture)
    {
        pddiTexture* pddi = texture->m_Texture;
        UpdateSurface(image, pddi->Lock(0, 0));
        pddi->Unlock(0);
        Image8* image8 = dynamic_cast<Image8*>(image);
        if (image8 && (pddi->GetType() == 7 || pddi->GetType() == 8))
        {
            unsigned int* palette = image8->GetPalette();
            texture->m_Texture->SetPalette(0x100, palette);
        }
    }
    return texture;
}

}
