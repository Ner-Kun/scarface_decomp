// verify: python portal/verify.py reports/to_submit/xb_00257970.cpp --va 0x00257970 --bin xb --match '??0ShadowMeshVertices@pure3d@@QAE@II@Z'
// bin: xb
// va: 0x00257970
// what: Makes a shadow mesh's vertex store: room for its positions and its normals.
// unit: ShadowMeshVertices (examiner 12-30 §5 group N)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void* __cdecl OperatorNew(unsigned int size);       // 0x27590

namespace core {
struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~IRefCount() {}
};
}

namespace math {
struct Vector
{
    static void* operator new[](unsigned int size) { return OperatorNew(size); }
    float x, y, z;
};
}

namespace pure3d {

class NonCopyable : public core::IRefCount
{
public:
    NonCopyable() : m_RefCount(0) {}
    int m_RefCount;              // +0x04
};

class ShadowMeshVertices : public NonCopyable
{
public:
    ShadowMeshVertices(unsigned int count, unsigned int normalCount);
    ShadowMeshVertices(const ShadowMeshVertices& other);
    virtual ~ShadowMeshVertices();

    unsigned int m_Count;        // +0x08
    unsigned int m_NormalCount;  // +0x0C
    math::Vector* m_Positions;   // +0x10
    math::Vector* m_Normals;     // +0x14
};

ShadowMeshVertices::ShadowMeshVertices(unsigned int count, unsigned int normalCount)
    : m_Positions(0), m_Normals(0)
{
    m_Count = count;
    m_NormalCount = normalCount;
    m_Positions = new math::Vector[count];
    m_Normals = new math::Vector[m_NormalCount];
}

}
