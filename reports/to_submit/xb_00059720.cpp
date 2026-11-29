// verify: python portal/verify.py reports/to_submit/xb_00059720.cpp --va 0x00059720 --bin xb --match 'vfunc_03@ShadowRenderable@renderer@'
// bin: xb
// va: 0x00059720
// what: Deleting destructor: sets the vtable, releases the objects at +0x90 and +0x94, runs the base destructor (0x59290) and frees on request.
// unit: twin of 0x000E6400 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" char DAT_003A101C[];   // this class's vtable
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

namespace renderer {

class ShadowRenderable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ShadowRenderable* vfunc_03(int flags);
    void sub_00059290();         // the base class destructor
    char m_pad04[0x8C];
    Object* m_Field90;   // +0x90
    Object* m_Field94;   // +0x94
};

ShadowRenderable* ShadowRenderable::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003A101C;
    Release(m_Field90);
    Release(m_Field94);
    sub_00059290();
    if (flags & 1) {
        sub_0023F7A0(this);
    }
    return this;
}

}
