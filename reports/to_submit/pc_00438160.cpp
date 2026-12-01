// verify: python portal/verify.py reports/to_submit/pc_00438160.cpp --va 0x00438160 --bin pc --match 'sub_00438160' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00438160
// unit: same source as xb 0x00023260 (sub_00023260): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00438160 (0x00023260, 43 bytes)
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
    virtual int vfunc_08();
};

struct Field28
{
    void sub_00675C70(int, int, int);
};

class Class_00438160
{
public:
    void sub_00438160(int a1);
    char m_pad00[0x20];
    Field20* m_Field20; // +0x20
    bool m_Field24; // +0x24
    char m_pad25[0x3];
    Field28* m_Field28; // +0x28
};

void Class_00438160::sub_00438160(int a1)
{
    int r_eax;

    r_eax = 0;
    if (m_Field28) {
        r_eax = a1;
        m_Field28->sub_00675C70(0, a1, 1);
        r_eax = m_Field24;
        if (!((unsigned char)r_eax)) goto L_27;
        r_eax = m_Field20->vfunc_08();
    }
L_27:
    return;
}
