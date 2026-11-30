// verify: python portal/verify.py reports/to_submit/pc_0061A540.cpp --va 0x0061A540 --bin pc --match 'vfunc_10@WakeTemplate@@|vfunc_10@WakeTemplate@'
// bin: pc
// va: 0x0061A540
// what: Wake template: marks the wake as started and copies its starting value (0x20) into the current value (0x28); returns it.
// how: twin
// unit: byte twin of xb 0x001FF3C0 (WakeTemplate::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as WakeTemplate::vfunc_11 (Proto 0x001C3E60), which was matched first;
// its addresses and names were swapped for this function's.

// WakeTemplate::vfunc_10 (Proto 0x001FF3C0, 13 bytes)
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
    virtual unsigned short vfunc_10();
    char m_pad04[0x1C];
    unsigned short m_Field20; // +0x20
    bool m_Field22; // +0x22
    char m_pad23[0x5];
    unsigned short m_Field28; // +0x28
};

unsigned short WakeTemplate::vfunc_10()
{
    unsigned short t1;

    t1 = m_Field20;
    m_Field22 = true;
    m_Field28 = t1;
    return t1;
}
