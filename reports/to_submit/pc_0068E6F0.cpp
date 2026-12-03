// verify: python portal/verify.py reports/to_submit/pc_0068E6F0.cpp --va 0x0068E6F0 --bin pc --match '??0SpriteLoader' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x0068E6F0
// what: Sets up a sprite loader for chunk 0x19005: two flags cleared, a new image converter, its own image loader (kept with a reference) and a new helper.
// unit: same class as its Xbox twin xb 0x0026E0F0; matched on the row without /EHsc (/O2 /Ot /Oy /G6 /Gd /GR /Zp4; /G7 gives the same text)
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones, built WITHOUT /EHsc: this Pure3D unit has no exception frames on PC (the /EHsc rows give a frame the game lacks; /G6 and /G7 give the same text)
// tool: claude-opus-5-5

extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760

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

// The 0xA4-byte object 0x2629A0 sets up. It stores no vtable of its own (it builds the image
// handlers), so with no type information to name it by it is made and called by address (I104).
class Class_0068B5F0
{
public:
    Class_0068B5F0* sub_0068B5F0();
    char m_pad00[0xA4];
};

class ImageConverter
{
public:
    ImageConverter();   // 0x298410
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    virtual void vfunc_00();
};

class ImageLoader : public SimpleChunkHandler
{
public:
    ImageLoader();   // 0x263C90
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    char m_pad14[0x08];
};

class SpriteLoader : public SimpleChunkHandler
{
public:
    SpriteLoader();
    virtual void vfunc_02();
    ImageConverter* m_Field14;   // +0x14
    ImageLoader* m_Images;       // +0x18
    Class_0068B5F0* m_Field1C;   // +0x1C
    bool m_Field20;              // +0x20
    bool m_Field21;              // +0x21
};

SpriteLoader::SpriteLoader()
    : SimpleChunkHandler(0x19005), m_Field20(false), m_Field21(false)
{
    m_Field14 = new ImageConverter;
    m_Images = new ImageLoader;
    m_Images->vfunc_00();
    Class_0068B5F0* p = (Class_0068B5F0*)OperatorNew(sizeof(Class_0068B5F0));
    m_Field1C = p ? p->sub_0068B5F0() : 0;
}

}
