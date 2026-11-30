// verify: python portal/verify.py reports/to_submit/pc_00528FE0.cpp --va 0x00528FE0 --bin pc --match 'sub_00528FE0'
// bin: pc
// va: 0x00528FE0
// unit: byte twin of xb 0x0011DCC0 (sub_0011DCC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00102AF0 (Proto 0x00102AF0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00528FE0 (Proto 0x0011DCC0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    virtual void vfunc_00(int);
};

class Class_00528FE0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03(int);
    bool sub_00528FE0(int a1);
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

bool Class_00528FE0::sub_00528FE0(int a1)
{
    if (vfunc_03(a1)) {
        m_Field08->vfunc_00(a1);
        return true;
    }
    return false;
}
