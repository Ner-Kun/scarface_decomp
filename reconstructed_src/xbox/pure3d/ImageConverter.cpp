// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/ImageConverter.cpp (7 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 7 of 9 functions matched (77.78%). NOT COMPLETE YET.
// The 2 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_03 (0x002985D0, 90 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Copies each of a list of images into one slice of a volume texture, with the texture locked once.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002985D0.cpp --va 0x002985D0 --bin xb --match 'ImageInToVolumeTexture@ImageConverter'
// bin: xb
// va: 0x002985D0
// what: Copies each of a list of images into one slice of a volume texture, with the texture locked once.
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

VolumeTexture* ImageConverter::ImageInToVolumeTexture(Image** images, int count, VolumeTexture* texture, int level)
{
    pddiTexture* pddi = texture->m_Texture;
    pddiLockInfo* lock = pddi->Lock(level, 0);
    for (int i = 0; i < count; i++)
        UpdateVolumeTexture(images[i], lock, i);
    pddi->Unlock(level);
    return texture;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_02 (0x00298630, 389 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Makes a volume texture from a list of images: names it after the first, creates it, copies each image into its slice, sets an 8-bit palette.
// ============================================================================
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

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_05 (0x002987C0, 114 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Copies an image into one level of a texture (and an 8-bit image's palette into it), with the texture locked.
// ============================================================================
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

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_04 (0x00298CB0, 70 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::ImageConverter::vfunc_04 (0x00298CB0, 70 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(int, int);
    int sub_00263290();
};

extern "C" int __cdecl sub_0023F760(int);

namespace pure3d {

class ImageConverter
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1);
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08(int, int);
};

int ImageConverter::vfunc_04(int a1)
{
    int r_esi, t1;

    t1 = sub_0023F760(40);
    if (t1) {
        r_esi = ((Object*)t1)->sub_00263290();
    } else {
        r_esi = 0;
    }
    ((Object*)r_esi)->vfunc_07(*(int*)a1, *(int*)(a1 + 4));
    vfunc_08(a1, r_esi);
    return r_esi;
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_00 (0x00298F10, 34 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: pure3d::ImageConverter's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// ============================================================================
// Same machine code as fight::ParamValue::vfunc_00 (0x0023F0C0), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" char DAT_003D9230[];
extern "C" void __cdecl sub_00027600(void* p);

namespace pure3d {

class ImageConverter
{
public:
    virtual ImageConverter* vfunc_00(unsigned int flags);
};

// Deleting destructor: nothing to destroy but the vtable; frees the object when asked.
#pragma optimize("y", off)
ImageConverter* ImageConverter::vfunc_00(unsigned int flags)
{
    *(void**)this = DAT_003D9230;
    if (flags & 1)
        sub_00027600(this);
    return this;
}
#pragma optimize("", on)

}

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_07 (0x00298F40, 140 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Copies an image into a locked texture surface of the same size with the copier for its pixel format; reports an unsupported format.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00298F40.cpp --va 0x00298F40 --bin xb --match 'UpdateSurface@ImageConverter'
// bin: xb
// va: 0x00298F40
// what: Copies an image into a locked texture surface of the same size with the copier for its pixel format; reports an unsupported format.
// unit: U8 (ImageConverter)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

struct pddiLockInfo
{
    int m_Width;                 // +0x00
    int m_Height;                // +0x04
    int m_Field08;               // +0x08
    int m_Field0C;               // +0x0C
    int m_Format;                // +0x10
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

void ImageConverter::UpdateSurface(Image* image, pddiLockInfo* lock)
{
    if (image->m_Width == lock->m_Width && image->m_Height == lock->m_Height)
    {
        switch (lock->m_Format)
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
            P3DREPORT("ImageConverter::UpdateSurface():  Pixel format for texture is not supported.", IMAGECONVERTER_CPP, 0xF2);
            break;
        }
    }
}

}

// ============================================================================
// [VERIFIED] pure3d::ImageConverter::vfunc_06 (0x00298FD0, 268 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Copies an image into one slice of a locked volume texture of the same size, with the copier for its pixel format; reports bad sizes and formats.
// ============================================================================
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

