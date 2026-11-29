// verify: python portal/verify.py reports/to_submit/xb_00278EA0.cpp --va 0x00278EA0 --bin xb --match '??0Skeleton'
// bin: xb
// va: 0x00278EA0
// what: Sets up a skeleton for the given numbers of joints, partitions and limbs: one block for the joints' matrices, ids and parents, and a cleared joint set per partition and limb.
// unit: U4 (Skeleton + SkeletonLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" void* __cdecl memset(void* dst, int value, unsigned int size);
#pragma intrinsic(memset)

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

struct Matrix
{
    float m[4][4];
};

struct Vector4
{
    float x, y, z, w;
};

// A set of joints, one bit each, with the joint count first (no type information).
static inline unsigned int* NewJointSet(unsigned int joints)
{
    unsigned int words = (joints + 31) >> 5;
    unsigned int* set = (unsigned int*)OperatorNew(words * 4 + 4);
    set[0] = joints;
    for (unsigned int k = 0; k < words; k++)
        set[k + 1] = 0;
    return set;
}

class Skeleton : public Entity
{
public:
    class Partition
    {
    public:
        Partition() : m_Joints(0) {}
        virtual void vfunc_00();
        unsigned int m_Uid;       // +0x04
        unsigned int* m_Joints;   // +0x08
    };
    class Limb : public Partition
    {
    public:
        virtual void vfunc_00();
        unsigned int m_Field0C;
        unsigned int m_Field10;
        unsigned int m_Field14;
    };
    // The partition list (no type information).
    struct Struct_00278850
    {
        Struct_00278850() : m_Begin(0), m_End(0), m_Field08(0) {}
        void sub_00278850(unsigned int count);                       // makes room
        void sub_00278D70(unsigned int count, const Partition& with);   // sizes it, copying with
        Partition* m_Begin;
        Partition* m_End;
        Partition* m_Field08;
    };
    // The limb list (no type information).
    struct Struct_00278E00
    {
        Struct_00278E00() : m_Begin(0), m_End(0) {}
        void sub_00278E00(unsigned int count, const Limb& with);   // sizes it, copying with
        Limb* m_Begin;
        Limb* m_End;
        Limb* m_Field08;
    };
    Skeleton(unsigned int joints, unsigned int partitions, unsigned int limbs);
    static void __cdecl sub_00278AB0();   // takes no object
    unsigned int m_NumJoints;        // +0x0C
    Vector4* m_Field10;              // +0x10
    Matrix* m_Matrices;              // +0x14
    Matrix* m_Field18;               // +0x18
    Matrix* m_Field1C;               // +0x1C
    unsigned int* m_Uids;            // +0x20
    short* m_Parents;                // +0x24
    void* m_Names;                   // +0x28
    char* m_Block;                   // +0x2C
    Struct_00278850 m_Partitions;    // +0x30
    char m_pad3C[0x04];
    Struct_00278E00 m_Limbs;         // +0x40
};

Skeleton::Skeleton(unsigned int joints, unsigned int partitions, unsigned int limbs)
{
    m_NumJoints = joints;
    m_Partitions.sub_00278850(partitions + 7);
    m_Partitions.sub_00278D70(partitions, Partition());
    m_Limbs.sub_00278E00(limbs, Limb());
    m_Names = 0;
    char* p = (char*)OperatorNew(m_NumJoints * 0xD6);
    m_Block = p;
    m_Matrices = (Matrix*)p;
    p += m_NumJoints * sizeof(Matrix);
    m_Field18 = (Matrix*)p;
    p += m_NumJoints * sizeof(Matrix);
    m_Field1C = (Matrix*)p;
    p += m_NumJoints * sizeof(Matrix);
    m_Field10 = (Vector4*)p;
    p += m_NumJoints * sizeof(Vector4);
    m_Uids = (unsigned int*)p;
    p += m_NumJoints * sizeof(unsigned int);
    m_Parents = (short*)p;
    unsigned int i;
    for (i = 0; i < partitions; i++)
        m_Partitions.m_Begin[i].m_Joints = NewJointSet(m_NumJoints);
    for (i = 0; i < limbs; i++)
        m_Limbs.m_Begin[i].m_Joints = NewJointSet(m_NumJoints);
    sub_00278AB0();
}

}
