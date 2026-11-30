// verify: python portal/verify.py reports/to_submit/pc_006936B0.cpp --va 0x006936B0 --bin pc --match 'vfunc_00@FourWheelerPhysicsTemplate@@|vfunc_00@FourWheelerPhysicsTemplate@'
// bin: pc
// va: 0x006936B0
// what: FourWheelerPhysicsTemplate: Always returns 4.
// how: twin
// unit: byte twin of xb 0x0027A200 (FourWheelerPhysicsTemplate::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as DramaticCamera::vfunc_38 (Proto 0x001D08E0), which was matched first;
// its addresses and names were swapped for this function's.
// FourWheelerPhysicsTemplate::vfunc_00 (Proto 0x0027A200, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FourWheelerPhysicsTemplate
{
public:
    virtual int vfunc_00();
};

int FourWheelerPhysicsTemplate::vfunc_00()
{
    return 4;
}
