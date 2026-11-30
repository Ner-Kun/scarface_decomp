// bin: xb
// va: 0x0028FDA0
// what: Destructor of the small dl allocator: copies its value at +0x08 to the global 0x45894C, then the two base destructors (vtable stores only).
// unit: twin of 0x00012420 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int DAT_0045894C;

namespace core {

struct IRefCount
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~IRefCount() {}
};

class BaseObject
{
public:
    virtual ~BaseObject() {}
};

struct MemorySmallDlAllocator : public IRefCount, public BaseObject
{
    virtual ~MemorySmallDlAllocator();
    int m_Field08;               // +0x08
};

MemorySmallDlAllocator::~MemorySmallDlAllocator()
{
    DAT_0045894C = m_Field08;
}

}
