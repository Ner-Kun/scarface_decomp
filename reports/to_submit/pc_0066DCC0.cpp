// verify: python portal/verify.py reports/to_submit/pc_0066DCC0.cpp --va 0x0066DCC0 --bin pc --match 'vfunc_05@CharacterPoseAnimationController@pure3d@@|vfunc_05@CharacterPoseAnimationController@pure3d@'
// bin: pc
// va: 0x0066DCC0
// unit: byte twin of xb 0x00286E70 (pure3d::CharacterPoseAnimationController::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::CharacterPoseAnimationController::vfunc_05 (Proto 0x002430C0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::CharacterPoseAnimationController::vfunc_05 (Proto 0x00286E70, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0066DC40(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class CharacterPoseAnimationController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int CharacterPoseAnimationController::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(216);
    if (t1) {
        return ((Object*)t1)->sub_0066DC40((int)this);
    }
    return 0;
}

}
