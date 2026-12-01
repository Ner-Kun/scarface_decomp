// verify: python portal/verify.py reports/to_submit/pc_0052DB30.cpp --va 0x0052DB30 --bin pc --match 'vfunc_04@AIConditionNot@@|vfunc_04@AIConditionNot@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0052DB30
// what: AI condition 'not': true when the condition it wraps is false.
// how: twin
// unit: same source as xb 0x00121990 (AIConditionNot::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIConditionNot::vfunc_04 (Proto 0x00106300), which was matched first;
// its addresses and names were swapped for this function's.

// AIConditionNot::vfunc_04 (Proto 0x00121990, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
};

class AIConditionNot
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

int AIConditionNot::vfunc_04()
{
    return !m_Field08->vfunc_04();
}
