// verify: python portal/verify.py reports/to_submit/pc_0040B9D0.cpp --va 0x0040B9D0 --bin pc --match 'sub_0040B9D0'
// bin: pc
// va: 0x0040B9D0
// unit: byte twin of xb 0x000D8D40 (sub_000D8D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0040B9D0 (0x000D8D40, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_0040B9D0
{
public:
    void sub_0040B9D0(int a1);
    char m_pad00[0x16C];
    int m_Field16C; // +0x16C
};

void Class_0040B9D0::sub_0040B9D0(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field16C;
    if (m_Field16C) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field16C = a1;
}
