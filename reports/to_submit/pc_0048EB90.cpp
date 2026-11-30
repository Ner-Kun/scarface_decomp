// verify: python portal/verify.py reports/to_submit/pc_0048EB90.cpp --va 0x0048EB90 --bin pc --match 'vfunc_04@TTagDerefNode@@|vfunc_04@TTagDerefNode@'
// bin: pc
// va: 0x0048EB90
// what: Returns the second parameter as a zero-extended 16-bit unsigned integer.
// how: twin
// unit: byte twin of xb 0x0006D510 (TTagDerefNode::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class TTagDerefNode
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual unsigned int vfunc_04(int a1, unsigned short a2, int a3);
};

unsigned int TTagDerefNode::vfunc_04(int, unsigned short a2, int)
{
    return a2;
}
