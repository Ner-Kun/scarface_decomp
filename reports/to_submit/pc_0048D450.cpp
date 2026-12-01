// verify: python portal/verify.py reports/to_submit/pc_0048D450.cpp --va 0x0048D450 --bin pc --match 'vfunc_00@IntUnaryExprNode@@|vfunc_00@IntUnaryExprNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048D450
// unit: same source as xb 0x0006BF60 (IntUnaryExprNode::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// IntUnaryExprNode::vfunc_00 (0x0006BF60, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00815178;
extern "C" bool DAT_0081517C;

class IntUnaryExprNode
{
public:
    virtual void vfunc_00(int a1);
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
};

void IntUnaryExprNode::vfunc_00(int a1)
{
    if (DAT_0081517C) {
        DAT_00815178 += 1;
    }
    a1 = 0;
    vfunc_03(a1);
}
