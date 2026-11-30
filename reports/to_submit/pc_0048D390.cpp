// verify: python portal/verify.py reports/to_submit/pc_0048D390.cpp --va 0x0048D390 --bin pc --match 'vfunc_00@ContinueStmtNode@@|vfunc_00@ContinueStmtNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048D390
// unit: same source as xb 0x0006BEB0 (ContinueStmtNode::vfunc_00): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as BreakStmtNode::vfunc_00 (0x0006BE00), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" char DAT_00739DC8[];
extern "C" unsigned char DAT_0081517C;
extern "C" int DAT_00815178;
extern "C" void __cdecl sub_005E1BB0(int level, const char* message, int a3, int a4);

class ContinueStmtNode
{
public:
    virtual int vfunc_00(int a1);

    int m_04;
    int m_08;
    int m_0C;
};

// Script break statement: inside a loop it counts itself (when counting is on) and returns 2;
// outside one it reports an error (with two of the node's fields) and returns 0.
int ContinueStmtNode::vfunc_00(int a1)
{
    if (a1) {
        if (DAT_0081517C)
            DAT_00815178++;
        return 2;
    }
    sub_005E1BB0(0, DAT_00739DC8, m_08, m_0C);
    return 0;
}
