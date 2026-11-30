// verify: python portal/verify.py reports/to_submit/pc_0064DB80.cpp --va 0x0064DB80 --bin pc --match 'vfunc_01@d3dExtHardwareSkinning@pure3d@@|vfunc_01@d3dExtHardwareSkinning@pure3d@'
// bin: pc
// va: 0x0064DB80
// what: pure3d::d3dExtHardwareSkinning: Always returns 25.
// how: twin
// unit: byte twin of xb 0x00267FB0 (pure3d::d3dExtHardwareSkinning::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::d3dExtHardwareSkinning::vfunc_01 (Proto 0x00237000), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtHardwareSkinning::vfunc_01 (Proto 0x00267FB0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dExtHardwareSkinning
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1);
};

int d3dExtHardwareSkinning::vfunc_01(int a1)
{
    return 25;
}

}
