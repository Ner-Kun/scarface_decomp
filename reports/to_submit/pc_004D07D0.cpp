// verify: python portal/verify.py reports/to_submit/pc_004D07D0.cpp --va 0x004D07D0 --bin pc --match 'sub_004D07D0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D07D0
// what: Calls virtual method slot 3 on the member pointer at +0x2A8 if it is non-null.
// how: twin
// unit: same source as xb 0x000AB050 (sub_000AB050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Field2A8
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
};

class Class_004D07D0
{
public:
    void sub_004D07D0();
    char m_pad00[0x2A8];
    Field2A8* m_Field2A8; // +0x2A8
};

void Class_004D07D0::sub_004D07D0()
{
    if (m_Field2A8) {
        m_Field2A8->vfunc_03();
    }
}
