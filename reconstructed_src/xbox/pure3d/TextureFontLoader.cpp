// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/TextureFontLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::TextureFontLoader::vfunc_06 (0x0027E2F0, 1859 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a texture font: its shader (found or made), four settings, its textures, its glyphs with their character codes and advances, and its kerning pairs.
// ============================================================================
// bin: xb
// va: 0x0027E2F0
// what: Loads a texture font: its shader (found or made), four settings, its textures, its glyphs with their character codes and advances, and its kerning pairs.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memset)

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

extern "C" void* __cdecl sub_00027590(unsigned int size);      // operator new
extern "C" void __cdecl sub_00027600(void* p);                 // operator delete
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" unsigned int __cdecl sub_00244040(const char* name, int);
extern "C" unsigned int __cdecl sub_0028E510(const char* name); // a name's id
extern "C" unsigned short __cdecl sub_0024D330();               // the character a font falls back to

namespace pure3d { class Font; class Shader; }

namespace content {
class LoadInventory
{
public:
    // What the store's search is handed: it says whether a found object is a T.
    class Caster
    {
    public:
        virtual void* Cast(void* object) = 0;
    };
    template <class T> class DynamicCaster : public Caster
    {
    public:
        virtual void* Cast(void* object);
    };
};
}

class EntityStore
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void* vfunc_04(const content::LoadInventory::Caster& caster, unsigned int key); // +0x10: finds an object
};

namespace core {
// The base of every reference-counted object: slot 0 keeps a reference, slot 1 drops one.
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};
}

namespace content {
// What the loaders make (slot 1 is content::LoadObject::Release).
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

// Keeps a reference to p in slot, dropping the one slot held.
template <class T> inline void Assign(T*& slot, T* p)
{
    if (p)
        p->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = p;
}

class LoaderList
{
public:
    content::ObjectLoader* sub_00240F00(unsigned int chunk);  // the loader for a chunk id
};
extern "C" LoaderList* DAT_00492EC8;

namespace pure3d {

class Texture : public content::LoadObject
{
};

class TextureLoader : public content::ObjectLoader
{
public:
    Texture* sub_0027FAE0(ChunkFile* file);  // loads one texture chunk
};

class ShaderParams
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(unsigned int param, int value);   // +0x18: sets a whole-number parameter
};

class Shader : public content::LoadObject
{
public:
    Shader();
    char m_pad04[0x08];
    ShaderParams* m_Params;   // +0x0C
    char m_pad10[0x08];
};

// One glyph, 0x30 bytes (the name is a careful guess: there is no type information for it). Its
// constructor (0x27D590) builds the first 0x14 bytes through 0x2A9270; its destructor is empty.
struct Glyph
{
    Glyph();
    ~Glyph();
    static void* operator new[](unsigned int size) { return sub_00027590(size); }
    static void operator delete[](void* p) { sub_00027600(p); }

    float texture[4];          // +0x00
    unsigned short code;       // +0x10
    unsigned short advance;    // +0x12
    unsigned int bits : 31;    // +0x14
    unsigned int flag : 1;
    float extent[4];           // +0x18
    int kernCount;             // +0x28
    int kernStart;             // +0x2C
};

struct Kern
{
    unsigned short first;
    unsigned short second;
};

class Font : public content::LoadObject
{
};

class TextureFont : public Font
{
public:
    TextureFont();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25(Shader* shader);   // +0x64: sets its shader

