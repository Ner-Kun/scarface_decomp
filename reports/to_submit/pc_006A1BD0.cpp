// verify: python portal/verify.py reports/to_submit/pc_006A1BD0.cpp --va 0x006A1BD0 --bin pc --match 'vfunc_05@CompDrawVisibilityAnimationController@pure3d@@|vfunc_05@CompDrawVisibilityAnimationController@pure3d@'
// bin: pc
// va: 0x006A1BD0
// unit: byte twin of xb 0x002A7230 (pure3d::CompDrawVisibilityAnimationController::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::CompDrawVisibilityAnimationController::vfunc_05 (Proto 0x0025B630), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CompDrawVisibilityAnimationController::vfunc_05 (Proto 0x002A7230, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0066A730(int);
    void sub_006A1A60();
};

extern "C" char DAT_0076B904[];
extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class CompDrawVisibilityAnimationController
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

int CompDrawVisibilityAnimationController::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(80);
    if (t1) {
        ((Object*)t1)->sub_0066A730((int)this);
        *(int*)(t1 + 52) = 0;
        *(int*)t1 = (int)DAT_0076B904;
        *(int*)(t1 + 56) = 0;
        *(int*)(t1 + 60) = 0;
        *(int*)(t1 + 68) = 0;
        *(int*)(t1 + 72) = 0;
        *(int*)(t1 + 52) = m_Field34;
        ((Object*)t1)->sub_006A1A60();
        return t1;
    }
    return 0;
}

}
