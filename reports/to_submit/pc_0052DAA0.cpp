// verify: python portal/verify.py reports/to_submit/pc_0052DAA0.cpp --va 0x0052DAA0 --bin pc --match 'vfunc_04@AIConditionCustom@@|vfunc_04@AIConditionCustom@'
// bin: pc
// va: 0x0052DAA0
// unit: byte twin of xb 0x00121900 (AIConditionCustom::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIConditionCustom::vfunc_04 (Proto 0x00106280), which was matched first;
// its addresses and names were swapped for this function's.
// AIConditionCustom::vfunc_04 (Proto 0x00121900, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    virtual void vfunc_00(int);
};

class AIConditionCustom
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    char m_pad04[0x4];
    int m_Field08; // +0x08
    Field0C* m_Field0C; // +0x0C
};

void AIConditionCustom::vfunc_04()
{
    m_Field0C->vfunc_00(m_Field08);
}
