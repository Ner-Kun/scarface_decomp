// verify: python portal/verify.py reports/to_submit/pc_0052C520.cpp --va 0x0052C520 --bin pc --match 'vfunc_03@AIActionCustomLogicalEffect@@|vfunc_03@AIActionCustomLogicalEffect@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0052C520
// what: Calls vfunc_06 and returns 2 if it returned 1, otherwise returns 1.
// how: twin
// unit: same source as xb 0x00120910 (AIActionCustomLogicalEffect::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class AIActionCustomLogicalEffect
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
};

int AIActionCustomLogicalEffect::vfunc_03()
{
    return (vfunc_06() == 1) ? 2 : 1;
}
