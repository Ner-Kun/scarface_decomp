// verify: python portal/verify.py reports/to_submit/pc_0069A890.cpp --va 0x0069A890 --bin pc --match 'sub_0069A890'
// bin: pc
// va: 0x0069A890
// unit: byte twin of xb 0x0004C6F0 (sub_0004C6F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0069A890 (0x0004C6F0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_0069A890
{
public:
    void sub_0069A890(int a1);
    char m_pad00[0x24];
    int m_Field24; // +0x24
};

void Class_0069A890::sub_0069A890(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field24;
    if (m_Field24) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field24 = a1;
}
