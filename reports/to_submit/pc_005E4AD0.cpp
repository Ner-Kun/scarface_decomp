// verify: python portal/verify.py reports/to_submit/pc_005E4AD0.cpp --va 0x005E4AD0 --bin pc --match 'sub_005E4AD0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005E4AD0
// unit: same source as xb 0x001CC9A0 (sub_001CC9A0): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005E4AD0 (0x001CC9A0, 70 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field68
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    int sub_005DBF70();
};

struct Field7C
{
    void sub_005C5320();
};

extern "C" char DAT_007591FC[];
extern "C" int __cdecl sub_00491A70(int, int);

class Class_005E4AD0
{
public:
    void sub_005E4AD0();
    void sub_005E49D0(int);
    char m_pad00[0x68];
    Field68* m_Field68; // +0x68
    char m_pad6C[0x10];
    Field7C* m_Field7C; // +0x7C
};

void Class_005E4AD0::sub_005E4AD0()
{
    if (m_Field68) {
        if (!m_Field7C) goto L_44;
        if (m_Field68->sub_005DBF70() <= 0) goto L_44;
        sub_005E49D0(sub_00491A70((int)DAT_007591FC, *(int*)(m_Field68->vfunc_07() + 8)));
        m_Field7C->sub_005C5320();
        return;
    }
L_44:
    ;
}
