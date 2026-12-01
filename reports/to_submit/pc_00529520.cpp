// verify: python portal/verify.py reports/to_submit/pc_00529520.cpp --va 0x00529520 --bin pc --match 'sub_00529520' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00529520
// unit: same source as xb 0x0011E1B0 (sub_0011E1B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00529520 (0x0011E1B0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00529520
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    virtual void vfunc_04();
    int sub_00529520();
    bool m_Field04; // +0x04
};

int Class_00529520::sub_00529520()
{
    int r_edi;

    if (!m_Field04) {
        vfunc_02();
        m_Field04 = true;
    }
    r_edi = vfunc_03();
    if (r_edi != 1) {
        vfunc_04();
        m_Field04 = false;
    }
    return r_edi;
}
