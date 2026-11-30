// verify: python portal/verify.py reports/to_submit/pc_0066DDB0.cpp --va 0x0066DDB0 --bin pc --match 'vfunc_05@PoseAnimationController@pure3d@@|vfunc_05@PoseAnimationController@pure3d@'
// bin: pc
// va: 0x0066DDB0
// unit: byte twin of xb 0x00286F70 (pure3d::PoseAnimationController::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::PoseAnimationController::vfunc_05 (Proto 0x002431B0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PoseAnimationController::vfunc_05 (Proto 0x00286F70, 69 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0066A730(int);
    void sub_0066DB60(int);
};

extern "C" char DAT_00769114[];
extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class PoseAnimationController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x30];
    int m_Field34; // +0x34
};

int PoseAnimationController::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(60);
    if (t1) {
        ((Object*)t1)->sub_0066A730((int)this);
        *(int*)t1 = (int)DAT_00769114;
        *(int*)(t1 + 52) = 0;
        *(int*)(t1 + 56) = 0;
        ((Object*)t1)->sub_0066DB60(m_Field34);
        return t1;
    }
    return 0;
}

}
