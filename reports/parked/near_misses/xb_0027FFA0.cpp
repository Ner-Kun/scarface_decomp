// bin: xb
// va: 0x0027FFA0
// what: Sets up a geometry loader: registered for chunk 0x10000, with a blank vertex format and a new primitive-group loader of its own.
// tool: Claude Opus 5.5 (from the bytes)

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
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

class PrimGroupLoader : public core::IRefCount
{
public:
    PrimGroupLoader();   // 0x292C00
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    char m_pad04[0x28];
};

// A loader for one chunk id.
class SimpleChunkHandler : public content::ObjectLoader
{
public:
    SimpleChunkHandler(unsigned int chunk) : m_Chunk(chunk), m_Field0C(0), m_Field10(0) {}
    unsigned int m_Chunk;     // +0x08
    int m_Field0C;            // +0x0C
    int m_Field10;            // +0x10
};

// 0x28 bytes: a name of seven spaces, then numbers.
struct BufferFormat
{
    BufferFormat()
    {
        m_Bytes[3] = ' ';
        m_Bytes[2] = ' ';
        m_Bytes[1] = ' ';
        m_Bytes[0] = ' ';
        m_Bytes[4] = ' ';
        m_Bytes[5] = ' ';
        m_Bytes[6] = ' ';
        m_Bytes[7] = 0;
        m_Field18 = 0.0f;
        m_Field1C = 0.0f;
        m_Field20 = 0.0f;
        m_Field24 = 0.0f;
    }
    char m_Bytes[8];          // +0x00
    int m_Field08;            // +0x08
    int m_Field0C;            // +0x0C
    int m_Field10;            // +0x10
    bool m_Field14;           // +0x14
    float m_Field18;          // +0x18
    float m_Field1C;          // +0x1C
    float m_Field20;          // +0x20
    float m_Field24;          // +0x24
};

class GeometryLoader : public SimpleChunkHandler
{
public:
    GeometryLoader();
    virtual void vfunc_02();
    bool m_Field14;                  // +0x14
    int m_Field18;                   // +0x18
    PrimGroupLoader* m_PrimGroups;   // +0x1C
    BufferFormat m_Format;           // +0x20
};

GeometryLoader::GeometryLoader()
    : SimpleChunkHandler(0x10000), m_Field14(true), m_Field18(-1), m_PrimGroups(0)
{
    Assign(m_PrimGroups, new PrimGroupLoader);
}

}
