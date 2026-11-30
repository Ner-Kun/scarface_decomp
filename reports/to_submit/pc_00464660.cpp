// verify: python portal/verify.py reports/to_submit/pc_00464660.cpp --va 0x00464660 --bin pc --match 'sub_00464660'
// bin: pc
// va: 0x00464660
// unit: byte twin of xb 0x00049CA0 (sub_00049CA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00464660 (0x00049CA0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_00464660
{
public:
    void sub_00464660(int a1);
    char m_pad00[0x3C];
    int m_Field3C; // +0x3C
};

void Class_00464660::sub_00464660(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field3C;
    if (m_Field3C) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field3C = a1;
}
