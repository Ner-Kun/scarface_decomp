// verify: python portal/verify.py reports/to_submit/pc_006293C0.cpp --va 0x006293C0 --bin pc --match 'vfunc_01@FourWheelerPhysicsTemplate@@|vfunc_01@FourWheelerPhysicsTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006293C0
// unit: same source as xb 0x0020BE10 (FourWheelerPhysicsTemplate::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as FourWheelerPhysicsTemplate::vfunc_01 (Proto 0x001D08F0), which was matched first;
// its addresses and names were swapped for this function's.
// FourWheelerPhysicsTemplate::vfunc_01 (Proto 0x0020BE10, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FourWheelerPhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};

int FourWheelerPhysicsTemplate::vfunc_01(int a1)
{
    return (int)this + ((((a1 >= 4) - 1) & a1) * 2) + 4;
}
