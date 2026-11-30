// verify: python portal/verify.py reports/to_submit/pc_00437F50.cpp --va 0x00437F50 --bin pc --match 'vfunc_04@FEP3DObject@@|vfunc_04@FEP3DObject@'
// bin: pc
// va: 0x00437F50
// unit: byte twin of xb 0x00023080 (FEP3DObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

class FEP3DObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(unsigned char mode);
    void sub_004444D0(int a1);
};

// Calls the same method with 0 once, and a second time unless the mode is 1.
void FEP3DObject::vfunc_04(unsigned char mode)
{
    sub_004444D0(0);
    if (mode != 1)
        sub_004444D0(0);
}
