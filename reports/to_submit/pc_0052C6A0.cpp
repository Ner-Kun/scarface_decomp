// verify: python portal/verify.py reports/to_submit/pc_0052C6A0.cpp --va 0x0052C6A0 --bin pc --match 'vfunc_07@AIActionAimAt@@|vfunc_07@AIActionAimAt@'
// bin: pc
// va: 0x0052C6A0
// what: Calls sub_001655C0 on m_Field08 and calls sub_000F0F00(true) on the returned object.
// how: twin
// unit: byte twin of xb 0x00120A80 (AIActionAimAt::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct ResultObj_0052C6A0
{
    void sub_004F9C80(bool flag);
};

struct Field08_0052C6A0
{
    ResultObj_0052C6A0* sub_00574010();
};

class AIActionAimAt
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    char m_pad04[0x4];
    Field08_0052C6A0* m_Field08; // +0x08
};

void AIActionAimAt::vfunc_07()
{
    m_Field08->sub_00574010()->sub_004F9C80(true);
}
