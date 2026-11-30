// verify: python portal/verify.py reports/to_submit/pc_00534870.cpp --va 0x00534870 --bin pc --match 'vfunc_02@AITask_ReactToVisibleGun@@|vfunc_02@AITask_ReactToVisibleGun@'
// bin: pc
// va: 0x00534870
// what: React-to-visible-gun task: passes the value to its member at +0x0C and returns it.
// how: twin
// unit: byte twin of xb 0x001276C0 (AITask_ReactToVisibleGun::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_ReactToVisibleGun::vfunc_02 (Proto 0x0010BD00), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_ReactToVisibleGun::vfunc_02 (Proto 0x001276C0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0050C430(int);
};

class AITask_ReactToVisibleGun
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1);
};

int AITask_ReactToVisibleGun::vfunc_02(int a1)
{
    ((Object*)(int)this + 12)->sub_0050C430(a1);
    return a1;
}
