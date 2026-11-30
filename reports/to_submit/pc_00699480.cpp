// verify: python portal/verify.py reports/to_submit/pc_00699480.cpp --va 0x00699480 --bin pc --match 'vfunc_02@FunctionDeclStmtNode@@|vfunc_02@FunctionDeclStmtNode@'
// bin: pc
// va: 0x00699480
// unit: byte twin of xb 0x0006BD80 (FunctionDeclStmtNode::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FunctionDeclStmtNode::vfunc_02 (0x0006BD80, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class FunctionDeclStmtNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
};

int FunctionDeclStmtNode::vfunc_02(int a1)
{
    m_Field20 = a1;
    return a1;
}
