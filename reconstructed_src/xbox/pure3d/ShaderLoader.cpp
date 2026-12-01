// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/ShaderLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::ShaderLoader::vfunc_06 (0x00255FE0, 1268 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a shader from a file: its name and type, then its program text, texture and other parameters from the sub-chunks, and hands it back with its name's id.
// ============================================================================
// bin: xb
// va: 0x00255FE0
// what: Loads a shader from a file: its name and type, then its program text, texture and other parameters from the sub-chunks, and hands it back with its name's id.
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
namespace content {
class LoadInventory
{
public:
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


extern "C" void* __cdecl AllocateFromHeap(int heap, unsigned int size);   // 0x244450
extern "C" void __cdecl FreeMemory(void* block);                          // 0x2445E0

namespace pure3d {

class pddiShader
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03(); virtual void vfunc_04();
    virtual void vfunc_05(unsigned int param, void* texture);         // +0x14
    virtual void vfunc_06(unsigned int param, int value);             // +0x18
    virtual void vfunc_07(unsigned int param, unsigned int value);    // +0x1C
    virtual void vfunc_08(unsigned int param, unsigned int colour);   // +0x20
    virtual void vfunc_09(unsigned int param, const float* vector);   // +0x24
    virtual void vfunc_10(unsigned int param, const float* matrix);   // +0x28
};

class Texture : public Entity
{
public:
    void* m_Field0C;   // +0x0C
};

class Shader : public Entity
{
public:
    Shader(const char* type, int arg);   // 0x255D10
    void sub_00255BF0(bool on);
    void sub_00255C30(unsigned int mode);
    void sub_00255C90(bool on);
    pddiShader* m_Shader;    // +0x0C
    Texture* m_Texture;      // +0x10
    unsigned char m_Field14; // +0x14
    unsigned char m_Field15; // +0x15
    unsigned char m_Flag0 : 1;   // +0x16
    unsigned char m_Lit : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Field17;
};

// Looks a T up in the store by name.
template <class T> inline T* Find(EntityStore* store, const char* name)
{
    unsigned int uid = sub_0028E510(name);
    return (T*)store->vfunc_04(content::LoadInventory::DynamicCaster<T>(), uid);
}

class ShaderLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Shader** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void ShaderLoader::vfunc_06(Shader** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    file->GetString(name);
    file->GetUInt();
    char type[256];
    file->GetString(type);
    file->GetUInt();
    file->GetUInt();
    file->GetUInt();
    file->GetUInt();
    Shader* shader = new Shader(type, 0);
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x11001:
        {
            if (shader)
                shader->vfunc_01();
            char ignored[256];
            file->GetString(ignored);
            unsigned int length = file->GetUInt();
            char* text = (char*)AllocateFromHeap(1, length + 1);
            file->GetData(text, length, 1);
            text[length] = 0;
            shader = new Shader(type, (int)text);
            FreeMemory(text);
            break;
        }
        case 0x11002:
        {
            unsigned int param = file->GetUInt();
            char textureName[256];
            file->GetString(textureName);
            Texture* texture = Find<Texture>(store, textureName);
            if (texture)
            {
                shader->m_Texture = texture;
                shader->m_Shader->vfunc_05(param, texture->m_Field0C);
            }
            break;
        }
        case 0x11003:
        {
            unsigned int param = file->GetUInt();
            unsigned int value = file->GetUInt();
            if (param == 0x54494C)
            {
                bool lit = value != 0;
                shader->m_Shader->vfunc_06(0x54494C, lit);
                shader->m_Lit = lit;
            }
            else if (param == 0x4D554C41)
                shader->sub_00255BF0(value != 0);
            else if (param == 0x444D4C42)
                shader->sub_00255C30(value);
            else if (param == 0x54535441)
                shader->sub_00255C90(value != 0);
            else if (param == 0x5642434D)
            {
                if (shader->m_Field15 == 3 && value)
                    shader->m_Field15 = 4;
                shader->m_Shader->vfunc_06(0x5642434D, value);
            }
            else
                shader->m_Shader->vfunc_06(param, value);
            break;
        }
        case 0x11004:
        {
            unsigned int param = file->GetUInt();
            unsigned int value = file->GetUInt();
            shader->m_Shader->vfunc_07(param, value);
            break;
        }
        case 0x11005:
        {
            unsigned int param = file->GetUInt();
            unsigned int colour = file->GetUInt();
            if (param != 0x49424D41)
                shader->m_Shader->vfunc_08(param, colour);
            if (param == 0x46464944)
                shader->m_Shader->vfunc_08(0x49424D41, colour);
            break;
        }
        case 0x11006:
        {
            unsigned int param = file->GetUInt();
            float vector[3];
            file->GetData(vector, 3, 4);
            shader->m_Shader->vfunc_09(param, vector);
            break;
        }
        case 0x11007:
        {
            unsigned int param = file->GetUInt();
            float matrix[16];
            file->GetData(matrix, 16, 4);
            shader->m_Shader->vfunc_10(param, matrix);
            break;
        }
        }
        file->sub_00240820();
    }
    shader->vfunc_06(name);
    *object = shader;
    *uid = sub_00244040(name, 0);
}

}

