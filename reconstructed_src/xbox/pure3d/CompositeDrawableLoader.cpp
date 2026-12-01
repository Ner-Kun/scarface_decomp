// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/CompositeDrawableLoader.cpp (1 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 1 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::CompositeDrawableLoader::vfunc_06 (0x002776F0, 1310 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a composite drawable: its name, skeleton pose and elements (each found by kind, given the pose), and its controllers, handed back with its id.
// ============================================================================
// bin: xb
// va: 0x002776F0
// what: Loads a composite drawable: its name, skeleton pose and elements (each found by kind, given the pose), and its controllers, handed back with its id.
// unit: U5 (CompositeDrawable + ActivePrimitiveList + CompositeDrawableLoader)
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
    virtual LoadObject* vfunc_05();            // +0x14: a copy (drawables)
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


class LoaderList
{
public:
    content::ObjectLoader* sub_00240F00(unsigned int chunk);  // the loader for a chunk id
};
extern "C" LoaderList* DAT_00492EC8;

namespace pure3d {

// Looks a T up in the store by name.
template <class T> inline T* Find(EntityStore* store, const char* name)
{
    unsigned int uid = sub_0028E510(name);
    return (T*)store->vfunc_04(content::LoadInventory::DynamicCaster<T>(), uid);
}

// Takes a reference to the new value and drops the old one.
template <class T> inline void Assign(T*& slot, T* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
}

class Pose;
class CompositeDrawable;

class Skeleton : public Entity
{
public:
    Pose* sub_002786F0();   // a new pose for it
};

class Pose : public core::IRefCount
{
};

class DrawableHierarchy : public Entity
{
public:
    DrawableHierarchy();   // 0x280600
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(Pose* pose);       // +0x30
    virtual void vfunc_13();
    virtual void vfunc_14();                 // +0x38
    char m_pad0C[0x2C];
    unsigned char m_Flag0 : 1;   // +0x38
    unsigned char m_Flag1 : 1;
    char m_pad39[0x07];
};

class DrawableContainer : public DrawableHierarchy
{
public:
    void sub_0025A920();
    CompositeDrawable* m_Owner;   // +0x40
};

class Geometry : public DrawableContainer {};
class PolySkin : public DrawableContainer {};
class ParticleSystem : public DrawableContainer {};
class BillboardObject : public DrawableContainer {};

class FrameController : public Entity
{
};
class PoseAnimationController : public FrameController
{
public:
    void sub_00286CF0(Pose* pose);
};
class CompDrawVisibilityAnimationController : public FrameController
{
public:
    void sub_002A7210(CompositeDrawable* drawable);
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

class CompositeDrawable : public DrawableHierarchy
{
public:
    // One element of the composite: the drawable it shows and a 16-bit value read after it. No type information.
    struct Struct_002776F0
    {
        DrawableContainer* m_Drawable;
        unsigned short m_Field04;
    };
    class ActivePrimitiveList : public core::IRefCount
    {
    public:
        static void* operator new(unsigned int size) { return OperatorNew(size); }
        ActivePrimitiveList(unsigned short count);   // 0x277330
        void sub_00276310();
        char m_pad04[0x20];
        Struct_002776F0* m_Elements;   // +0x24
        char m_pad28[0x08];
    };
    CompositeDrawable()
    {
        m_Pose = 0;
        m_Elements = 0;
        m_Field48 = 0;
        m_PoseController = 0;
        m_VisibilityController = 0;
    }
    void sub_00276890();
    Pose* m_Pose;                                           // +0x40
    ActivePrimitiveList* m_Elements;                        // +0x44
    int m_Field48;                                          // +0x48
    PoseAnimationController* m_PoseController;              // +0x4C
    CompDrawVisibilityAnimationController* m_VisibilityController;   // +0x50
};

}

extern "C" pure3d::DrawableContainer* __cdecl sub_00277240(EntityStore* store, const char* name);
extern "C" pure3d::DrawableContainer* __cdecl sub_00277270(EntityStore* store, const char* name);
extern "C" pure3d::DrawableContainer* __cdecl sub_002772A0(EntityStore* store, const char* name);
extern "C" pure3d::DrawableContainer* __cdecl sub_002772D0(EntityStore* store, const char* name);
extern "C" pure3d::DrawableContainer* __cdecl sub_00277300(EntityStore* store, const char* name);
extern "C" void __cdecl sub_00242C50(EntityStore* store);

namespace pure3d {

class CompositeDrawableLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(CompositeDrawable** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
};

void CompositeDrawableLoader::vfunc_06(CompositeDrawable** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    file->GetUInt();
    char name[256];
    file->GetString(name);
    char skeletonName[256];
    file->GetString(skeletonName);
    unsigned int count = file->GetUInt();
    int element = 0;
    CompositeDrawable* composite = new CompositeDrawable;
    composite->vfunc_06(name);
    Skeleton* skeleton = Find<Skeleton>(store, skeletonName);
    if (skeleton)
        Assign(composite->m_Pose, skeleton->sub_002786F0());
    composite->m_Elements = new CompositeDrawable::ActivePrimitiveList(count);
    composite->m_Elements->vfunc_00();
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x123001:
        {
            file->GetUInt();
            bool translucent = file->GetUInt() != 0;
            char elementName[256];
            file->GetString(elementName);
            unsigned int kind = file->GetUInt();
            DrawableContainer* drawable;
            if (kind & 1)
                drawable = Find<Geometry>(store, elementName);
            else if (kind & 2)
                drawable = Find<PolySkin>(store, elementName);
            else if (kind & 4)
                drawable = Find<ParticleSystem>(store, elementName);
            else if (kind & 8)
                drawable = Find<BillboardObject>(store, elementName);
            else if (kind & 0x10)
                drawable = sub_00277240(store, elementName);
            else if (kind & 0x20)
                drawable = sub_00277270(store, elementName);
            else if (kind & 0x40)
                drawable = sub_002772A0(store, elementName);
            else if (kind & 0x80)
                drawable = sub_002772D0(store, elementName);
            else
                drawable = sub_00277300(store, elementName);
            if (!drawable)
                sub_00242C50(store);
            if (translucent == true)
                drawable = (DrawableContainer*)drawable->vfunc_05();
            drawable->sub_0025A920();
            if (drawable->m_Flag0)
                composite->m_Flag0 = 1;
            Assign(composite->m_Elements->m_Elements[(unsigned short)element].m_Drawable, drawable);
            drawable->vfunc_12(composite->m_Pose);
            drawable->m_Owner = composite;
            composite->m_Elements->m_Elements[(unsigned short)element].m_Field04 = (unsigned short)file->GetUInt();
            element++;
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
                PoseAnimationController* pose = dynamic_cast<PoseAnimationController*>(controller);
                CompDrawVisibilityAnimationController* visibility = dynamic_cast<CompDrawVisibilityAnimationController*>(controller);
                if (pose)
                {
                    Assign(composite->m_PoseController, pose);
                    if (composite->m_PoseController)
                        composite->m_PoseController->sub_00286CF0(composite->m_Pose);
                }
                else if (visibility)
                {
                    Assign(composite->m_VisibilityController, visibility);
                    if (composite->m_VisibilityController)
                        composite->m_VisibilityController->sub_002A7210(composite);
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
    composite->m_Elements->sub_00276310();
    composite->vfunc_14();
    composite->sub_00276890();
    *object = composite;
    *uid = sub_00244040(name, 0);
}

}

