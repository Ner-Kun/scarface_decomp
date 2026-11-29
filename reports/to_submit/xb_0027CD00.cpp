// bin: xb
// va: 0x0027CD00
// what: Loads a billboard object from a file: checks the chunk, makes the object (one primitive group), has the quad-group loader read its quads, and hands it back with its id.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760

class ChunkFile
{
public:
    unsigned int sub_00240870();   // the current chunk's id
};
class EntityStore;

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();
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
    int m_Field04;          // +0x04
    unsigned int m_Uid;     // +0x08
};
class ObjectLoader : public core::IRefCount
{
};
}

namespace pure3d {

class DrawableContainer : public content::LoadObject
{
public:
    DrawableContainer(unsigned int count);   // 0x25ADD0
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();   // +0x38
    char m_pad0C[0x44];
};

class BillboardObject : public DrawableContainer
{
public:
    BillboardObject() : DrawableContainer(1)
    {
        m_Field50 = false;
        m_Field58 = 1.0f;
        m_Field54 = 0;
    }
    bool m_Field50;     // +0x50
    int m_Field54;      // +0x54
    float m_Field58;    // +0x58
};

class BillboardQuadGroupLoader : public core::IRefCount
{
public:
    void sub_0027C670(BillboardObject* object, ChunkFile* file, EntityStore* store);
};

class BillboardObjectLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(BillboardObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    char m_pad04[0x10];
    BillboardQuadGroupLoader* m_QuadGroups;   // +0x14
};

void BillboardObjectLoader::vfunc_06(BillboardObject** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    if (file->sub_00240870() != 0x17006)
        return;
    BillboardObject* billboard = new BillboardObject;
    m_QuadGroups->sub_0027C670(billboard, file, store);
    billboard->vfunc_14();
    *object = billboard;
    *uid = billboard->m_Uid;
}

}
