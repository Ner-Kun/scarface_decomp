// verify: python portal/verify.py reports/to_submit/pc_0061A550.cpp --va 0x0061A550 --bin pc --match 'vfunc_11@WakeTemplate@@|vfunc_11@WakeTemplate@'
// bin: pc
// va: 0x0061A550
// unit: byte twin of xb 0x001FF3D0 (WakeTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as WakeTemplate::vfunc_12 (Proto 0x001C3E70), which was matched first;
// its addresses and names were swapped for this function's.
// WakeTemplate::vfunc_11 (Proto 0x001FF3D0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class WakeTemplate
{
public:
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
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
    char m_pad23[0x5];
    unsigned short m_Field28; // +0x28
};

void WakeTemplate::vfunc_11()
{
    m_Field28 = 65535;
    m_Field22 = false;
}
