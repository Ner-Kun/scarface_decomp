// verify: python portal/verify.py reports/to_submit/pc_0048E2B0.cpp --va 0x0048E2B0 --bin pc --match 'vfunc_03@FloatUnaryExprNode@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048E2B0
// what: Asks slot 3 of the node at +0x14 (with 2) for a size and adds 1 when its own argument is 2, otherwise 2.
// how: twin
// unit: same source as xb 0x0006CD30 (xb_0006CD30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Node_0048E2B0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int type);   // +0x0C
};

class FloatUnaryExprNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int type);
    char m_pad04[0x10];
    Node_0048E2B0* m_Field14;    // +0x14
};

int FloatUnaryExprNode::vfunc_03(int type)
{
    int size = m_Field14->vfunc_03(2);
    if (type != 2) {
        return size + 2;
    }
    return size + 1;
}
