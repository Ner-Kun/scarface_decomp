// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/SpriteLoader.cpp (4 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: 4 of 5 functions matched (80.00%). NOT COMPLETE YET.
// The 1 still to do are listed in their place in Original_Binary_Order_Xbox.cpp as "// [TODO] address name (size)"
// lines, so you can see what is missing and where; matched ones are the C++ itself.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::SpriteLoader::vfunc_09 (0x0026D4B0, 474 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Reads one image of a sprite from a file: its name and format, then the image itself from a file path or from the data in the chunk, named and returned.
// ============================================================================
// bin: xb
// va: 0x0026D4B0
// what: Reads one image of a sprite from a file: its name and format, then the image itself from a file path or from the data in the chunk, named and returned.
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
    DataStream* sub_00240880();  // its stream
    void sub_00022710(DataStream* stream);   // (empty in this build)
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

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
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

namespace pure3d {

class Image : public Entity
{
public:
    char m_pad0C[0x18];
    bool m_Field24;   // +0x24
};

// The image handlers' owner that 0x2629A0 sets up (no type information of its own).
class Class_002629A0
{
public:
    Image* sub_002625C0(const char* path);
    Image* sub_00262670(DataStream* stream, unsigned int size);
    char m_pad00[0x8C];
    unsigned int m_Field8C;   // +0x8C
};

class SpriteLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual Image* vfunc_09(ChunkFile* file, EntityStore* store);
    char m_pad04[0x18];
    Class_002629A0* m_Images;   // +0x1C
};

Image* SpriteLoader::vfunc_09(ChunkFile* file, EntityStore* store)
{
    Image* image = 0;
    char name[128];
    file->GetString(name);
    file->GetUInt();
    file->GetUInt();
    file->GetUInt();
    unsigned int depth = file->GetUInt();
    file->GetUInt();
    unsigned int format = file->GetUInt();
    bool flag = format == 1;
    unsigned int size = file->GetUInt();
    m_Images->m_Field8C = depth;
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x19003:
        {
            char path[256];
            file->GetString(path);
            image = m_Images->sub_002625C0(path);
            break;
        }
        case 0x19002:
        {
            depth = file->GetUInt();
            DataStream* stream = file->sub_00240880();
            image = m_Images->sub_00262670(stream, size);
            file->sub_00022710(stream);
            break;
        }
        }
        file->sub_00240820();
    }
    if (image)
    {
        image->vfunc_06(name);
        image->m_Field24 = flag;
    }
    return image;
}

}

// ============================================================================
// [VERIFIED] pure3d::SpriteLoader::vfunc_10 (0x0026D690, 548 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Reads one texture image of a sprite: its name, size and pixel format, then the image from a file path or the chunk's data, named and returned.
// ============================================================================
// bin: xb
// va: 0x0026D690
// what: Reads one texture image of a sprite: its name, size and pixel format, then the image from a file path or the chunk's data, named and returned.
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
    DataStream* sub_00240880();  // its stream
    void sub_00022710(DataStream* stream);   // (empty in this build)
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

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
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

namespace pure3d {

class Image : public Entity
{
public:
    char m_pad0C[0x18];
    bool m_Field24;   // +0x24
};

// The image handlers' owner that 0x2629A0 sets up (no type information of its own).
class Class_002629A0
{
public:
    void sub_002622A0(int a1, int a2, int format, int a4);
    Image* sub_002626D0(const char* path);
    Image* sub_002627A0(DataStream* stream, unsigned int size, unsigned int format);
    char m_pad00[0x8C];
    unsigned int m_Field8C;   // +0x8C
};

class SpriteLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual Image* vfunc_10(ChunkFile* file, EntityStore* store);
    char m_pad04[0x18];
    Class_002629A0* m_Images;   // +0x1C
};

Image* SpriteLoader::vfunc_10(ChunkFile* file, EntityStore* store)
{
    Image* image = 0;
    char name[128];
    file->GetString(name);
    file->GetUInt();
    file->GetUInt();
    file->GetUInt();
    unsigned int depth = file->GetUInt();
    file->GetUInt();
    unsigned int size = file->GetUInt();
    unsigned int format = file->GetUInt();
    m_Images->m_Field8C = depth;
    switch (format)
    {
    case 0xB:
        m_Images->sub_002622A0(8, 0, 0xD, 0);
        break;
    case 0xC:
        m_Images->sub_002622A0(8, 0, 0xE, 0);
        break;
    case 0xE:
        m_Images->sub_002622A0(8, 0, 0x10, 0);
        break;
    case 0xF:
        m_Images->sub_002622A0(8, 0, 0x11, 0);
        break;
    }
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x19003:
        {
            char path[256];
            file->GetString(path);
            image = m_Images->sub_002626D0(path);
            break;
        }
        case 0x19002:
        {
            size = file->GetUInt();
            DataStream* stream = file->sub_00240880();
            image = m_Images->sub_002627A0(stream, size, format);
            file->sub_00022710(stream);
            break;
        }
        }
        file->sub_00240820();
    }
    if (image)
        image->vfunc_06(name);
    return image;
}

}

// ============================================================================
// [VERIFIED] pure3d::SpriteLoader::vfunc_07 (0x0026DB30, 13 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// pure3d::SpriteLoader::vfunc_07 (0x0026DB30, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
#pragma optimize("y", off)

namespace pure3d {

class SpriteLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(bool a1);
    char m_pad04[0x1D];
    bool m_Field21; // +0x21
};

bool SpriteLoader::vfunc_07(bool a1)
{
    m_Field21 = a1;
    return a1;
}

}

// ============================================================================
// [VERIFIED] pure3d::SpriteLoader::vfunc_03 (0x0026E180, 86 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// bin: xb
// va: 0x0026E180
// what: 
// tool: the portal's starter code (no AI)

// pure3d::SpriteLoader::vfunc_03 (0x0026E180, 86 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.
// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

struct Object
{
    virtual void vfunc_00(int);
    virtual void vfunc_01();
    void sub_00262260();
};

extern "C" char DAT_0039E22C[];
extern "C" char DAT_003D6EE4[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0023F7A0(int);

namespace pure3d {

class SpriteLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SpriteLoader* vfunc_03(int a1);
    char m_pad04[0x10];
    int m_Field14; // +0x14
    int m_Field18; // +0x18
    int m_Field1C; // +0x1C
};

SpriteLoader* SpriteLoader::vfunc_03(int a1)
{
    int t1, t3, t5;

    t1 = m_Field18;
    *(int*)this = (int)DAT_003D6EE4;
    ((Object*)t1)->vfunc_01();
    t3 = m_Field14;
    if (m_Field14) {
        ((Object*)t3)->vfunc_00(1);
    }
    t5 = m_Field1C;
    if (m_Field1C) {
        ((Object*)t5)->sub_00262260();
        sub_00027600(t5);
    }
    *(int*)this = (int)DAT_0039E22C;
    if (a1 & 1) {
        sub_0023F7A0((int)this);
    }
    return this;
}

}

