// verify: python portal/verify.py reports/to_submit/pc_00649AD0.cpp --va 0x00649AD0 --bin pc --match 'vfunc_01@d3dExtInstancing@pure3d@@|vfunc_01@d3dExtInstancing@pure3d@'
// bin: pc
// va: 0x00649AD0
// unit: byte twin of xb 0x00264000 (pure3d::d3dExtInstancing::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::d3dExtInstancing::vfunc_01 (0x00264000, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00830998;
extern "C" bool DAT_00830A18;
extern "C" void __cdecl sub_00652BC0(void);

namespace pure3d {

class d3dExtInstancing
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void d3dExtInstancing::vfunc_01()
{
    sub_00652BC0();
    DAT_00830A18 = true;
    DAT_00830998 = 0;
}

}
