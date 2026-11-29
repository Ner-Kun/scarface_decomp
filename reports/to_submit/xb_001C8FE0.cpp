// verify: python portal/verify.py reports/to_submit/xb_001C8FE0.cpp --va 0x001C8FE0 --bin xb --match 'vfunc_01@OceanObject@@'
// bin: xb
// va: 0x001C8FE0
// what: Deleting destructor: stores its vtable, releases the object it owns, runs the base destructor and frees itself when asked (flag bit 0).
// unit: twin of 0x000E3ED0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Child
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_003C3984[];
extern "C" void __cdecl sub_00027600(void* p);

class OceanObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual OceanObject* vfunc_01(unsigned int flags);
    void sub_0002A770();

    char m_pad04[0xAC];
    Child* m_child; // +0xB0
};

// Deleting destructor: releases the child it owns, runs the base destructor, frees itself when asked.
// The volatile accesses keep the vtable store ahead of the read, as the compiler does in a real destructor.
OceanObject* OceanObject::vfunc_01(unsigned int flags)
{
    *(void* volatile*)this = DAT_003C3984;
    Child* child = *(Child* volatile*)&m_child;
    if (child) {
        child->vfunc_01();
        m_child = 0;
    }
    sub_0002A770();
    if (flags & 1)
        sub_00027600(this);
    return this;
}