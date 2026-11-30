// verify: python portal/verify.py reports/to_submit/pc_00649AF0.cpp --va 0x00649AF0 --bin pc --match 'vfunc_02@d3dExtInstancing@pure3d@@|vfunc_02@d3dExtInstancing@pure3d@'
// bin: pc
// va: 0x00649AF0
// unit: byte twin of xb 0x00264020 (pure3d::d3dExtInstancing::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::d3dExtInstancing::vfunc_02 (Proto 0x00232C50), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::d3dExtInstancing::vfunc_02 (Proto 0x00264020, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00830A18;
extern "C" void __cdecl sub_00652BC0(void);

namespace pure3d {

class d3dExtInstancing
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

void d3dExtInstancing::vfunc_02()
{
    sub_00652BC0();
    DAT_00830A18 = false;
}

}
