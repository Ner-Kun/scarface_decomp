// verify: python portal/verify.py reports/to_submit/pc_0048E940.cpp --va 0x0048E940 --bin pc --match 'vfunc_05@AssignExprNode@@|vfunc_05@AssignExprNode@'
// bin: pc
// va: 0x0048E940
// unit: byte twin of xb 0x0006D2D0 (AssignExprNode::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AssignExprNode::vfunc_05 (0x0006D2D0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
};

class AssignExprNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    char m_pad04[0x14];
    Field18* m_Field18; // +0x18
};

void AssignExprNode::vfunc_05()
{
    m_Field18->vfunc_05();
}
