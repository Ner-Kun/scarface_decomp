// verify: python portal/verify.py reports/to_submit/pc_00675140.cpp --va 0x00675140 --bin pc --match 'sub_00675140'
// bin: pc
// va: 0x00675140
// unit: byte twin of xb 0x0024A700 (sub_0024A700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00207E60 (Proto 0x00207E60), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00675140 (Proto 0x0024A700, 84 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00675140
{
public:
    void sub_00675140();
    char m_pad00[0x34];
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
    int m_Field40; // +0x40
    int m_Field44; // +0x44
};

void Class_00675140::sub_00675140()
{
    int t1, t3, t5, t7, t9;

    t1 = m_Field44;
    if (m_Field44) {
        ((Object*)t1)->vfunc_01();
        m_Field44 = 0;
    }
    t3 = m_Field34;
    if (m_Field34) {
        ((Object*)t3)->vfunc_01();
        m_Field34 = 0;
    }
    t5 = m_Field38;
    if (m_Field38) {
        ((Object*)t5)->vfunc_01();
        m_Field38 = 0;
    }
    t7 = m_Field3C;
    if (m_Field3C) {
        ((Object*)t7)->vfunc_01();
        m_Field3C = 0;
    }
    t9 = m_Field40;
    if (m_Field40) {
        ((Object*)t9)->vfunc_01();
        m_Field40 = 0;
    }
}
