// verify: python portal/verify.py reports/to_submit/pc_0046B470.cpp --va 0x0046B470 --bin pc --match 'sub_0046B470'
// bin: pc
// va: 0x0046B470
// unit: byte twin of xb 0x0004F9A0 (sub_0004F9A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046B470 (0x0004F9A0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_0046B470
{
public:
    void sub_0046B470(int a1);
    char m_pad00[0x2C];
    int m_Field2C; // +0x2C
};

void Class_0046B470::sub_0046B470(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field2C;
    if (m_Field2C) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field2C = a1;
}
