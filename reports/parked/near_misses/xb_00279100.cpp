// bin: xb
// va: 0x00279100
// what: Loads a skeleton from a file: its name and joint, partition and limb counts (skipping it when there are no joints), then each joint (name id, parent, matrix), partition and limb (name id, joint list, limb values) from the sub-chunks, keeping copies of the names when the loader is asked to, and hands it back with its name's id.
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
    unsigned int sub_00240870(); // the current chunk's id
    void sub_00029110(char* buffer);   // GetString, kept out of line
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

extern "C" void __cdecl sub_002A9290(const char* format, ...);   // a debug print, empty in this build
extern "C" unsigned int __cdecl strlen(const char* s);
extern "C" char* __cdecl strcpy(char* dst, const char* src);
#pragma intrinsic(strlen, strcpy)

// A copy of a name on the game's heap.
static inline char* CopyName(const char* name)
{
    char* copy = (char*)OperatorNew(strlen(name) + 1);
    char* to = copy;
    const char* from = name;
    while ((*to++ = *from++) != 0)
        ;
    return copy;
}

namespace pure3d {

struct Matrix
{
    float m[4][4];
};

class Skeleton : public Entity
{
public:
    // No type information; the loader's copy of the names, kept when it is asked to.
    struct Names
    {
        static void* operator new(unsigned int size) { return OperatorNew(size); }
        Names(Skeleton* skeleton)
        {
            m_Name = 0;
            m_Joints = 0;
            m_PartitionCount = 0;
            m_Partitions = 0;
            m_Limbs = 0;
            m_Skeleton = skeleton;
        }
        Skeleton* m_Skeleton;     // +0x00
        char* m_Name;             // +0x04
        char** m_Joints;          // +0x08
        unsigned int m_PartitionCount;   // +0x0C
        char** m_Partitions;      // +0x10
        char** m_Limbs;           // +0x14
    };
    struct Partition
    {
        virtual void vfunc_00();
        unsigned int m_Uid;       // +0x04
        unsigned int* m_Joints;   // +0x08
    };
    struct Limb
    {
        virtual void vfunc_00();
        unsigned int m_Uid;       // +0x04
        unsigned int* m_Joints;   // +0x08
        unsigned int m_Field0C;
        unsigned int m_Field10;
        unsigned int m_Field14;
    };
    Skeleton(unsigned int joints, unsigned int partitions, unsigned int limbs);   // 0x278EA0
    void sub_00278740();
    char m_pad0C[0x08];
    Matrix* m_Matrices;        // +0x14
    char m_pad18[0x08];
    unsigned int* m_Uids;      // +0x20
    short* m_Parents;          // +0x24
    Names* m_Names;            // +0x28
    char m_pad2C[0x04];
    Partition* m_Partitions;   // +0x30
    char m_pad34[0x0C];
    Limb* m_Limbs;             // +0x40
    char m_pad44[0x08];
};

class SkeletonLoader : public content::ObjectLoader
{
public:
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(Skeleton** object, unsigned int* uid, ChunkFile* file, EntityStore* store);
    char m_pad04[0x10];
    bool m_KeepNames;   // +0x14
};

void SkeletonLoader::vfunc_06(Skeleton** object, unsigned int* uid, ChunkFile* file, EntityStore* store)
{
    char name[256];
    file->GetString(name);
    file->GetUInt();
    unsigned int joints = file->GetUInt();
    unsigned int partitions = file->GetUInt();
    unsigned int limbs = file->GetUInt();
    if (joints < 1)
    {
        sub_002A9290("SkeletonLoader - skipping skeleton: '%s' because nJoints out of range: %d\n", name, joints);
        return;
    }
    Skeleton* skeleton = new Skeleton(joints, partitions, limbs);
    skeleton->vfunc_06(name);
    Skeleton::Names* names = 0;
    if (m_KeepNames)
    {
        names = new Skeleton::Names(skeleton);
        names->m_Name = CopyName(name);
        names->m_Joints = (char**)OperatorNew(joints * 4);
        if (partitions > 0)
        {
            names->m_PartitionCount = partitions;
            names->m_Partitions = (char**)OperatorNew(partitions * 4);
        }
        if (limbs > 0)
            names->m_Limbs = (char**)OperatorNew(limbs * 4);
        skeleton->m_Names = names;
    }
    int joint = 0;
    int partition = 0;
    int limb = 0;
    while (file->sub_00240630())
    {
        file->sub_00240670();
        if (file->sub_00240870() == 0x23001)
        {
            char jointName[256];
            file->GetString(jointName);
            skeleton->m_Uids[joint] = sub_00244040(jointName, 0);
            skeleton->m_Parents[joint] = (short)file->GetUInt();
            file->GetData(&skeleton->m_Matrices[joint], 16, 4);
            if (names)
                names->m_Joints[joint] = CopyName(jointName);
            joint++;
        }
        else if (file->sub_00240870() == 0x23002)
        {
            Skeleton::Partition* p = &skeleton->m_Partitions[partition];
            char partitionName[256];
            file->GetString(partitionName);
            p->m_Uid = sub_00244040(partitionName, 0);
            unsigned int count;
            file->GetData(&count, 1, 4);
            for (unsigned int i = 0; i < count; i++)
                p->m_Joints[i + 1] = file->GetUInt();
            if (names)
                names->m_Partitions[partition] = CopyName(partitionName);
            partition++;
        }
        else if (file->sub_00240870() == 0x23003)
        {
            Skeleton::Limb* l = &skeleton->m_Limbs[limb];
            char limbName[256];
            file->sub_00029110(limbName);
            l->m_Uid = sub_00244040(limbName, 0);
            l->m_Field0C = file->GetUInt();
            l->m_Field10 = file->GetUInt();
            l->m_Field14 = file->GetUInt();
            unsigned int count;
            file->GetData(&count, 1, 4);
            for (unsigned int i = 0; i < count; i++)
                l->m_Joints[i + 1] = file->GetUInt();
            if (names)
                names->m_Limbs[limb] = CopyName(limbName);
            limb++;
        }
        else
            sub_002A9290("SkeletonLoader - skipping unknown subchunk: '0x%X'\n", file->sub_00240870());
        file->sub_00240820();
    }
    skeleton->sub_00278740();
    *object = skeleton;
    *uid = sub_00244040(name, 0);
}

}
