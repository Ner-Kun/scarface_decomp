// verify: python portal/verify.py reports/to_submit/pc_0048DA30.cpp --va 0x0048DA30 --bin pc --match 'vfunc_05@ConditionalExprNode@@|vfunc_05@ConditionalExprNode@'
// bin: pc
// va: 0x0048DA30
// unit: byte twin of xb 0x0006C4F0 (ConditionalExprNode::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ConditionalExprNode::vfunc_05 (0x0006C4F0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
};

class ConditionalExprNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    char m_pad04[0x10];
    Field14* m_Field14; // +0x14
};

void ConditionalExprNode::vfunc_05()
{
    m_Field14->vfunc_05();
}
