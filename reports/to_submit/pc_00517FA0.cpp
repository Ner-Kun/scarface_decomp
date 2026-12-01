// verify: python portal/verify.py reports/to_submit/pc_00517FA0.cpp --va 0x00517FA0 --bin pc --match 'sub_00517FA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00517FA0
// unit: same source as xb 0x0010F310 (sub_0010F310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00517FA0 (0x0010F310, 85 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int);
};

class Class_00517FA0
{
public:
    bool sub_00517FA0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    Field10* m_Field10; // +0x10
};

bool Class_00517FA0::sub_00517FA0(int a1)
{
    int t2;

    if (a1) {
        t2 = m_Field10->vfunc_04((a1 + (a1 * 4)) << 2);
        m_Field00 = t2;
        if (!t2) goto L_47;
        m_Field0C = ((a1 + (a1 * 4)) << 2) + t2;
        m_Field04 = t2;
        m_Field08 = t2;
        return true;
    }
    m_Field00 = 0;
    m_Field08 = 0;
    m_Field0C = 0;
L_47:
    m_Field04 = 0;
    return false;
}
