// verify: python portal/verify.py reports/to_submit/xb_0006D500.cpp --va 0x0006D500 --bin xb --match 'vfunc_01@TTagSetStmtNode'
// bin: xb
// va: 0x0006D500
// what: Returns its second argument (a 16-bit value) and ignores the other three.
// unit: twin of 0x0006D510 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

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
