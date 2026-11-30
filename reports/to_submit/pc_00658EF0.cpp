// verify: python portal/verify.py reports/to_submit/pc_00658EF0.cpp --va 0x00658EF0 --bin pc --match 'vfunc_11@d3dContext@pure3d@@|vfunc_11@d3dContext@pure3d@'
// bin: pc
// va: 0x00658EF0
// unit: byte twin of xb 0x0029D5C0 (pure3d::d3dContext::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::d3dContext::vfunc_11 (0x0029D5C0, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class d3dContext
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
    virtual int vfunc_11();
    char m_pad04[0x148];
    int m_Field14C; // +0x14C
};

int d3dContext::vfunc_11()
{
    return *(int*)(m_Field14C + 12);
}

}
