// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/PolySkinLoader.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::PolySkinLoader::vfunc_03 (0x00278170, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys a skin loader: drops its primitive-group loader, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_00278170.cpp --va 0x00278170 --bin xb --match '??_GPolySkinLoader@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x00278170
// what: Destroys a skin loader: drops its primitive-group loader, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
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

class PolySkinLoader : public content::SimpleChunkHandler
{
public:
    virtual ~PolySkinLoader();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x18];
    core::IRefCount* m_PrimGroups;   // +0x1C: its pure3d::PrimGroupLoader
};

PolySkinLoader::~PolySkinLoader()
{
    Release(m_PrimGroups);
}

}

// ============================================================================
// [VERIFIED] pure3d::PolySkinLoader::vfunc_06 (0x002781B0, 1241 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a skinned mesh: its name, its skeleton, primitive groups, bounds and vertex and expression animation, and hands it back with its name's id.
// ============================================================================
// bin: xb
// va: 0x002781B0
// what: Loads a skinned mesh: its name, its skeleton, primitive groups, bounds and vertex and expression animation, and hands it back with its name's id.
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
extern "C" unsigned int __cdecl sub_0028E510(const char* name); // a name's id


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

class PrimGroup;
class PolySkin;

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

class Skeleton : public content::LoadObject
{
public:
    char m_pad04[0x08];
    unsigned int m_Field0C;      // +0x0C
};

// Made with the skeleton's +0x0C plus one entries.
class BoneMatrixList : public core::IRefCount
{
public:
    BoneMatrixList(unsigned int count);   // 0x292C40
    static void* operator new(unsigned int size) { return sub_00027590(size); }
    char m_pad04[0x24];
};

class PrimGroupLoader
{
public:
    void sub_00272260(unsigned int a1);
    void sub_00295760(PrimGroup** out, ChunkFile* file, EntityStore* store, BoneMatrixList* bones, bool a5, BufferFormat* format);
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
    char m_pad38[0x08];
    void* m_Field40;          // +0x40
    PrimGroupEntry* m_Groups; // +0x44
    char m_pad48[0x08];
};

class FrameController : public core::IRefCount
{
};

class ExpressionAnimationController : public FrameController
{
public:
    void sub_0028CDD0(PolySkin* skin);
};

class VertexAnimKeyFrameList : public core::IRefCount
{
};

class VertexAnimObject : public core::IRefCount
{
public:
    VertexAnimObject(PolySkin* skin);   // 0x2A42D0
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

class PolySkin : public DrawableContainer
{
public:
    PolySkin(unsigned int count) : DrawableContainer(count)
    {
        m_Field50 = false;
        m_Field54 = 0;
        m_Bones = 0;
        m_Skeleton = 0;
        m_Field60 = 0;
        m_KeyFrames = 0;
        m_VertexAnim = 0;
        m_Controller = 0;
        m_Field40 = this;
    }
    void sub_00052450(unsigned int a1);
    void sub_0025A920();
    bool m_Field50;                                // +0x50
    int m_Field54;                                 // +0x54
    BoneMatrixList* m_Bones;                       // +0x58
    Skeleton* m_Skeleton;                          // +0x5C
    int m_Field60;                                 // +0x60
    VertexAnimKeyFrameList* m_KeyFrames;           // +0x64
    VertexAnimObject* m_VertexAnim;                // +0x68
    ExpressionAnimationController* m_Controller;   // +0x6C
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

class PolySkinLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(PolySkin** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    char m_pad04[0x10];
    bool m_Field14;                 // +0x14
    unsigned int m_Field18;         // +0x18
    PrimGroupLoader* m_PrimGroups;  // +0x1C
    BufferFormat m_Format;          // +0x20
};

void PolySkinLoader::vfunc_06(PolySkin** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    BufferFormat format = m_Format;
    char name[256];
    file->GetString(name);
    file->GetUInt();
    char skeletonName[256];
    file->GetString(skeletonName);
    PolySkin* skin = new PolySkin(file->GetUInt());
    skin->vfunc_06(name);
    unsigned int skeletonUid = sub_0028E510(skeletonName);
    skin->m_Skeleton = (Skeleton*)store->vfunc_04(content::LoadInventory::DynamicCaster<Skeleton>(), skeletonUid);
    if (skin->m_Skeleton)
    {
        skin->m_Bones = new BoneMatrixList(skin->m_Skeleton->m_Field0C + 1);
        skin->m_Bones->vfunc_00();
        skin->m_Skeleton->vfunc_00();
    }

    int group = 0;
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x10020:
            m_PrimGroups->sub_00272260(m_Field18);
            m_PrimGroups->sub_00295760(&skin->m_Groups[group].m_Group, file, store, skin->m_Bones, m_Field14, &format);
            group++;
            break;
        case 0x10004:
            file->GetData(skin->m_Centre, 3, 4);
            skin->m_Radius = file->GetFloat();
            break;
        case 0x10003:
            file->GetData(skin->m_BoxMin, 3, 4);
            file->GetData(skin->m_BoxMax, 3, 4);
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
            skin->sub_00052450(file->GetUInt());
            break;
        case 0x121305:
        {
            Class_002A9050 reader;
            reader.sub_000B7EB0();
            Assign(skin->m_KeyFrames, reader.sub_002A9050(file, store));
            Assign(skin->m_VertexAnim, new VertexAnimObject(skin));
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
                ExpressionAnimationController* anim = dynamic_cast<ExpressionAnimationController*>(controller);
                if (anim)
                {
                    Assign(skin->m_Controller, anim);
                    if (skin->m_Controller)
                        skin->m_Controller->sub_0028CDD0(skin);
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
    skin->sub_0025A920();
    *object = skin;
    *uid = sub_00244040(name, 0);
}

}

