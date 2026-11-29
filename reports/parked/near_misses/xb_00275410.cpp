// bin: xb
// va: 0x00275410
// what: Reads one animation group: its name and two counts, then each of its channels through the channel loader, made on the animation's pool when there is one.
// unit: U19 (Animation + AnimationGroup + AnimationLoader + the FrameController family)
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


extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590
extern "C" void* __cdecl memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memset)

class EntityStore;

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
};
}

namespace pure3d {

// The block an animation's groups and channels are carved from (no type information here):
// one area 8-byte aligned (+0x10 used, +0x18 base), one 4-byte aligned (+0x14 used, +0x1C base).
class Class_00275410 : public core::IRefCount
{
public:
    void* Allocate8(unsigned int size)
    {
        unsigned int offset = (m_Used8 + 7) & ~7;
        char* block = m_Base8 + offset;
        offset += size;
        m_Used8 = offset;
        return block;
    }
    void* Allocate(unsigned int size)
    {
        if (size > 0)
        {
            unsigned int offset = (m_Used + 3) & ~3;
            char* block = m_Base + offset;
            offset += size;
            m_Used = offset;
            return block;
        }
        return 0;
    }
    char m_pad04[0x0C];
    unsigned int m_Used8;   // +0x10
    unsigned int m_Used;    // +0x14
    char* m_Base8;          // +0x18
    char* m_Base;           // +0x1C
};

class AnimationChannel;

// A name kept as an id (no type information here): 0xD7820 clears it, 0x242D70 sets it.
struct Struct_000D7820
{
    Struct_000D7820* sub_000D7820();
    void sub_00242D70(const char* name);
    unsigned int m_Uid;
};

class AnimationGroup
{
public:
    static void* operator new(unsigned int size) { return OperatorNew(size); }
    static void* operator new(unsigned int size, Class_00275410* pool) { return pool->Allocate8(size); }
    AnimationGroup()
    {
        m_Name.sub_000D7820();
        m_Field08 = 0;
        m_Count = 0;
        m_Channels = 0;
        m_Pool = 0;
    }
    virtual void vfunc_00(int flags);
    virtual void vfunc_01();
    Struct_000D7820 m_Name;            // +0x04
    unsigned int m_Field08;            // +0x08
    unsigned int m_Count;              // +0x0C
    AnimationChannel** m_Channels;     // +0x10
    Class_00275410* m_Pool;            // +0x14
};

class ChannelLoader
{
public:
    AnimationChannel* sub_00288100(ChunkFile* file, EntityStore* store, Class_00275410* pool);
};

class AnimationLoader
{
public:
    AnimationGroup* sub_00275410(ChunkFile* file, EntityStore* store, Class_00275410* pool);
    char m_pad00[0x14];
    ChannelLoader* m_Channels;   // +0x14
};

AnimationGroup* AnimationLoader::sub_00275410(ChunkFile* file, EntityStore* store, Class_00275410* pool)
{
    file->GetUInt();
    char name[256];
    file->GetString(name);
    AnimationGroup* group = !pool ? new AnimationGroup : new (pool) AnimationGroup;
    group->m_Name.sub_00242D70(name);
    group->m_Field08 = file->GetUInt();
    group->m_Count = file->GetUInt();
    group->m_Pool = pool;
    if (pool)
        pool->vfunc_00();
    if (group->m_Count > 0)
    {
        if (!pool)
            group->m_Channels = (AnimationChannel**)OperatorNew(group->m_Count * 4);
        else
            group->m_Channels = (AnimationChannel**)pool->Allocate(group->m_Count * 4);
        memset(group->m_Channels, 0, group->m_Count * 4);
        unsigned int i = 0;
        while (file->sub_00240630() && i < group->m_Count)
        {
            file->sub_00240670();
            group->m_Channels[i] = m_Channels->sub_00288100(file, store, group->m_Pool);
            file->sub_00240820();
            i++;
        }
    }
    return group;
}

}
