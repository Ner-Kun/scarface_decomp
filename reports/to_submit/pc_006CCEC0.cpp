// verify: python portal/verify.py reports/to_submit/pc_006CCEC0.cpp --va 0x006CCEC0 --bin pc --match 'sub_006CCEC0'
// bin: pc
// va: 0x006CCEC0
// unit: byte twin of xb 0x002EA820 (sub_002EA820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7FF0 (Proto 0x002B7FF0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CCEC0 (Proto 0x002EA820, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12(int);
};

class Class_006CCEC0
{
public:
    void sub_006CCEC0(int a1);
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
};

void Class_006CCEC0::sub_006CCEC0(int a1)
{
    m_Field08->vfunc_07();
    m_Field08->vfunc_08();
    m_Field08->vfunc_12(a1);
    m_Field08->vfunc_07();
}
