// verify: python portal/verify.py reports/to_submit/xb_002941D0.cpp --va 0x002941D0 --bin xb --match 'vfunc_03@PrimGroupStreamed@pure3d@'
// bin: xb
// va: 0x002941D0
// what: Deleting destructor: sets the vtable, releases +0x50, sets the base vtable, releases +0x38, runs the base destructor (0x25D0C0), frees on request.
// unit: twin of 0x00254CD0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D8E44[];   // this class's vtable
extern "C" char DAT_003D8D54[];   // the base class's vtable
extern "C" void __cdecl sub_0023F7A0(void* p);   // frees memory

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

namespace pure3d {

class PrimGroupStreamed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PrimGroupStreamed* vfunc_03(int flags);
    void sub_0025D0C0();         // the base class destructor
    char m_pad04[0x34];
    Object* m_Field38;   // +0x38
    char m_pad3C[0x14];
    Object* m_Field50;   // +0x50
};

PrimGroupStreamed* PrimGroupStreamed::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003D8E44;
    Release(m_Field50);
    *(int*)this = (int)DAT_003D8D54;
    Release(m_Field38);
    sub_0025D0C0();
    if (flags & 1) {
        sub_0023F7A0(this);
    }
    return this;
}

}
