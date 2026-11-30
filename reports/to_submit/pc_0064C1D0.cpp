// verify: python portal/verify.py reports/to_submit/pc_0064C1D0.cpp --va 0x0064C1D0 --bin pc --match 'vfunc_05@d3dExtInstancing@pure3d@@|vfunc_05@d3dExtInstancing@pure3d@'
// bin: pc
// va: 0x0064C1D0
// unit: byte twin of xb 0x002667B0 (pure3d::d3dExtInstancing::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::d3dExtInstancing::vfunc_05 (0x002667B0, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

namespace pure3d {

class d3dExtInstancing
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

void d3dExtInstancing::vfunc_05()
{
    int t1, t3, t5;

    t1 = m_Field08;
    if (m_Field08) {
        ((Object*)t1)->vfunc_01();
        m_Field08 = 0;
    }
    t3 = m_Field0C;
    if (m_Field0C) {
        ((Object*)t3)->vfunc_01();
        m_Field0C = 0;
    }
    t5 = m_Field10;
    if (m_Field10) {
        ((Object*)t5)->vfunc_01();
        m_Field10 = 0;
    }
}

}
