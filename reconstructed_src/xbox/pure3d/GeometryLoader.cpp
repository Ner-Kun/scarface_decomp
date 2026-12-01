// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/GeometryLoader.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::GeometryLoader::vfunc_06 (0x00280030, 1077 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a geometry (a model's mesh): its name, primitive groups, bounding box and sphere, and vertex animation, and hands it back with its name's id.
// ============================================================================
// bin: xb
// va: 0x00280030
// what: Loads a geometry (a model's mesh): its name, primitive groups, bounding box and sphere, and vertex animation, and hands it back with its name's id.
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

extern "C" void* __cdecl sub_00027590(unsigned int size);      // operator new
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" unsigned int __cdecl sub_00244040(const char* name, int);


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

class Skeleton;
class PrimGroup;
class Geometry;

// 0x28 bytes, copied whole from the loader.
struct BufferFormat
{
    char m_Bytes[8];          // +0x00
    int m_Field08;            // +0x08
    int m_Field0C;            // +0x0C
    int m_Field10;            // +0x10
    bool m_Field14;           // +0x14
    int m_Field18;            // +0x18
    int m_Field1C;            // +0x1C
    int m_Field20;            // +0x20
    int m_Field24;            // +0x24
};

class PrimGroupLoader
{
public:
    void sub_00272260(unsigned int a1);
    void sub_00295760(PrimGroup** out, ChunkFile* file, EntityStore* store, Skeleton* skeleton, bool a5, BufferFormat* format);
};

// One entry of a container's list of primitive groups.
struct PrimGroupEntry
{
    PrimGroup* m_Group;       // +0x00
    int m_Field04;
    int m_Field08;
    int m_Field0C;
};

class DrawableContainer : public content::LoadObject
{
public:
    DrawableContainer(unsigned int count);   // 0x25ADD0
    char m_pad04[0x0C];
    float m_BoxMin[3];        // +0x10
    float m_BoxMax[3];        // +0x1C
    float m_Centre[3];        // +0x28
    float m_Radius;           // +0x34
    char m_pad38[0x0C];
    PrimGroupEntry* m_Groups; // +0x44
    char m_pad48[0x08];
};

class FrameController : public core::IRefCount
{
};

class VertexAnimController : public FrameController
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07(Geometry* geometry);   // +0x1C
};

class VertexAnimKeyFrameList : public core::IRefCount
{
};

class VertexAnimObject : public core::IRefCount
{
public:
    VertexAnimObject(Geometry* geometry);   // 0x2A43C0
    static void* operator new(unsigned int size) { return sub_00027590(size); }
    char m_pad04[0x14];
};

class FrameControllerLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(FrameController** object, unsigned int* uid, ChunkFile* file, EntityStore* store);   // +0x18
};

class Geometry : public DrawableContainer
{
public:
    Geometry(unsigned int count) : DrawableContainer(count)
    {
        m_Field50 = false;
        m_Field54 = 0;
        m_Field58 = 1.0f;
        m_KeyFrames = 0;
        m_VertexAnim = 0;
        m_Controller = 0;
    }
    void sub_00052450(unsigned int a1);
    bool m_Field50;                        // +0x50
    int m_Field54;                         // +0x54
    float m_Field58;                       // +0x58
    VertexAnimKeyFrameList* m_KeyFrames;   // +0x5C
    VertexAnimObject* m_VertexAnim;        // +0x60
    VertexAnimController* m_Controller;    // +0x64
};

// Reads a vertex animation's key frames (0x121305).
class Class_002A9050
{
public:
    void sub_000B7EB0();   // its constructor
    VertexAnimKeyFrameList* sub_002A9050(ChunkFile* file, EntityStore* store);
    void sub_002A9290();   // its destructor
    int m_Field00;
};

class GeometryLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Geometry** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    char m_pad04[0x10];
    bool m_Field14;                 // +0x14
    unsigned int m_Field18;         // +0x18
    PrimGroupLoader* m_PrimGroups;  // +0x1C
    BufferFormat m_Format;          // +0x20
};

void GeometryLoader::vfunc_06(Geometry** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    BufferFormat format = m_Format;
    char name[256];
    file->GetString(name);
    file->GetUInt();
    Geometry* geometry = new Geometry(file->GetUInt());
    geometry->vfunc_06(name);

    int group = 0;
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x10020:
            m_PrimGroups->sub_00272260(m_Field18);
            m_PrimGroups->sub_00295760(&geometry->m_Groups[group].m_Group, file, store, 0, m_Field14, &format);
            group++;
            break;
        case 0x10004:
            file->GetData(geometry->m_Centre, 3, 4);
            geometry->m_Radius = file->GetFloat();
            break;
        case 0x10003:
            file->GetData(geometry->m_BoxMin, 3, 4);
            file->GetData(geometry->m_BoxMax, 3, 4);
            break;
        case 0x10021:
            file->GetUInt();
            format.m_Bytes[0] = (char)file->GetUInt();
            format.m_Bytes[1] = (char)file->GetUInt();
            format.m_Bytes[2] = (char)file->GetUInt();
            format.m_Bytes[3] = (char)file->GetUInt();
            format.m_Bytes[4] = (char)file->GetUInt();
            format.m_Bytes[5] = (char)file->GetUInt();
            format.m_Bytes[6] = (char)file->GetUInt();
            break;
        case 0x122000:
            file->GetUInt();
            geometry->sub_00052450(file->GetUInt());
            break;
        case 0x121305:
        {
            Class_002A9050 reader;
            reader.sub_000B7EB0();
            Assign(geometry->m_KeyFrames, reader.sub_002A9050(file, store));
            Assign(geometry->m_VertexAnim, new VertexAnimObject(geometry));
            reader.sub_002A9290();
            break;
        }
        case 0x121201:
        {
            FrameControllerLoader* loader = dynamic_cast<FrameControllerLoader*>(DAT_00492EC8->sub_00240F00(0x121201));
            loader->vfunc_00();
            FrameController* controller = 0;
            unsigned int controllerUid;
            loader->vfunc_06(&controller, &controllerUid, file, store);
            if (controller)
            {
                VertexAnimController* anim = dynamic_cast<VertexAnimController*>(controller);
                if (anim)
                {
                    Assign(geometry->m_Controller, anim);
                    if (geometry->m_Controller)
                        geometry->m_Controller->vfunc_07(geometry);
                }
                else if (controller)
                {
                    controller->vfunc_01();
                    controller = 0;
                }
            }
            loader->vfunc_01();
            break;
        }
        }
        file->sub_00240820();
    }
    *object = geometry;
    *uid = sub_00244040(name, 0);
}

}

// ============================================================================
// [VERIFIED] pure3d::GeometryLoader::vfunc_03 (0x002805C0, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys a geometry loader: drops its primitive-group loader, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_002805C0.cpp --va 0x002805C0 --bin xb --match '??_GGeometryLoader@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x002805C0
// what: Destroys a geometry loader: drops its primitive-group loader, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete_Lib(void* p);   // 0x23F7A0

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();   // drops a reference
    virtual void vfunc_02();
    virtual ~IRefCount() {}    // inline here: its table store is all that is left of it
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace content {
class LoadObject : public core::IRefCount
{
};
class ObjectLoader : public LoadObject
{
};
class SimpleChunkHandler : public ObjectLoader
{
};
}

namespace pure3d {

class GeometryLoader : public content::SimpleChunkHandler
{
public:
    virtual ~GeometryLoader();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x18];
    core::IRefCount* m_PrimGroups;   // +0x1C: its pure3d::PrimGroupLoader
};

GeometryLoader::~GeometryLoader()
{
    Release(m_PrimGroups);
}

}

