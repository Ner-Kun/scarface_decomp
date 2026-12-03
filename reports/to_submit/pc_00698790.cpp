// verify: python portal/verify.py reports/to_submit/pc_00698790.cpp --va 0x00698790 --bin pc --match '??0BillboardObjectLoader' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x00698790
// what: Sets up a billboard-object loader: registered for chunk 0x17006, with a new billboard quad-group loader of its own (kept with a reference).
// unit: same class as its Xbox twin xb 0x0027C110; matched on the row without /EHsc (/O2 /Ot /Oy /G6 /Gd /GR /Zp4; /G7 gives the same text)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones, built WITHOUT /EHsc: this Pure3D unit has no exception frames on PC (the /EHsc rows give a frame the game lacks; /G6 and /G7 give the same text)
// tool: claude-opus-5-5

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    LoadObject() : m_Count(0) {}
    int m_Count;   // +0x04
};
class ObjectLoader : public LoadObject
{
};
}

namespace pure3d {

// A loader for one chunk id.
class SimpleChunkHandler : public content::ObjectLoader
{
public:
    SimpleChunkHandler(unsigned int chunk) : m_Chunk(chunk), m_Field0C(0), m_Field10(0) {}
    unsigned int m_Chunk;     // +0x08
    int m_Field0C;            // +0x0C
    int m_Field10;            // +0x10
};

// Keeps a reference to p in slot, dropping the one slot held.
template <class T> inline void Assign(T*& slot, T* p)
{
    if (p)
        p->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = p;
}

class RenderObjectLoader : public core::IRefCount
{
public:
    RenderObjectLoader();   // 0x25A4B0
    int m_Field04;          // +0x04
};

class BillboardQuadGroupLoader : public RenderObjectLoader
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    virtual void vfunc_02();
};

class BillboardObjectLoader : public SimpleChunkHandler
{
public:
    BillboardObjectLoader();
    virtual void vfunc_02();
    BillboardQuadGroupLoader* m_QuadGroups;   // +0x14
};

BillboardObjectLoader::BillboardObjectLoader()
    : SimpleChunkHandler(0x17006), m_QuadGroups(0)
{
    Assign(m_QuadGroups, new BillboardQuadGroupLoader);
}

}
