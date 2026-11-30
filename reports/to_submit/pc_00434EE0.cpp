// verify: python portal/verify.py reports/to_submit/pc_00434EE0.cpp --va 0x00434EE0 --bin pc --match 'sub_00434EE0'
// bin: pc
// va: 0x00434EE0
// unit: byte twin of xb 0x00021D20 (sub_00021D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00434EE0 (0x00021D20, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00434EE0
{
public:
    void sub_00434EE0(int a1);
    char m_pad00[0x8];
    int m_Field08; // +0x08
};

void Class_00434EE0::sub_00434EE0(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field08;
    if (m_Field08) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field08 = a1;
}
