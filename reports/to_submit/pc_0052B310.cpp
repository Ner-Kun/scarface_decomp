// verify: python portal/verify.py reports/to_submit/pc_0052B310.cpp --va 0x0052B310 --bin pc --match 'vfunc_06@AIActionBinary@@|vfunc_06@AIActionBinary@'
// bin: pc
// va: 0x0052B310
// unit: byte twin of xb 0x0011F6D0 (AIActionBinary::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionBinary::vfunc_04 (Proto 0x001042E0), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionBinary::vfunc_06 (Proto 0x0011F6D0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_00529510();
};

class AIActionBinary
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    Field08* m_Field0C; // +0x0C
};

void AIActionBinary::vfunc_06()
{
    m_Field08->sub_00529510();
    m_Field0C->sub_00529510();
}
