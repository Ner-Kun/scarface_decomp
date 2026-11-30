// verify: python portal/verify.py reports/to_submit/pc_0068C960.cpp --va 0x0068C960 --bin pc --match '??0ImageLoader'
// bin: pc
// va: 0x0068C960
// what: Sets up an image loader: registered for chunk 0x19001, with +0x18 = 0x20 and a new 0xA4-byte helper object of its own.
// how: twin
// unit: byte twin of xb 0x00263C90 (xb_00263C90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590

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

// The 0xA4-byte object 0x2629A0 sets up.
class Class_0068B5F0
{
public:
    Class_0068B5F0* sub_0068B5F0();
    char m_pad00[0xA4];
};

class ImageLoader : public SimpleChunkHandler
{
public:
    ImageLoader();
    virtual void vfunc_02();
    Class_0068B5F0* m_Field14;   // +0x14
    int m_Field18;               // +0x18
};

ImageLoader::ImageLoader()
    : SimpleChunkHandler(0x19001), m_Field18(0x20)
{
    Class_0068B5F0* p = (Class_0068B5F0*)OperatorNew(sizeof(Class_0068B5F0));
    m_Field14 = p ? p->sub_0068B5F0() : 0;
}

}
