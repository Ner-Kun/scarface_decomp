// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/ImageFontLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ImageFontLoader::vfunc_06 (0x0027D1D0, 847 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads an image font from a file: its name and sizes, its glyph table and its image, and hands it back with its name's id.
// ============================================================================
// bin: xb
// va: 0x0027D1D0
// what: Loads an image font from a file: its name and sizes, its glyph table and its image, and hands it back with its name's id.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)


class DataStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    bool sub_00240630();         // are there sub-chunks left?
    unsigned int sub_00240670(); // begin the next sub-chunk, giving its id
    void sub_00240820();         // end the sub-chunk
    char m_pad000[0x284];
    DataStream* stream; // +0x284

    // Small readers, written in the class so they are inlined.
    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_00240570(&value, 1, 4, 1);
        return value;
    }
    float GetFloat()
    {
        float value;
        stream->sub_00240570(&value, 1, 4, 1);
        return value;
    }
    unsigned char GetUChar()
    {
        unsigned char value;
        stream->sub_00240570(&value, 1, 1, 1);
        return value;
    }
    unsigned short GetUShort()
    {
        unsigned short value;
        stream->sub_00240570(&value, 1, 2, 1);
        return value;
    }
    void GetData(void* buffer, int count, int size)
    {
        stream->sub_00240570(buffer, count, size, 1);
    }
    void GetString(char* buffer)
    {
        int size = GetUChar();
        GetData(buffer, size, 1);
        buffer[size] = 0;
    }
};

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void __cdecl OperatorDelete(void* p);              // 0x27600
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" unsigned int __cdecl sub_00244040(const char* name, int);   // a name's uid
extern "C" unsigned int __cdecl sub_0028E510(const char* name);        // a name's id

class EntityStore;

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
class ObjectLoader : public core::IRefCount
{
};
}

namespace pure3d {
class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};
}

class LoaderList
{
public:
    content::ObjectLoader* sub_00240F00(unsigned int chunk);  // the loader for a chunk id
};
extern "C" LoaderList* DAT_00492EC8;

// Keeps a reference to p in slot, dropping the one slot held.
template <class T> inline void Assign(T*& slot, T* p)
{
    if (p)
        p->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = p;
}

namespace pure3d {

class Image : public Entity
{
};

class ImageLoader : public content::ObjectLoader
{
public:
    Image* sub_00263810(ChunkFile* file, int depth);
};

// One character of an image font.
struct ImageGlyph
{
    ImageGlyph() : m_Field00(0), m_Field02(0), m_Field04(0), m_Field06(0), m_Field08(0), m_Field0A(0) {}
    ~ImageGlyph() {}
    static void* operator new[](unsigned int size) { return OperatorNew(size); }
    static void operator delete[](void* p) { OperatorDelete(p); }
    unsigned short m_Field00;      // +0x00
    unsigned short m_Field02;         // +0x02
    unsigned short m_Field04;         // +0x04
    unsigned short m_Field06;     // +0x06
    unsigned short m_Field08;    // +0x08
    unsigned short m_Field0A;   // +0x0A
};

class ImageFont : public Entity
{
public:
    ImageFont()
        : m_Field0C(0), m_Field10(0), m_Field14(0), m_Field18(0), m_Field1C(0), m_Field20(-1),
          m_Image(0), m_Field28(0), m_GlyphCount(0), m_Glyphs(0)
    {
    }
    unsigned int m_Field0C;   // +0x0C
    unsigned int m_Field10;   // +0x10
    unsigned int m_Field14;   // +0x14
    unsigned int m_Field18;   // +0x18
    int m_Field1C;            // +0x1C
    int m_Field20;            // +0x20
    Image* m_Image;           // +0x24
    int m_Field28;            // +0x28
    unsigned int m_GlyphCount;   // +0x2C
    ImageGlyph* m_Glyphs;        // +0x30
};

class ImageFontLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(ImageFont** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void ImageFontLoader::vfunc_06(ImageFont** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    file->GetUInt();
    ImageFont* font = new ImageFont;
    char name[256];
    file->GetString(name);
    font->vfunc_06(name);
    font->m_Field0C = file->GetUInt();
    font->m_Field10 = file->GetUInt();
    font->m_Field14 = file->GetUInt();
    font->m_Field18 = file->GetUInt();
    ImageLoader* images = dynamic_cast<ImageLoader*>(DAT_00492EC8->sub_00240F00(0x19001));
    images->vfunc_00();
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x22003:
        {
            if (font->m_Glyphs)
                delete[] font->m_Glyphs;
            unsigned int count = file->GetUInt();
            font->m_GlyphCount = count;
            font->m_Glyphs = new ImageGlyph[count];
            for (unsigned int i = 0; i < font->m_GlyphCount; i++)
            {
                font->m_Glyphs[i].m_Field00 = file->GetUShort();
                font->m_Glyphs[i].m_Field02 = file->GetUShort();
                font->m_Glyphs[i].m_Field04 = file->GetUShort();
                font->m_Glyphs[i].m_Field06 = file->GetUShort();
                font->m_Glyphs[i].m_Field08 = file->GetUShort();
                font->m_Glyphs[i].m_Field0A = (unsigned short)file->GetUInt();
            }
            break;
        }
        case 0x19001:
            Assign(font->m_Image, images->sub_00263810(file, 0x20));
            break;
        }
        file->sub_00240820();
    }
    images->vfunc_01();
    *object = font;
    *uid = sub_00244040(name, 0);
}

}

