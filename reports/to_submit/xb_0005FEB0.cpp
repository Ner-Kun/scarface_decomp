// verify: python portal/verify.py reports/to_submit/xb_0005FEB0.cpp --va 0x0005FEB0 --bin xb --match 'vfunc_03@WakePrimitive@renderer@@'
// bin: xb
// va: 0x0005FEB0
// what: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// unit: twin of 0x000E3ED0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

namespace renderer {

struct Child
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_003A1774[];
extern "C" void __cdecl sub_0023F7A0(void* p);

class WakePrimitive
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual WakePrimitive* vfunc_03(unsigned int flags);
    void sub_0025D0C0();

    char m_pad04[0xE60];
    Child* m_child; // +0xE64
};

// Deleting destructor: releases the child it owns, runs the base destructor, frees itself when asked.
// The volatile accesses keep the vtable store ahead of the read, as the compiler does in a real destructor.
WakePrimitive* WakePrimitive::vfunc_03(unsigned int flags)
{
    *(void* volatile*)this = DAT_003A1774;
    Child* child = *(Child* volatile*)&m_child;
    if (child) {
        child->vfunc_01();
        m_child = 0;
    }
    sub_0025D0C0();
    if (flags & 1)
        sub_0023F7A0(this);
    return this;
}

}
