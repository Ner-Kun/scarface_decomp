// bin: xb
// va: 0x00275950
// what: Loads an animation from a file on the loader's heap: its name, frame count, rate and looping flag, then its pool, groups (sorted by the loader's order), mode and channels (each a name id and up to two key pairs) from the sub-chunks, and hands it back with its name's id.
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
    virtual void vfunc_05();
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

extern "C" int __cdecl SetCurrentHeap(int heap);   // 0x244420: returns the one it replaced
extern "C" void* __cdecl memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memset)
extern "C" void __cdecl qsort(void* base, unsigned int count, unsigned int size, int (__cdecl* compare)(const void*, const void*));
extern "C" int __cdecl sub_00275790(const void* a, const void* b);
extern "C" int __cdecl sub_002757C0(const void* a, const void* b);
extern "C" unsigned int DAT_004BC22C;

namespace pure3d {

class AnimationGroup;

// The block an animation's channels are carved from when it has one.
class AnimationPool : public core::IRefCount
{
public:
    void* Allocate(unsigned int size)
    {
        if (size > 0)
        {
            unsigned int offset = (m_Used + 3) & ~3;
            char* block = m_Base + offset;
            m_Used = offset + size;
            return block;
        }
        return 0;
    }
    char m_pad04[0x10];
    unsigned int m_Used;   // +0x14
    int m_Field18;         // +0x18
    char* m_Base;          // +0x1C
};

struct AnimationChannel
{
    unsigned int m_Uid;
    float m_Keys[2][2];
};

class Animation : public Entity
{
public:
    Animation()
    {
        m_NumFrames = 0;
        m_FrameRate = 30.0f;
        m_Cyclic = false;
        m_Field18 = 0;
        m_Field1C = 0;
        m_Field20 = 0;
        m_GroupCount = 0;
        m_Groups = 0;
        m_Pool = 0;
        m_Field30 = 0;
        m_ChannelCount = 0;
        m_Channels = 0;
    }
    unsigned int m_NumFrames;     // +0x0C
    float m_FrameRate;            // +0x10
    bool m_Cyclic;                // +0x14
    unsigned int m_Field18;       // +0x18
    unsigned int m_Field1C;       // +0x1C
    unsigned int m_Field20;       // +0x20
    int m_GroupCount;             // +0x24
    AnimationGroup** m_Groups;    // +0x28
    AnimationPool* m_Pool;        // +0x2C
    unsigned char m_Field30;      // +0x30
    unsigned int m_ChannelCount;  // +0x34
    AnimationChannel* m_Channels; // +0x38
};

class AnimationLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Animation** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    AnimationPool* sub_002755D0(ChunkFile* file);
    AnimationGroup* sub_00275410(ChunkFile* file, EntityStore* store, AnimationPool* pool);
    char m_pad04[0x14];
    unsigned int m_Field18;   // +0x18
    int m_Heap;               // +0x1C
    unsigned int m_Field20;   // +0x20
};

void AnimationLoader::vfunc_06(Animation** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    int oldHeap = -1;
    if (m_Heap != -1)
        oldHeap = SetCurrentHeap(m_Heap);
    file->GetUInt();
    char name[256];
    file->GetString(name);
    Animation* anim = new Animation;
    anim->vfunc_06(name);
    anim->m_Field18 = file->GetUInt();
    anim->m_NumFrames = file->GetUInt();
    anim->m_FrameRate = file->GetFloat();
    anim->m_Cyclic = file->GetUInt() == 1;
    anim->m_Field20 = m_Field18;
    unsigned int mode = 1;
    unsigned int channel = 0;
    while (file->sub_00240630())
    {
        switch (file->sub_00240670())
        {
        case 0x121006:
            if (anim->m_GroupCount == 0)
            {
                anim->m_Pool = sub_002755D0(file);
                if (anim->m_Pool)
                    anim->m_Pool->vfunc_00();
                anim->m_ChannelCount = m_Field20;
            }
            break;
        case 0x121002:
        {
            file->GetUInt();
            anim->m_GroupCount = file->GetUInt();
            if (anim->m_GroupCount > 0)
            {
                anim->m_Groups = (AnimationGroup**)OperatorNew(anim->m_GroupCount * 4);
                memset(anim->m_Groups, 0, anim->m_GroupCount * 4);
                int i = 0;
                while (file->sub_00240630() && i < anim->m_GroupCount)
                {
                    file->sub_00240670();
                    anim->m_Groups[i] = sub_00275410(file, store, anim->m_Pool);
                    file->sub_00240820();
                    i++;
                }
            }
            break;
        }
        case 0x121008:
        {
            unsigned int v = file->GetUInt();
            DAT_004BC22C = v;
            if (v > 0)
            {
                if (v < 6)
                    mode = v;
                else
                    mode = 1;
            }
            break;
        }
        case 0x121401:
        {
            if (!anim->m_Channels)
            {
                if (anim->m_Pool)
                {
                    anim->m_Pool->vfunc_00();
                    anim->m_Channels = (AnimationChannel*)anim->m_Pool->Allocate(anim->m_ChannelCount * sizeof(AnimationChannel));
                }
                else
                    anim->m_Channels = (AnimationChannel*)OperatorNew(anim->m_ChannelCount * sizeof(AnimationChannel));
            }
            char channelName[256];
            file->GetString(channelName);
            file->GetUInt();
            ((AnimationChannel*)((char*)anim->m_Channels + channel))->m_Uid = sub_00244040(channelName, 0);
            unsigned int count;
            file->GetData(&count, 1, 4);
            unsigned int i;
            for (i = 0; i < count; i++)
            {
                ((AnimationChannel*)((char*)anim->m_Channels + channel))->m_Keys[i][0] = file->GetFloat() + 1.0f;
                ((AnimationChannel*)((char*)anim->m_Channels + channel))->m_Keys[i][1] = file->GetFloat() + 1.0f;
            }
            for (; i < 2; i++)
            {
                ((AnimationChannel*)((char*)anim->m_Channels + channel))->m_Keys[i][0] = 0;
                ((AnimationChannel*)((char*)anim->m_Channels + channel))->m_Keys[i][1] = 0;
            }
            channel += sizeof(AnimationChannel);
            break;
        }
        case 0x121402:
            file->GetUInt();
            anim->m_Field1C = file->GetUInt();
            break;
        }
        file->sub_00240820();
    }
    anim->m_Field30 = (unsigned char)mode;
    if (anim->m_GroupCount > 0)
    {
        switch (anim->m_Field20)
        {
        case 0:
            qsort(anim->m_Groups, anim->m_GroupCount, 4, sub_002757C0);
            break;
        case 1:
            qsort(anim->m_Groups, anim->m_GroupCount, 4, sub_00275790);
            break;
        }
    }
    if (m_Heap != -1)
        SetCurrentHeap(oldHeap);
    *object = anim;
    *uid = sub_00244040(name, 0);
}

}
