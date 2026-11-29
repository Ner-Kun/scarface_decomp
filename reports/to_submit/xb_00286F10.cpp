// verify: python portal/verify.py reports/to_submit/xb_00286F10.cpp --va 0x00286F10 --bin xb --match 'vfunc_03@PoseAnimationController@pure3d@'
// bin: xb
// va: 0x00286F10
// what: Deleting destructor: sets the vtable, releases +0x34, frees the buffer at +0x38 (0x27600), runs the base destructor (0x273BE0), frees on request.
// unit: twin of 0x0027D540 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" char DAT_003D8184[];   // this class's vtable
extern "C" void __cdecl sub_0023F7A0(void* p);   // frees memory
extern "C" void __cdecl sub_00027600(void* p);   // frees a buffer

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

class PoseAnimationController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual PoseAnimationController* vfunc_03(int flags);
    void sub_00273BE0();         // the base class destructor
    char m_pad04[0x30];
    Object* m_Field34;   // +0x34
    void* m_Field38;   // +0x38
};

PoseAnimationController* PoseAnimationController::vfunc_03(int flags)
{
    *(int*)this = (int)DAT_003D8184;
    Release(m_Field34);
    if (m_Field38) {
        sub_00027600(m_Field38);
        m_Field38 = 0;
    }
    sub_00273BE0();
    if (flags & 1) {
        sub_0023F7A0(this);
    }
    return this;
}

}
