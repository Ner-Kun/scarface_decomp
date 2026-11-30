// verify: python portal/verify.py reports/to_submit/xb_000E1130.cpp --va 0x000E1130 --bin xb --match 'vfunc_03@Animation360Action@'
// bin: xb
// va: 0x000E1130
// what: Deleting destructor: sets the vtable, releases the objects at +0x08 and +0x18, runs the base destructor (0x217F0) and frees on request.
// unit: twin of 0x000E6400 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A76FC[];   // this class's vtable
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

class Animation360Action
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual Animation360Action* vfunc_03(int flags);
    void sub_000217F0();         // the base class destructor
    char m_pad04[0x4];
    Object* m_Field08;   // +0x08
    char m_pad0C[0xC];
    Object* m_Field18;   // +0x18
};

Animation360Action* Animation360Action::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003A76FC;
    Release(m_Field08);
    Release(m_Field18);
    sub_000217F0();
    if (flags & 1) {
        sub_00027600(this);
    }
    return this;
}
