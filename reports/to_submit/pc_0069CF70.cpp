// verify: python portal/verify.py reports/to_submit/pc_0069CF70.cpp --va 0x0069CF70 --bin pc --match '?SetPose@'
// bin: pc
// va: 0x0069CF70
// what: Passes the pose on to the object at +0x98, when there is one.
// tool: the portal's starter code, named by claude-fable-5-2

// pure3d::prop::StateProp::SetPose (PC 0x0069CF70, 23 bytes)
// The function's name is hnr-src-2003: the 2003 engine's name for the same code in the same slot of the
// twin class (declared there as `void SetPose(pure3d::Pose*)`). The argument and member types below are stand-ins read from
// this function's own instructions, not that declaration's.

struct Field98
{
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
    virtual void SetPose(int);
};

namespace pure3d { namespace prop {

class StateProp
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
    char m_pad04[0x94];
    Field98* m_Field98; // +0x98
};

void StateProp::SetPose(int a1)
{
    if (m_Field98) {
        m_Field98->SetPose(a1);
        return;
    }
}

} }
