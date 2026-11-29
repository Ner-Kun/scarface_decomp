// bin: xb
// va: 0x0027F150
// what: Loads a locator (a named point with a direction) from a file: its name and position, then its rotation from a sub-chunk, and hands it back with its name's id.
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

namespace pure3d {

struct Vector
{
    float x, y, z;
    Vector& operator=(const Vector& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

struct Quaternion
{
    float x, y, z, w;
    Quaternion& operator=(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
};

class Locator : public Entity
{
public:
    Locator()
    {
        m_Rotation.z = 0.0f;
        m_Rotation.y = 0.0f;
        m_Rotation.x = 0.0f;
        m_Rotation.w = 1.0f;
    }
    Vector m_Position;        // +0x0C
    Quaternion m_Rotation;    // +0x18
};

class LocatorLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Locator** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void LocatorLoader::vfunc_06(Locator** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    file->GetString(name);
    file->GetUInt();
    Vector position;
    file->GetData(&position, 3, 4);
    Locator* locator = new Locator;
    locator->vfunc_06(name);
    Vector p = position;
    locator->m_Position = p;
    while (file->sub_00240630())
    {
        if (file->sub_00240670() == 0x14001)
        {
            Quaternion rotation;
            file->GetData(&rotation, 4, 4);
            Quaternion r = rotation;
            locator->m_Rotation = r;
        }
        file->sub_00240820();
    }
    *object = locator;
    *uid = sub_00244040(name, 0);
}

}
