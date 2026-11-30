// verify: python portal/verify.py reports/to_submit/pc_0067BFD0.cpp --va 0x0067BFD0 --bin pc --match 'sub_0067BFD0'
// bin: pc
// va: 0x0067BFD0
// unit: byte twin of xb 0x0023F7B0 (sub_0023F7B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0067BFD0 (0x0023F7B0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_0067BFD0
{
public:
    void sub_0067BFD0(int a1);
    char m_pad00[0xC];
    int m_Field0C; // +0x0C
};

void Class_0067BFD0::sub_0067BFD0(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field0C;
    if (m_Field0C) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field0C = a1;
}
