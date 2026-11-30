// verify: python portal/verify.py reports/to_submit/pc_006A48B0.cpp --va 0x006A48B0 --bin pc --match 'vfunc_07@PrimGroupSkinnedStreamed@pure3d@@|vfunc_07@PrimGroupSkinnedStreamed@pure3d@'
// bin: pc
// va: 0x006A48B0
// what: pure3d::PrimGroupSkinnedStreamed: Always returns 385.
// how: twin
// unit: byte twin of xb 0x00292B80 (pure3d::PrimGroupSkinnedStreamed::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::PrimGroupSkinnedStreamed::vfunc_07 (Proto 0x0024F440), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupSkinnedStreamed::vfunc_07 (Proto 0x00292B80, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class PrimGroupSkinnedStreamed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
};

int PrimGroupSkinnedStreamed::vfunc_07()
{
    return 385;
}

}
