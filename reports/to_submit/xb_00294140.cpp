// verify: python portal/verify.py reports/to_submit/xb_00294140.cpp --va 0x00294140 --bin xb --match 'vfunc_03@PrimGroupOptimized@pure3d@'
// bin: xb
// va: 0x00294140
// what: Deleting destructor: sets the vtable, releases +0x4C, sets the base vtable, releases +0x38, runs the base destructor (0x25D0C0), frees on request.
// unit: twin of 0x00254CD0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D8DB4[];   // this class's vtable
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

class PrimGroupOptimized
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PrimGroupOptimized* vfunc_03(int flags);
    void sub_0025D0C0();         // the base class destructor
    char m_pad04[0x34];
    Object* m_Field38;   // +0x38
    char m_pad3C[0x10];
    Object* m_Field4C;   // +0x4C
};

PrimGroupOptimized* PrimGroupOptimized::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003D8DB4;
    Release(m_Field4C);
    *(int*)this = (int)DAT_003D8D54;
    Release(m_Field38);
    sub_0025D0C0();
    if (flags & 1) {
        sub_0023F7A0(this);
    }
    return this;
}

}
