// verify: python portal/verify.py reports/to_submit/pc_004AC540.cpp --va 0x004AC540 --bin pc --match 'sub_004AC540'
// bin: pc
// va: 0x004AC540
// unit: byte twin of xb 0x000879E0 (sub_000879E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004AC540 (0x000879E0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_004AC540
{
public:
    void sub_004AC540();
    unsigned char m_Field00; // +0x00
    char m_pad01[0x7];
    int m_Field08; // +0x08
    char m_pad0C[0x14];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
    unsigned char m_Field28; // +0x28
};

void Class_004AC540::sub_004AC540()
{
    int t1;

    if (m_Field00) {
        m_Field28 &= 253;
        t1 = m_Field20;
        if (m_Field20) {
            ((Object*)t1)->vfunc_01();
            m_Field20 = 0;
        }
        m_Field08 = 0;
        m_Field24 = 0;
        m_Field00 = 0;
    }
}
