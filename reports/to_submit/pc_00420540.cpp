// verify: python portal/verify.py reports/to_submit/pc_00420540.cpp --va 0x00420540 --bin pc --match 'sub_00420540'
// bin: pc
// va: 0x00420540
// unit: byte twin of xb 0x00011F70 (sub_00011F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420540 (0x00011F70, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00420540
{
public:
    void sub_00420540();
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

void Class_00420540::sub_00420540()
{
    int t1;

    t1 = m_Field00;
    if (m_Field00) {
        ((Object*)t1)->vfunc_01();
        m_Field00 = 0;
    }
    m_Field04 = -1;
}