    // The glyph for a code, or -1.
    int FindGlyph(unsigned short code)
    {
        int low = 0;
        int high = m_GlyphCount - 1;
        while (low <= high)
        {
            int mid = (low + high) >> 1;
            unsigned short c = m_Codes[mid];
            if (code == c)
                return mid;
            if (code < c)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return -1;
    }

    char m_pad04[0x08];
    unsigned int m_Field0C;        // +0x0C
    unsigned int m_Field10;        // +0x10
    unsigned int m_Field14;        // +0x14
    unsigned int m_Field18;        // +0x18
    char m_pad1C[0x0C];
    unsigned int m_TextureCount;   // +0x28
    Texture** m_Textures;          // +0x2C
    int m_DefaultGlyph;            // +0x30
    unsigned int m_GlyphCount;     // +0x34
    Glyph* m_Glyphs;               // +0x38
    unsigned short* m_Codes;       // +0x3C: each glyph's code, in order
    Kern* m_Kerns;                 // +0x40
};

class TextureFontLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Font** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void TextureFontLoader::vfunc_06(Font** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    file->GetUInt();
    char name[256];
    file->GetString(name);
    unsigned int fontUid = sub_00244040(name, 0);
    if (store->vfunc_04(content::LoadInventory::DynamicCaster<Font>(), fontUid))
        return;

    TextureFont* font = new TextureFont;
    font->vfunc_06(name);

    char shaderName[256];
    file->GetString(shaderName);
    unsigned int shaderUid = sub_0028E510(shaderName);
    Shader* shader = (Shader*)store->vfunc_04(content::LoadInventory::DynamicCaster<Shader>(), shaderUid);
    if (!shader)
    {
        shader = new Shader;
        shader->m_Params->vfunc_06(0x54494C, 0);      // 'LIT'
        shader->m_Params->vfunc_06(0x444D4C42, 1);    // 'BLMD'
        shader->m_Params->vfunc_06(0x444D4946, 1);    // 'FIMD'
        shader->m_Params->vfunc_06(0x54535441, 0);    // 'ATST'
    }
    font->vfunc_25(shader);

    font->m_Field0C = file->GetUInt();
    font->m_Field10 = file->GetUInt();
    font->m_Field14 = file->GetUInt();
    font->m_Field18 = file->GetUInt();
    font->m_TextureCount = file->GetUInt();
    font->m_Textures = (Texture**)sub_00027590(font->m_TextureCount * 4);
    memset(font->m_Textures, 0, font->m_TextureCount * 4);

    TextureLoader* textures = dynamic_cast<TextureLoader*>(DAT_00492EC8->sub_00240F00(0x19000));
    textures->vfunc_00();

    int texture = 0;
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x22001:
        {
            if (font->m_Glyphs)
            {
                delete[] font->m_Glyphs;
                sub_00027600(font->m_Codes);
            }
            unsigned int count = file->GetUInt();
            font->m_GlyphCount = count;
            font->m_Glyphs = new Glyph[count];
            font->m_Codes = (unsigned short*)sub_00027590(font->m_GlyphCount * 2);
            for (unsigned int i = 0; i < font->m_GlyphCount; i++)
            {
                unsigned int bits = file->GetUInt();
                font->m_Glyphs[i].bits = bits;
                font->m_Glyphs[i].flag = bits >> 31;
                font->m_Glyphs[i].extent[0] = file->GetFloat();
                font->m_Glyphs[i].extent[1] = file->GetFloat();
                font->m_Glyphs[i].extent[2] = file->GetFloat();
                font->m_Glyphs[i].extent[3] = file->GetFloat();
                font->m_Glyphs[i].texture[0] = file->GetFloat();
                font->m_Glyphs[i].texture[1] = file->GetFloat();
                font->m_Glyphs[i].texture[2] = file->GetFloat();
                font->m_Glyphs[i].texture[3] = file->GetFloat();
                font->m_Glyphs[i].code = (unsigned short)file->GetUInt();
                font->m_Codes[i] = font->m_Glyphs[i].code;
            }
        }
            break;
        case 0x19000:
        {
            Texture* t = textures->sub_0027FAE0(file);
            Assign(font->m_Textures[texture], t);
            texture++;
        }
            break;
        case 0x22006:
        {
            int count = file->GetUInt();
            for (int i = 0; i < count; i++)
            {
                unsigned int code = file->GetUInt();
                unsigned int advance = file->GetUInt();
                int g = font->FindGlyph((unsigned short)code);
                if (g != -1)
                    font->m_Glyphs[g].advance = (unsigned short)advance;
            }
        }
            break;
        case 0x22007:
        {
            int count = file->GetUInt();
            Kern* kerns = (Kern*)sub_00027590(count * 4);
            unsigned int last = 0xFFFFFFFF;
            int g = 0;
            for (int i = 0; i < count; i++)
            {
                unsigned int first = file->GetUInt();
                unsigned int code = file->GetUInt();
                unsigned int second = file->GetUInt();
                file->GetUInt();
                if (code != last)
                {
                    g = font->FindGlyph((unsigned short)code);
                    last = code;
                    font->m_Glyphs[g].kernStart = (short)i;
                }
                kerns[i].first = (unsigned short)first;
                kerns[i].second = (unsigned short)second;
                font->m_Glyphs[g].kernCount++;
            }
            font->m_Kerns = kerns;
        }
            break;
        }
        file->sub_00240820();
    }
    textures->vfunc_01();

    int g = font->FindGlyph(sub_0024D330());
    if (g >= 0)
        font->m_DefaultGlyph = g;

    *object = font;
    *uid = sub_00244040(name, 0);
}

}

