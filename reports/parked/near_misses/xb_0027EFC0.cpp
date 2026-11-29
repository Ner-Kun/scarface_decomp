// bin: xb
// va: 0x0027EFC0
// what: Loads a light group from a file: its name, then the names of its lights, each looked up in the store and kept with a reference, and how many were found.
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

class Light : public Entity
{
};

// The lights of a group.
class LightList
{
public:
    bool sub_0027EF70(unsigned int count);   // makes room for count
    Light*& operator[](int i) { return m_Begin[i]; }
    Light** m_Begin;   // +0x00
    Light** m_End;     // +0x04
    Light** m_Last;    // +0x08
};

class LightGroup : public Entity
{
public:
    LightGroup();   // 0x260300
    int m_Count;          // +0x0C
    int m_Found;          // +0x10
    LightList m_Lights;   // +0x14
};

class LightGroupLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(LightGroup** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void LightGroupLoader::vfunc_06(LightGroup** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    LightGroup* group = new LightGroup;
    *object = group;
    char name[256];
    file->GetString(name);
    group->vfunc_06(name);
    *uid = sub_00244040(name, 0);
    int count = file->GetUInt();
    group->m_Count = count;
    group->m_Found = count;
    group->m_Lights.sub_0027EF70(count);
    int found = 0;
    for (int i = 0; i < group->m_Count; i++)
    {
        file->GetString(name);
        group->m_Lights[i] = (Light*)store->vfunc_04(content::LoadInventory::DynamicCaster<Light>(), sub_0028E510(name));
        if (group->m_Lights[i])
        {
            found++;
            group->m_Lights[i]->vfunc_00();
        }
    }
    group->m_Found = found;
}

}
