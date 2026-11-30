// verify: python portal/verify.py reports/to_submit/pc_0040E450.cpp --va 0x0040E450 --bin pc --match 'sub_0040E450'
// bin: pc
// va: 0x0040E450
// unit: byte twin of xb 0x000DC100 (sub_000DC100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0040E450 (0x000DC100, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_0040E450
{
public:
    void sub_0040E450();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
};

void Class_0040E450::sub_0040E450()
{
    int t1, t3, t5, t7, t9, t11;

    t1 = m_Field00;
    if (m_Field00) {
        ((Object*)t1)->vfunc_01();
        m_Field00 = 0;
    }
    t3 = m_Field08;
    if (m_Field08) {
        ((Object*)t3)->vfunc_01();
        m_Field08 = 0;
    }
    t5 = m_Field0C;
    if (m_Field0C) {
        ((Object*)t5)->vfunc_01();
        m_Field0C = 0;
    }
    t7 = m_Field10;
    if (m_Field10) {
        ((Object*)t7)->vfunc_01();
        m_Field10 = 0;
    }
    t9 = m_Field14;
    if (m_Field14) {
        ((Object*)t9)->vfunc_01();
        m_Field14 = 0;
    }
    t11 = m_Field04;
    if (m_Field04) {
        ((Object*)t11)->vfunc_01();
        m_Field04 = 0;
    }
}
