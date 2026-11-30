// verify: python portal/verify.py reports/to_submit/pc_00532090.cpp --va 0x00532090 --bin pc --match 'vfunc_01@?$ParamFloatConstRange@VTimedFightTrack@@@fight@@|vfunc_01@?$ParamFloatConstRange@VTimedFightTrack@@@fight@|vfunc_01@?$ParamFloatConstRange@UTimedFightTrack@@@fight@'
// bin: pc
// va: 0x00532090
// what: fight::ParamFloatConstRange<TimedFightTrack>: Always returns 2.
// how: twin
// unit: byte twin of xb 0x002D5930 (fight::ParamFloatConstRange<TimedFightTrack>::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ParamFloatConstRange<TimedFightTrack>::vfunc_01 (Proto 0x00205320), which was matched first;
// its addresses and names were swapped for this function's.
// fight::ParamFloatConstRange<TimedFightTrack>::vfunc_01 (Proto 0x002D5930, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class TimedFightTrack;

namespace fight { 
template <class T0> class ParamFloatConstRange
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01();
};
}

template <> int fight::ParamFloatConstRange<TimedFightTrack>::vfunc_01()
{
    return 2;
}
