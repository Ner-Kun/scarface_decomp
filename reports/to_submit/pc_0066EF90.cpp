// verify: python portal/verify.py reports/to_submit/pc_0066EF90.cpp --va 0x0066EF90 --bin pc --match '??0AnimationLoader' --flags '/O2 /Ot /Oy /G6 /Gd /GR /Zp4'
// bin: pc
// va: 0x0066EF90
// what: Sets up an animation loader: registered for chunk 0x121000, with a new channel loader of its own (kept with a reference) and +0x1C = -1.
// unit: same class as its Xbox twin xb 0x002761F0; matched on the row without /EHsc (/O2 /Ot /Oy /G6 /Gd /GR /Zp4; /G7 gives the same text)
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

class ChannelLoader : public core::IRefCount
{
public:
    ChannelLoader();   // 0x28AED0
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    char m_pad04[0x48];
};

class AnimationLoader : public SimpleChunkHandler
{
public:
    AnimationLoader();
    virtual void vfunc_02();
    ChannelLoader* m_Channels;   // +0x14
    int m_Field18;               // +0x18
    int m_Field1C;               // +0x1C
    int m_Field20;               // +0x20
};

AnimationLoader::AnimationLoader()
    : SimpleChunkHandler(0x121000), m_Channels(0), m_Field18(0), m_Field1C(-1), m_Field20(0)
{
    m_Channels = new ChannelLoader;
    m_Channels->vfunc_00();
}

}
