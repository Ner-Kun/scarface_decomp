// verify: python portal/verify.py reports/to_submit/pc_004CD810.cpp --va 0x004CD810 --bin pc --match 'sub_004CD810' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CD810
// unit: same source as xb 0x000A7D00 (sub_000A7D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004CD810 (0x000A7D00, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

class Class_004CD810
{
public:
    void sub_004CD810();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x350];
    bool m_Field358; // +0x358
};

void Class_004CD810::sub_004CD810()
{
    int t1;

    if (m_Field358) {
        m_Field358 = false;
    }
    t1 = m_Field04;
    if (m_Field04) {
        ((Object*)t1)->vfunc_01();
        m_Field04 = 0;
    }
}
