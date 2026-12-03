// verify: python portal/verify.py reports/to_submit/pc_006A44D0.cpp --va 0x006A44D0 --bin pc --match '?SetPose@'
// bin: pc
// va: 0x006A44D0
// what: Passes the pose on to the object the pointer at +0x44 points at (0x00680F00).
// tool: claude-fable-5-2

// pure3d::ShadowSkin::SetPose (PC 0x006A44D0, 10 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void SetPose(pure3d::Pose*)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

struct Object
{
    void sub_00680F00(int);
};

namespace pure3d {

class ShadowSkin
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void SetPose(int a1);
    char m_pad04[0x40];
    int m_Field44; // +0x44
};

void ShadowSkin::SetPose(int a1)
{
    ((Object*)*(int*)m_Field44)->sub_00680F00(a1);
}

}
