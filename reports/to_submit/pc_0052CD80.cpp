// verify: python portal/verify.py reports/to_submit/pc_0052CD80.cpp --va 0x0052CD80 --bin pc --match 'vfunc_06@AIActionCancelPhysicalState@@|vfunc_06@AIActionCancelPhysicalState@'
// bin: pc
// va: 0x0052CD80
// unit: byte twin of xb 0x00120F00 (AIActionCancelPhysicalState::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionCancelPhysicalState::vfunc_07 (Proto 0x00105960), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionCancelPhysicalState::vfunc_06 (Proto 0x00120F00, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_0057A030();
};

class AIActionCancelPhysicalState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
};

int AIActionCancelPhysicalState::vfunc_06()
{
    m_Field08->sub_0057A030();
    return 1;
}
