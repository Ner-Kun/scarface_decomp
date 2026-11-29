// DRAFT 1617/1657 (round 12-16): Vector::operator=, Sub and CrossProduct members; left: the sphere copy store order and the face index in EBX at the loop entry.
// bin: xb
// va: 0x00258340
// what: Loads a shadow mesh: its edges, vertex positions, bounds, and works out each face's normal from its three corners.
// tool: Claude Opus 5.5 (from the bytes, with 0x259C80's classes)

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
    void sub_00240670();         // begin the next sub-chunk
    unsigned int sub_00240870(); // the current chunk's id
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

extern "C" void* __cdecl sub_00027590(unsigned int size);            // operator new
extern "C" void* __cdecl AllocateFromHeap(int heap, unsigned int size);
extern "C" void __cdecl FreeMemory(void* p);
extern "C" unsigned int __cdecl sub_0028E510(const char* name);      // a name's id
extern "C" unsigned int __cdecl sub_00244040(const char* name, int a2); // a name's uid

namespace pure3d { class Skeleton; }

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
    virtual void* vfunc_04(const content::LoadInventory::Caster& caster, unsigned int key); // +0x10
};

namespace math {
class Matrix
{
public:
    void Identity();
    float m[4][4];
};
}

namespace core {

// The base of every reference-counted object (its type information names it core::IRefCount, and each
// destructor below resets the vptr to its vtable 0x39E22C): slot 0 keeps a reference, slot 1 drops one.
struct IRefCount
{
    static void* operator new(unsigned int size) { return sub_00027590(size); }
    virtual void vfunc_00();
    virtual void vfunc_01();
};

}

namespace pure3d {

// Keeps a reference to p in slot, dropping the one slot held.
template <class T> inline void Assign(T*& slot, T* p)
{
    if (p)
        p->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = p;
}

struct Vector
{
    void Sub(const Vector& a, const Vector& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    void CrossProduct(const Vector& a, const Vector& b)
    {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    Vector& operator=(const Vector& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float x;
    float y;
    float z;
};

// A vertex as it is read (0x20 bytes).
struct SkinVertex
{
    Vector position;          // +0x00
    float m_Field0C;
    float weight[3];          // +0x10
    unsigned char bone[4];    // +0x1C
};

// The three sorted kinds: moved by one, two or three bones.
struct OneBoneVertex
{
    Vector position;          // +0x00
    short index;              // +0x0C
    unsigned char bone;       // +0x0E
    char m_pad0F[5];
};

struct TwoBoneVertex
{
    Vector position;          // +0x00
    short index;              // +0x0C
    float weight[2];          // +0x10
    unsigned char bone[2];    // +0x18
};

struct ThreeBoneVertex
{
    Vector position;          // +0x00
    short index;              // +0x0C
    float weight[3];          // +0x10
    unsigned char bone[3];    // +0x1C
};

struct Edge
{
    unsigned short v[6];
};

class ShadowMeshTopology : public core::IRefCount
{
public:
    ShadowMeshTopology(unsigned int vertices, unsigned int count);
    char m_pad04[0x0C];
    Edge* m_Edges;            // +0x10
    int m_Field14;
};

class ShadowMeshVertices : public core::IRefCount
{
public:
    ShadowMeshVertices(unsigned int vertices, unsigned int count);
    char m_pad04[0x0C];
    Vector* m_Positions;      // +0x10
    Vector* m_Normals;        // +0x14: one per face
};

struct Box
{
    Vector low;
    Vector high;
};

struct Sphere
{
    Vector centre;
    float radius;
};

// The part of a shadow mesh the loader fills.
class ShadowMeshImpl
{
public:
    char m_pad00[0x10];
    Box box;                          // +0x10
    Sphere sphere;                    // +0x28
    char m_pad38[0x04];
    ShadowMeshTopology* m_Topology;   // +0x3C
    ShadowMeshVertices* m_Vertices;   // +0x40
};

class ShadowMesh
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18
    char m_pad04[0x0C];
    Box box;                                   // +0x10
    Sphere sphere;                             // +0x28
    char m_pad38[0x0C];
    ShadowMeshImpl** m_Parts;                  // +0x44
};

class ShadowMeshLoader
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(ShadowMesh** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    virtual ShadowMesh* vfunc_07();            // +0x1C: makes an empty one
};

void ShadowMeshLoader::vfunc_06(ShadowMesh** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    file->GetString(name);
    file->GetUInt();
    unsigned int vertexCount = file->GetUInt();
    unsigned int faceCount = file->GetUInt();

    ShadowMesh* mesh = vfunc_07();
    mesh->vfunc_06(name);
    ShadowMeshImpl* impl = mesh->m_Parts[0];

    ShadowMeshTopology* topology = new ShadowMeshTopology(vertexCount, faceCount);
    Assign(impl->m_Topology, topology);
    ShadowMeshVertices* vertices = new ShadowMeshVertices(vertexCount, faceCount);
    Assign(impl->m_Vertices, vertices);

    while (file->sub_00240630())
    {
        file->sub_00240670();
        switch (file->sub_00240870())
        {
        case 0x1001B:
        {
            unsigned int n = file->GetUInt();
            for (unsigned int i = 0; i < n; i++)
                file->GetData(&topology->m_Edges[i], 6, 2);
        }
            break;
        case 0x10005:
        {
            unsigned int n = file->GetUInt();
            for (unsigned int i = 0; i < n; i++)
                file->GetData(&vertices->m_Positions[i], 3, 4);
        }
            break;
        case 0x10004:
            file->GetData(&impl->sphere.centre, 3, 4);
            impl->sphere.radius = file->GetFloat();
            break;
        case 0x10003:
            file->GetData(&impl->box.low, 3, 4);
            file->GetData(&impl->box.high, 3, 4);
            break;
        }
        file->sub_00240820();
    }

    Box box = impl->box;
    mesh->box = box;
    Sphere sphere = impl->sphere;
    mesh->sphere = sphere;

    for (unsigned int f = 0; f < faceCount; f++)
    {
        const Vector& a = vertices->m_Positions[topology->m_Edges[f].v[0]];
        const Vector& b = vertices->m_Positions[topology->m_Edges[f].v[1]];
        const Vector& c = vertices->m_Positions[topology->m_Edges[f].v[2]];
        Vector u;
        u.Sub(b, a);
        Vector v;
        v.Sub(c, b);
        vertices->m_Normals[f].CrossProduct(u, v);
    }

    *object = mesh;
    *uid = sub_00244040(name, 0);
}

}
