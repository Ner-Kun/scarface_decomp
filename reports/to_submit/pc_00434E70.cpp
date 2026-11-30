// verify: python portal/verify.py reports/to_submit/pc_00434E70.cpp --va 0x00434E70 --bin pc --match 'sub_00434E70'
// bin: pc
// va: 0x00434E70
// unit: byte twin of xb 0x00021CB0 (sub_00021CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00434E70 (0x00021CB0, 98 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    void sub_00644C70();
    void sub_00644E70(int);
};

class Class_00434E70
{
public:
    void sub_00434E70();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_00434E70::sub_00434E70()
{
    int t1, t3, t6, t8, t10;

    t1 = m_Field08;
    if (m_Field08) {
        t3 = ((Object*)t1)->vfunc_04();
        if (t3) {
            ((Object*)t3)->sub_00644E70(m_Field08);
            ((Object*)t3)->sub_00644C70();
        }
    }
    t6 = m_Field00;
    if (m_Field00) {
        ((Object*)t6)->vfunc_01();
        m_Field00 = 0;
    }
    t8 = m_Field04;
    if (m_Field04) {
        ((Object*)t8)->vfunc_01();
        m_Field04 = 0;
    }
    t10 = m_Field08;
    if (m_Field08) {
        ((Object*)t10)->vfunc_01();
        m_Field08 = 0;
    }
}
