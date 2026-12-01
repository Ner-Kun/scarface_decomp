// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail Xbox default.xbe, pure3d/BillboardObjectLoader.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] pure3d::BillboardObjectLoader::vfunc_03 (0x0027C170, 59 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Destroys a billboard-object loader: drops the object it holds at +0x14, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/xb_0027C170.cpp --va 0x0027C170 --bin xb --match '??_GBillboardObjectLoader@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x0027C170
// what: Destroys a billboard-object loader: drops the object it holds at +0x14, resets it to the base part, frees its memory when asked (flag bit 0) and returns it.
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

class BillboardObjectLoader : public content::SimpleChunkHandler
{
public:
    virtual ~BillboardObjectLoader();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x10];
    core::IRefCount* m_Field14;   // +0x14
};

BillboardObjectLoader::~BillboardObjectLoader()
{
    Release(m_Field14);
}

}

// ============================================================================
// [VERIFIED] pure3d::BillboardObjectLoader::vfunc_06 (0x0027CD00, 118 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Loads a billboard object: checks the chunk, makes the object, has the quad-group loader read its quads, and hands it back with its id.
// ============================================================================
// bin: xb
// va: 0x0027CD00
// what: Loads a billboard object: checks the chunk, makes the object, has the quad-group loader read its quads, and hands it back with its id.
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

