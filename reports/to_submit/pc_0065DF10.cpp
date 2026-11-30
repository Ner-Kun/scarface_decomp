// verify: python portal/verify.py reports/to_submit/pc_0065DF10.cpp --va 0x0065DF10 --bin pc --match 'vfunc_15@d3dExtXboxControl@pure3d@@|vfunc_15@d3dExtXboxControl@pure3d@'
// bin: pc
// va: 0x0065DF10
// unit: byte twin of xb 0x002A08C0 (pure3d::d3dExtXboxControl::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::d3dExtXboxControl::vfunc_10 (Proto 0x00264590), which was matched first;
// its addresses and names were swapped for this function's.

// pure3d::d3dExtXboxControl::vfunc_15 (Proto 0x002A08C0, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00830A25;
extern "C" bool DAT_00830A29;

namespace pure3d {

class d3dExtXboxControl
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual bool vfunc_15();
};

bool d3dExtXboxControl::vfunc_15()
{
    DAT_00830A25 = false;
    DAT_00830A29 = false;
    return false;
}

}
