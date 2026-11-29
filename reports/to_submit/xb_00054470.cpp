// verify: python portal/verify.py reports/to_submit/xb_00054470.cpp --va 0x00054470 --bin xb --match 'vfunc_03@InstanceRenderable@renderer@@'
// bin: xb
// va: 0x00054470
// what: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// unit: twin of 0x000E3ED0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

namespace renderer {

struct Child
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_003A09FC[];
extern "C" void __cdecl sub_0023F7A0(void* p);

class InstanceRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual InstanceRenderable* vfunc_03(unsigned int flags);
    void sub_00059290();

    char m_pad04[0x80];
    Child* m_child; // +0x84
};

// Deleting destructor: releases the child it owns, runs the base destructor, frees itself when asked.
// The volatile accesses keep the vtable store ahead of the read, as the compiler does in a real destructor.
InstanceRenderable* InstanceRenderable::vfunc_03(unsigned int flags)
{
    *(void* volatile*)this = DAT_003A09FC;
    Child* child = *(Child* volatile*)&m_child;
    if (child) {
        child->vfunc_01();
        m_child = 0;
    }
    sub_00059290();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}

}
