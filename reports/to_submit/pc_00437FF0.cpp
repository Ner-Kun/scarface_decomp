// verify: python portal/verify.py reports/to_submit/pc_00437FF0.cpp --va 0x00437FF0 --bin pc --match 'sub_00437FF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00437FF0
// unit: same source as xb 0x00023120 (sub_00023120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00437FF0 (0x00023120, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field20
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
};

struct Field2C
{
    void sub_00674E00(int, int, int);
};

class Class_00437FF0
{
public:
    void sub_00437FF0(int a1, int a2, int a3);
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x7];
    Field2C* m_Field2C; // +0x2C
};

void Class_00437FF0::sub_00437FF0(int a1, int a2, int a3)
{
    m_Field2C->sub_00674E00(a1, a2, a3);
    if (m_Field24) {
        m_Field20->vfunc_08();
    }
}
