// verify: python portal/verify.py reports/to_submit/pc_00420510.cpp --va 0x00420510 --bin pc --match 'sub_00420510'
// bin: pc
// va: 0x00420510
// unit: byte twin of xb 0x00011F40 (sub_00011F40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00420510 (0x00011F40, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00420510
{
public:
    Class_00420510* sub_00420510(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
};

Class_00420510* Class_00420510::sub_00420510(int a1)
{
    int t2;

    m_Field00 = 0;
    m_Field04 = *(int*)(a1 + 12);
    ((Object*)a1)->vfunc_00();
    t2 = m_Field00;
    if (m_Field00) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field00 = a1;
    return this;
}
