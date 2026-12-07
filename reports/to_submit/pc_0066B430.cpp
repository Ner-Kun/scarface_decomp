// bin: pc
// va: 0x0066B430
// what: Destroys a frame controller: lets go of the object it holds, runs the base cleanup, and frees its memory when asked.
// tool: Claude Opus 5.5

// pure3d::SimpleFrameController::vfunc_03 (PC 0x0066B430, 63 bytes)
// Scalar deleting destructor: releases the ref-counted object at +0x30, puts back the base
// class's vtable, runs the base destructor, and frees the memory when bit 0 of the flags is set.

// Interface of the object held at +0x30: slot 1 drops a reference (as in
// VertexAnimController::vfunc_03).
struct RefCounted
{
    virtual void AddRef();
    virtual void Release();
};

// Releases a ref-counted pointer and clears it.
template <class T>
inline void ReleaseAndClear(T*& ptr)
{
    if (ptr) {
        ptr->Release();
        ptr = 0;
    }
}

// Vtable of SimpleFrameController, then of its base class. Names kept (address-checked).
extern "C" char DAT_00768E74[];
extern "C" char DAT_00768D8C[];

// Frees the object's memory; called only when the delete flag is set. Name kept (address-checked).
extern "C" void __cdecl sub_006E9810(int);

namespace pure3d {

class SimpleFrameController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual SimpleFrameController* vfunc_03(int flags);

    // Base-class teardown. Name kept (address-checked).
    void sub_0043D6E0();

    char m_pad04[0x2C];
    RefCounted* m_OwnedRef; // +0x30: Release()d and cleared when the controller is destroyed
};

SimpleFrameController* SimpleFrameController::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_00768E74;   // this class's vtable
    ReleaseAndClear(m_OwnedRef);
    *(int*)this = (int)DAT_00768D8C;   // the base class's vtable, for its destructor
    sub_0043D6E0();
    if (flags & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}
