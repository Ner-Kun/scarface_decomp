// verify: python portal/verify.py reports/to_submit/pc_0046C9D0.cpp --va 0x0046C9D0 --bin pc --match 'sub_0046C9D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046C9D0
// unit: same source as xb 0x00051120 (sub_00051120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0046C9D0 (0x00051120, 108 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(int);
};

class Class_0046C9D0
{
public:
    void sub_0046C9D0(int a1);
    int sub_00473FC0(int);
    int sub_00473FE0();
    char m_pad00[0x84];
    int m_Field84; // +0x84
};

void Class_0046C9D0::sub_0046C9D0(int a1)
{
    int r_ebp, r_esi, t2, t5;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field84;
    if (m_Field84) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field84 = a1;
    r_ebp = sub_00473FE0();
    r_esi = 0;
    if (r_ebp <= 0) goto L_65;
L_38:
    if (a1) {
        t5 = sub_00473FC0(r_esi);
        if (*(unsigned char*)(a1 + 28) != *(int*)(*(int*)(t5 + 92) + 12)) goto L_60;
        ((Object*)sub_00473FC0(r_esi))->vfunc_12(a1);
    }
L_60:
    r_esi += 1;
    if (r_esi < r_ebp) goto L_38;
L_65:
    ;
}
