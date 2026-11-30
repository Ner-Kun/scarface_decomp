// verify: python portal/verify.py reports/to_submit/pc_0041E0E0.cpp --va 0x0041E0E0 --bin pc --match 'vfunc_01@?$ParamConditionGroup@VExitConditionTrack@@@fight@@|vfunc_01@?$ParamConditionGroup@VExitConditionTrack@@@fight@|vfunc_01@?$ParamConditionGroup@UExitConditionTrack@@@fight@'
// bin: pc
// va: 0x0041E0E0
// what: fight::ParamConditionGroup<ExitConditionTrack>: Always returns 10.
// how: twin
// unit: byte twin of xb 0x000E9310 (fight::ParamConditionGroup<ExitConditionTrack>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ParamConditionGroup<ExitConditionTrack>::vfunc_01 (Proto 0x000D6C90), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamConditionGroup<ExitConditionTrack>::vfunc_01 (Proto 0x000E9310, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class ExitConditionTrack;

namespace fight { 
template <class T0> class ParamConditionGroup
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};
}

template <> int fight::ParamConditionGroup<ExitConditionTrack>::vfunc_01()
{
    return 10;
}
