// verify: python portal/verify.py reports/to_submit/pc_0048EB80.cpp --va 0x0048EB80 --bin pc --match 'vfunc_01@TTagSetStmtNode'
// bin: pc
// va: 0x0048EB80
// what: Returns its second argument (a 16-bit value) and ignores the other three.
// how: twin
// unit: byte twin of xb 0x0006D500 (xb_0006D500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class TTagSetStmtNode
{
public:
    virtual void vfunc_00();
    virtual unsigned int vfunc_01(int a1, unsigned short a2, int a3, int a4);
};

unsigned int TTagSetStmtNode::vfunc_01(int, unsigned short a2, int, int)
{
    return a2;
}
