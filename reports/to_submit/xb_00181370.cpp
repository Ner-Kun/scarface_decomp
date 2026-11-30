// verify: python portal/verify.py reports/to_submit/xb_00181370.cpp --va 0x00181370 --bin xb --match 'vfunc_03@NISResourceLoaderAction@'
// bin: xb
// va: 0x00181370
// what: Deleting destructor: sets the vtable, releases the object at +0x08, clears +0x0C, runs the base destructor (0x217F0) and frees on request.
// unit: twin of 0x00013AE0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003B6534[];   // this class's vtable
extern "C" void __cdecl sub_00027600(void* p);   // frees memory

class Object
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();     // +0x04: drops a reference
};

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p) {
        p->vfunc_01();
        p = 0;
    }
}

class NISResourceLoaderAction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual NISResourceLoaderAction* vfunc_03(int flags);
    void sub_000217F0();         // the base class destructor
    char m_pad04[0x4];
    Object* m_Field08;   // +0x08
    int m_Field0C;   // +0x0C
};

NISResourceLoaderAction* NISResourceLoaderAction::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003B6534;
    Release(m_Field08);
    m_Field0C = 0;
    sub_000217F0();
    if (flags & 1) {
        sub_00027600(this);
    }
    return this;
}
