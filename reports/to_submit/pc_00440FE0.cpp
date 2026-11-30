// verify: python portal/verify.py reports/to_submit/pc_00440FE0.cpp --va 0x00440FE0 --bin pc --match 'sub_00440FE0'
// bin: pc
// va: 0x00440FE0
// unit: byte twin of xb 0x000CE840 (sub_000CE840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00440FE0 (0x000CE840, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00440FE0
{
public:
    void sub_00440FE0(int a1);
    char m_pad00[0x4];
    int m_Field04; // +0x04
};

void Class_00440FE0::sub_00440FE0(int a1)
{
    int t1;

    t1 = m_Field04;
    if (m_Field04) {
        ((Object*)t1)->vfunc_01();
        m_Field04 = 0;
    }
    if (a1) {
        m_Field04 = a1;
        ((Object*)a1)->vfunc_00();
    }
}
