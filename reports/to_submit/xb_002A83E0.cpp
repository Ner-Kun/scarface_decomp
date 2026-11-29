// verify: python portal/verify.py reports/to_submit/xb_002A83E0.cpp --va 0x002A83E0 --bin xb --match '??_GBillboardQuadGroupAnimationController@pure3d'
// bin: xb
// va: 0x002A83E0
// what: Destroys the object: drops the reference kept at +0x34, runs SimpleFrameController's destructor, and frees the memory when asked (flag bit 0).
// unit: twin of 0x00255F80 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete_Lib(void* p);   // 0x23F7A0

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace pure3d {

// The base class, as far as this function needs it: its destructor is out of line.
class SimpleFrameController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~SimpleFrameController();
};

class BillboardQuadGroupAnimationController : public SimpleFrameController
{
public:
    virtual ~BillboardQuadGroupAnimationController();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    char m_pad04[0x30];
    core::IRefCount* m_Field34;   // +0x34
};

BillboardQuadGroupAnimationController::~BillboardQuadGroupAnimationController()
{
    Release(m_Field34);
}

}
