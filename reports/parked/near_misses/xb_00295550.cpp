// bin: xb
// va: 0x00295550
// what: Starts reading a primitive group from a file: checks the chunk, finds its shader by name (or makes a stand-in and warns), and reads its counts and flags.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" int __cdecl sprintf(char* buffer, const char* format, ...);

class DataStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    unsigned int sub_00240870();   // the current chunk's id
    char m_Name[0x284];            // +0x000: the file's name (the warning prints the file as a string)
    DataStream* stream;            // +0x284

    unsigned int GetUInt()
    {
        unsigned int value;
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

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" unsigned int __cdecl sub_0028E510(const char* name); // a name's id

namespace pure3d { class Shader; }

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

namespace pure3d {

class Shader
{
public:
    Shader(const char* type, int arg);   // 0x255D10
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_00();             // keeps a reference
    virtual void vfunc_01();             // drops one
    char m_pad04[0x14];
};

// Reads primitive groups from a file. Named from its vtable 0x3D8D9C's type information: its constructor
// (0x292C00) sets up the fields used here (+0x08 the shader, +0x18 all bits set, +0x11 = 1) and its
// destructor (0x294290) drops the shader at +0x08.
class PrimGroupLoader
{
public:
    bool sub_00295550(ChunkFile* file, EntityStore* store);
    char m_pad00[0x08];
    Shader* m_Shader;          // +0x08
    unsigned int m_Field0C;    // +0x0C
    bool m_Field10;            // +0x10
    bool m_Field11;            // +0x11
    unsigned short m_Field12;  // +0x12
    unsigned int m_Field14;    // +0x14
    unsigned int m_Field18;    // +0x18
    unsigned int m_Field1C;    // +0x1C
    unsigned int m_Field20;    // +0x20
    unsigned int m_Field24;    // +0x24
    unsigned int m_Field28;    // +0x28
};

bool PrimGroupLoader::sub_00295550(ChunkFile* file, EntityStore* store)
{
    if (file->sub_00240870() != 0x10020)
        return false;
    file->GetUInt();
    char name[256];
    file->GetString(name);
    if (m_Shader)
    {
        m_Shader->vfunc_01();
        m_Shader = 0;
    }
    unsigned int uid = sub_0028E510(name);
    Shader* shader = (Shader*)store->vfunc_04(content::LoadInventory::DynamicCaster<Shader>(), uid);
    m_Shader = shader;
    if (!shader)
    {
        char message[512];
        sprintf(message, "warning : shader \"%s\" not found while loading primgroup from file %s\n", name, file->m_Name);
        shader = new Shader("error", 0);
        m_Shader = shader;
    }
    shader->vfunc_00();
    m_Field0C = file->GetUInt();
    m_Field1C = m_Field18 & file->GetUInt();
    m_Field20 = file->GetUInt();
    m_Field24 = file->GetUInt();
    m_Field28 = file->GetUInt();
    m_Field10 = file->GetUInt() != 0;
    m_Field11 = file->GetUInt() != 0;
    m_Field12 = (unsigned short)file->GetUInt();
    m_Field14 = file->GetUInt();
    m_Field1C |= 0x2000;
    return true;
}

}
