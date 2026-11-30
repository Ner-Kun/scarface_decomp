// verify: python portal/verify.py reports/to_submit/pc_0041C260.cpp --va 0x0041C260 --bin pc --match 'vfunc_01@?$ParamVector@VAnimationRetargetingTrack@@@fight@@|vfunc_01@?$ParamVector@VAnimationRetargetingTrack@@@fight@|vfunc_01@?$ParamVector@UAnimationRetargetingTrack@@@fight@'
// bin: pc
// va: 0x0041C260
// what: fight::ParamVector<AnimationRetargetingTrack>: Always returns 6.
// how: twin
// unit: byte twin of xb 0x000E7A50 (fight::ParamVector<AnimationRetargetingTrack>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ParamVector<AnimationRetargetingTrack>::vfunc_01 (Proto 0x0018B8B0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamVector<AnimationRetargetingTrack>::vfunc_01 (Proto 0x000E7A50, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AnimationRetargetingTrack;

namespace fight { 
template <class T0> class ParamVector
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};
}

template <> int fight::ParamVector<AnimationRetargetingTrack>::vfunc_01()
{
    return 6;
}
