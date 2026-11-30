// verify: python portal/verify.py reports/to_submit/pc_0052C680.cpp --va 0x0052C680 --bin pc --match 'vfunc_02@AIActionAimAt@@|vfunc_02@AIActionAimAt@'
// bin: pc
// va: 0x0052C680
// what: Calls sub_001655C0 on m_Field08 and passes (&m_Field0C, 1) to sub_000F2860 on the returned object.
// how: twin
// unit: byte twin of xb 0x00120A60 (AIActionAimAt::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct ResultObj_0052C680
{
    void sub_004FB550(int* targetPtr, int flag);
};

struct Field08_0052C680
{
    ResultObj_0052C680* sub_00574010();
};

class AIActionAimAt
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    char m_pad04[0x4];
    Field08_0052C680* m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void AIActionAimAt::vfunc_02()
{
    m_Field08->sub_00574010()->sub_004FB550(&m_Field0C, 1);
}
