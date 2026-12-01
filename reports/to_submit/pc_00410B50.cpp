// verify: python portal/verify.py reports/to_submit/pc_00410B50.cpp --va 0x00410B50 --bin pc --match 'sub_00410B50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00410B50
// unit: same source as xb 0x000DE350 (sub_000DE350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00410B50 (0x000DE350, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" int DAT_007FD518;

class Class_00410B50
{
public:
    void sub_00410B50();
    char m_pad00[0x14];
    Field14* m_Field14; // +0x14
    char m_pad18[0x4];
    bool m_Field1C; // +0x1C
};

void Class_00410B50::sub_00410B50()
{
    m_Field14->vfunc_01();
    if (m_Field1C) {
        DAT_007FD518 -= 1;
    }
}
